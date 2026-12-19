# -*- coding: utf-8 -*-
"""Microputt: port/depth/course@300.png, the depth of the course picture for the 3D slider (flashporter tools/pictures/relief.py,
docs/PORTING_GUIDE.md 7.3). Two sources, each for what it knows:

* THE GAME'S OWN GEOMETRY for the shape: the course is a plan of levels (lev04 .. lev08, 100 units of height each) that the
  game asks with hitTestPoint for the ball, and the picture is that plan turned by 45 degrees and squeezed (port/common/
  PortHooks.c geometry_dump writes it all). Each level is a block standing on the ground: its top, and its sides down to the
  level below, are put into the picture with the game's own formula, the nearest seen. So the floors, where the ball rolls,
  have exactly the height the ball has, and the walls between them are upright.
* iw3 (the model) for what the plan does not have: the tubes, the logos, the rims. Only its small differences are taken
  (the model's depth less its own smooth form), on top of the shape, so it cannot move a floor.

  python port/make_depth.py geometry      the game writes build/depth/geometry.txt (one PC run, about a minute)
  python port/make_depth.py               the depth map, and build/depth/course_depth.png to look at (needs iw3 for the model)

The course picture is the SWF's JPEG 248 (shape 249), 494 x 300, at the stage's corner."""
import os
import subprocess
import sys
from pathlib import Path

import numpy as np
from PIL import Image

GAME = Path(__file__).resolve().parent.parent
ENGINE = GAME.parent / "flashporter"
sys.path.insert(0, str(ENGINE / "tools/pictures"))
WORK = GAME / "build/depth"
W, H = 494, 300
LEVEL = 100     # height units of one level
BASE = 280.0    # the underside of the base plate (the lowest level, lev04, is at 300)
DETAIL = 1.0    # how much of the model's small differences is taken
DETAIL_R = 6    # what is smaller than this (pixels) is detail
SMOOTH = 40    # floors_continued: less than this (the sum of the three colours' differences) is no edge between two pixels
BEHIND = 1.5 * LEVEL  # floors_continued: the plan farther than the floor below by more than this is behind the course
STEP = 3      # plan pixels for one sample (a plan pixel is 0.2 units: 3 of them are 0.4 pixels of the picture)


def geometry():
    """one PC run of the game that writes build/depth/geometry.txt"""
    WORK.mkdir(parents=True, exist_ok=True)
    env = dict(os.environ, MICROPUTT_GEOMETRY=str(WORK / "geometry.txt"))
    subprocess.run([sys.executable, str(ENGINE / "tools/port.py"), "--game", str(GAME), "run", "--frames", "320", "--png-every", "0",
                    "--script", str(GAME / "tests/play.txt"), "--out", str(WORK / "geometry_run")], env=env, check=True)


def read_geometry(path):
    """-> (the numbers of the first line, {level: (x0, y0, mask)})"""
    lines = Path(path).read_text().splitlines()
    head = lines[0].split()
    k = {head[i]: float(head[i + 1]) for i in range(0, 20, 2)}
    levels, i = {}, 1
    while i < len(lines):
        level = int(lines[i].split()[1])
        x0, y0, x1, y1 = (int(v) for v in lines[i + 1].split()[1:])
        rows = lines[i + 2:i + 2 + (y1 - y0)]
        i += 2 + (y1 - y0)
        if rows:
            levels[level] = (x0, y0, np.array([[c == "#" for c in r] for r in rows], bool))
    return k, levels


