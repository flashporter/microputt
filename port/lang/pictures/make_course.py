"""The course in FlashPorter's brand, made the way Damp Gnat asks a site to brand Microputt
(www.dampgnat.com/microputtfaq): take one of its course templates, paint it in the brand's colours, print the logos on it.
Writes en/_swf/249.png (the course, picture 249 of the SWF, 494x300), which port.py puts in the place of the game's
(port/lang/pictures, docs/PORTING_GUIDE.md 7.4).

    python make_course.py [preview.png]

dampgnat_twotone_template.jpg is Damp Gnat's "two tone" template (the course without any logo, blue paint on a white
floor; it lies exactly on the game's course). Its blue is turned to the red of FlashPorter's logo, light and shade kept.
The marks are printed on the two boxes, where the game had "Your LOGO" (the round tower is left plain: a logo there did not look good): each is drawn flat four times as large, laid
on the face along its two axes and made small again; its white takes the face's light. flashporter_logo.png is the logo
(white F in a white-to-red ring, on black: the black is left out).
"""
import sys
from pathlib import Path

import numpy as np
from PIL import Image, ImageDraw, ImageFont

HERE = Path(__file__).resolve().parent
TEMPLATE = HERE / "dampgnat_twotone_template.jpg"
LOGO = HERE / "flashporter_logo.png"
FONT = "C:/Windows/Fonts/GOTHICB.TTF"  # Century Gothic Bold: the game's own texts are Century Gothic
K = 4  # the marks are drawn this many times as large, then made small
# the paint: (hue, colour times, light times) the template's blue becomes. None keeps the template's blue as it is.
PAINTS = {
    "red": (354.0 / 360.0, 1.30, 0.90),  # the logo's ring: more colour, a little darker (not pink)
    "pink": (0.929, 1.47, 0.69),  # the game's own magenta (its course's median paint: hue 0.929, colour 0.886, light 0.584)
    "blue": None,
}
PAINT = "pink"  # the user chose the game's own pink (2026-12-18)

# the marks: (origin, u axis, v axis, what, width in units). u runs along the face, v down it, in course pixels per unit.
MARKS = [
    ((193.0, 78.0), (1.0, 0.5), (0.0, 1.0), "logo", 42),       # the upper box, its left face
    ((163.0, 153.0), (1.0, 0.47), (0.0, 1.0), "name", 70),     # the lower box, its left face
]



def hsv(rgb):
    mx, mn = rgb.max(axis=-1), rgb.min(axis=-1)
    delta = mx - mn
    sat = np.where(mx > 0, delta / np.maximum(mx, 1e-6), 0)
    r, g, b = rgb[..., 0], rgb[..., 1], rgb[..., 2]
    safe = np.maximum(delta, 1e-6)
    hue = np.where(mx == r, ((g - b) / safe) % 6, np.where(mx == g, (b - r) / safe + 2, (r - g) / safe + 4)) / 6.0
    return hue, sat, mx


def rgb_of(h, s, v):
    i = np.floor(h * 6).astype(int) % 6
    f = h * 6 - np.floor(h * 6)
    p, q, t = v * (1 - s), v * (1 - s * f), v * (1 - s * (1 - f))
    choices = [(v, t, p), (q, v, p), (p, v, t), (p, q, v), (t, p, v), (v, p, q)]
    return np.stack([np.select([i == j for j in range(6)], [c[k] for c in choices]) for k in range(3)], axis=-1)


def to_red(px):
    """the template's blue paint in FlashPorter's red, its light and shade kept (the hue turned; grey and white stay)"""
    rgb = px / 255.0
    hue, sat, val = hsv(rgb)
    blue = (hue > 0.45) & (hue < 0.70)
    # the paint is strongly blue; the floor's shade is a little blue (the template's light): that one goes grey, and the
    # pixels between are a mix, so the paint's edge stays smooth
    weight = np.clip((sat - 0.22) / 0.16, 0, 1) * blue
    if PAINTS[PAINT] is None:
        red = rgb
    else:
        new_hue, saturate, darken = PAINTS[PAINT]
        red = rgb_of(np.full_like(hue, new_hue), np.minimum(sat * saturate, 1.0), val * darken)
    grey = np.repeat((val * 0.97)[..., None], 3, axis=-1)
    out = np.where(blue[..., None], red * weight[..., None] + grey * (1 - weight[..., None]), rgb)
    return out * 255.0, weight > 0.5


def logo_print(size):
    """the logo with its black left out: white where it is white, its red where red, see-through where black"""
    a = np.asarray(Image.open(LOGO).convert("RGB"), dtype=np.float32)
    ys, xs = np.nonzero(a.max(axis=2) > 40)
    cy, cx = (ys.min() + ys.max()) // 2, (xs.min() + xs.max()) // 2
    half = int(max(ys.max() - ys.min(), xs.max() - xs.min()) / 2 * 1.04)
    a = a[cy - half:cy + half, cx - half:cx + half]
    alpha = np.clip(a.max(axis=2) / 255.0 * 1.15, 0, 1)
    colour = a / np.maximum(alpha[..., None], 1e-3)
    out = np.dstack([np.clip(colour, 0, 255), alpha * 255])
    pic = Image.fromarray(out.astype(np.uint8), "RGBA")
    m = int(size * K)
    return pic.resize((m, m), Image.LANCZOS)


def name_print(width):
    """FlashPorter in white, leaning as the logo's F"""
    slant = 0.18
    font = ImageFont.truetype(FONT, 40 * K)
    box = font.getbbox("FlashPorter")
    w, h = box[2] - box[0], box[3] - box[1]
    pic = Image.new("RGBA", (int(w + h * slant) + 8, h + 8), (0, 0, 0, 0))
    ImageDraw.Draw(pic).text((4 - box[0] + h * slant, 4 - box[1]), "FlashPorter", font=font, fill=(255, 255, 255, 255))
    pic = pic.transform(pic.size, Image.AFFINE, (1, slant, -h * slant, 0, 1, 0), Image.BICUBIC)
    k = width * K / pic.width
    return pic.resize((int(pic.width * k), int(pic.height * k)), Image.LANCZOS)


def lay(over, pic, origin, u, v):
    """pic (K pixels a unit) onto over (K pixels a course pixel), its (0, 0) at origin, its x along u and y along v"""
    inv = np.linalg.inv(np.array([[u[0], v[0]], [u[1], v[1]]], dtype=np.float64))
    ox, oy = origin
    a, b = inv[0]
    c, d = inv[1]
    data = (a, b, -K * (a * ox + b * oy), c, d, -K * (c * ox + d * oy))
    over.alpha_composite(pic.transform(over.size, Image.AFFINE, data, Image.BICUBIC))


def main():
    global PAINT
    if len(sys.argv) > 2:
        PAINT = sys.argv[2]
    px = np.asarray(Image.open(TEMPLATE).convert("RGB"), dtype=np.float32)
    red, paint = to_red(px)
    over = Image.new("RGBA", (px.shape[1] * K, px.shape[0] * K), (0, 0, 0, 0))
    for origin, u, v, what, width in MARKS:
        lay(over, logo_print(width) if what == "logo" else name_print(width), origin, u, v)
    marks = np.asarray(over.resize((px.shape[1], px.shape[0]), Image.LANCZOS), dtype=np.float32)
    # the print takes the face's light: the paint's brightness against the lit paint's
    _, _, val = hsv(px / 255.0)
    light = np.clip(val / np.percentile(val[paint], 92), 0, 1.0)[..., None]
    ink = marks[..., :3] * (0.25 + 0.75 * light)
    alpha = marks[..., 3:] / 255.0
    out = red * (1 - alpha) + ink * alpha
    pic = Image.fromarray(np.clip(out, 0, 255).astype(np.uint8), "RGB").convert("RGBA")
    dest = HERE / "en" / "_swf" / "249.png"
    dest.parent.mkdir(parents=True, exist_ok=True)
    pic.save(dest)
    if len(sys.argv) > 1:
        pic.resize((pic.width * 2, pic.height * 2), Image.LANCZOS).save(sys.argv[1])
    print("wrote", dest)


if __name__ == "__main__":
    main()