def shape(k, levels):
    """the nearness (larger = nearer) of what is seen at each pixel of the picture, NaN where nothing of the plan is"""
    near = np.full((H, W), -np.inf)
    c, s = k["cos"], k["sin"]

    def put(x, y, h):
        f = x * s + y * c
        sx = x * c - y * s + k["2H"]
        sy = (f - h) * k["default"] + k["1Z"]
        n = f + h  # the line of sight: one unit of the picture down is a unit forward less a unit up
        ix, iy = np.round(sx).astype(int), np.round(sy).astype(int)
        ok = (ix >= 0) & (ix < W) & (iy >= 0) & (iy < H)
        np.maximum.at(near, (iy[ok], ix[ok]), n[ok])

    # all levels on one plan grid, STEP plan pixels a cell
    gx0 = min(x0 for x0, _, _ in levels.values())
    gy0 = min(y0 for _, y0, _ in levels.values())
    gx1 = max(x0 + m.shape[1] for x0, _, m in levels.values())
    gy1 = max(y0 + m.shape[0] for _, y0, m in levels.values())
    cols, rows = (gx1 - gx0) // STEP + 1, (gy1 - gy0) // STEP + 1
    floor = np.full((rows, cols), BASE)  # the highest floor under each cell so far, as levels are put from the lowest
    gy, gx = np.mgrid[0:rows, 0:cols]
    X = (gx * STEP + gx0 - k["3C"]) / k["14"]
    Y = (gy * STEP + gy0 - k["2j"]) / k["14"]
    for level, (x0, y0, mask) in sorted(levels.items()):
        m = np.zeros((rows, cols), bool)
        part = mask[(-(y0 - gy0)) % STEP::STEP, (-(x0 - gx0)) % STEP::STEP]
        r0, c0 = -(-(y0 - gy0) // STEP), -(-(x0 - gx0) // STEP)
        m[r0:r0 + part.shape[0], c0:c0 + part.shape[1]] = part[:rows - r0, :cols - c0]
        h = float((level - 1) * LEVEL)
        put(X[m], Y[m], np.full(m.sum(), h))
        # the sides: from its edge down to the floor below it (the base plate where there is none)
        inner = m.copy()
        inner[1:-1, 1:-1] = m[1:-1, 1:-1] & m[:-2, 1:-1] & m[2:, 1:-1] & m[1:-1, :-2] & m[1:-1, 2:]
        edge = m & ~inner
        ex, ey, bottom = X[edge], Y[edge], floor[edge]
        for down in np.arange(1.0, h - BASE + 1, 1.0):
            keep = h - down >= bottom
            put(ex[keep], ey[keep], np.full(keep.sum(), h - down))
        floor[m] = h
    near[np.isinf(near)] = np.nan
    return near


def course_picture():
    """the JPEG 248 as the game shows it (exported from the SWF once)"""
    path = WORK / "course.png"
    if not path.exists():
        out = WORK / "swf"
        subprocess.run([sys.executable, str(ENGINE / "tools/swfexport/export_assets.py"), str(GAME / "original/MicroPutt.swf"), str(out)],
                       check=True)
        Image.open(out / "image/248.jpg").convert("RGB").save(path)
    return Image.open(path).convert("RGB")


def model_depth(pic):
    """iw3's depth of the picture (near = large), made once"""
    path = WORK / "iw3/maps/course.npy"
    if not path.exists():
        import relief
        (WORK / "iw3/pictures").mkdir(parents=True, exist_ok=True)
        pic.save(WORK / "iw3/pictures/course.png")
        relief.depth_maps(WORK / "iw3/pictures", WORK / "iw3/maps")
    return np.load(path).astype(float)


def smooth(a, r):
    """the mean of a box of 2r + 1 pixels (edges going on)"""
    p = np.pad(a, r, mode="edge")
    c = p.cumsum(0).cumsum(1)
    c = np.pad(c, ((1, 0), (1, 0)))
    n = 2 * r + 1
    return (c[n:, n:] - c[:-n, n:] - c[n:, :-n] + c[:-n, :-n]) / (n * n)


def floors_continued(near, seen, pic, k):
    """The picture has course (its red) where the plan has nothing: the flared foot of the right tower behind the tower. The
    ground there is the far plate behind the course, so that corner fell back in 3D. Such a pixel is the floor under it in the
    picture, continued back: the nearest pixel of the plan below it in the same run of red, less a floor's slope (a pixel up
    on a flat floor is 1 / default units farther)."""
    a = np.asarray(pic).astype(int)
    red = a[:, :, 0] - a[:, :, 1] > 60
    # no edge in the picture between a pixel and the one below it: the same surface goes on
    smooth_down = np.zeros((H, W), bool)
    smooth_down[:-1] = np.abs(a[:-1] - a[1:]).sum(2) < SMOOTH
    out = near.copy()
    filled = 0
    for x in range(W):
        below = None  # (nearness, row) of the nearest pixel of the plan below, in this run of red
        for y in range(H - 1, -1, -1):
            if not red[y, x]:
                below = None
                continue
            floor = below[0] - (below[1] - y) / k["default"] if below is not None else None
            # the plan's own nearness, unless it is far behind the floor below going on without an edge: more than BEHIND is
            # not a step or a recess of the course but something behind it (the side of the block under the upper cup)
            if seen[y, x] and (floor is None or near[y, x] >= floor - BEHIND or not smooth_down[y, x]):
                below = (near[y, x], y)
            elif floor is not None:
                out[y, x] = floor
                filled += 1
    print("course pixels the plan has not: %d continued from the floor below" % filled)
    return out


def main():
    if sys.argv[1:] == ["geometry"]:
        geometry()
        return
    k, levels = read_geometry(WORK / "geometry.txt")
    near = shape(k, levels)
    seen = ~np.isnan(near)
    # where the plan has nothing: the ground the course stands on (the white plate, at the lowest level)
    sy = np.mgrid[0:H, 0:W][0].astype(float)
    ground = (sy - k["1Z"]) / k["default"] + 2 * (LEVEL * 3)
    near = np.where(seen, near, ground)
    pic = course_picture()
    near = floors_continued(near, seen, pic, k)
    model = model_depth(pic)
    # the model in the units of the shape (the best straight line where the shape is known), and only its small differences
    a, b = np.polyfit(model[seen], near[seen], 1)
    detail = a * (model - smooth(model, DETAIL_R))
    depth = near + DETAIL * detail
    lo, hi = np.percentile(depth, 0.5), np.percentile(depth, 99.5)
    values = np.clip((depth - lo) / (hi - lo) * 255, 0, 255)
    import relief
    relief.write(GAME / "port/depth", "course", [values])
    relief.show(WORK / "course_depth.png", [np.dstack([np.asarray(pic), np.full((H, W), 255, np.uint8)])], [values])
    print("model scale %.2f; the shape %.0f .. %.0f; %.0f%% from the plan" % (a, lo, hi, seen.mean() * 100))


main()
