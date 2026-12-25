/* MICROPUTT on two screens. ADAPTATION: Flash has one screen and a mouse.
 *
 * The lower screen shows the course nearer, around the ball (PortHooks_bottomStage), and the stylus aims there as the
 * mouse did (PortHooks_touchStage on the same part). The size is always the same; the camera's movement depends on the
 * ball's speed: while the ball is fast the camera stays, as it slows the camera goes after it, faster the slower it is,
 * and it is centred on the ball at rest. It stops at the edges of the course. The menus and the score card: the whole
 * stage, as before.
 *
 * The Circle Pad aims too: its direction is where the ball goes, how far it is pushed is the power. The game's own arrow
 * shows both, on both screens. Letting it go shoots, with the value from just before it sprang back to the middle; A
 * shoots while it is held. Both are the mouse of the game (PortHooks_pointer): first on the ball (the game starts aiming
 * there), then behind it as far as the power, then its button.
 *
 * The fields are those of the document class (original_swf/scripts/§_-c§.as, the C names of gen.h):
 *   __5L, __w - __5_   the ball on the stage (as the game places ball02)     __5e   0 at rest, 1 rolling, 2 between holes
 *   __4G               1 while aiming                                        __2x, false_   the longest and shortest pull
 *   default_           the course's height scale (a pull up is half as long on the screen)
 *   __0K, __3e         the menu and the score card */
#include "game/game.h"
#include "platform/flash/port_hooks.h"
#include "platform/common/buttons.h"
#include <math.h>
#include <stdio.h>
#include <stdlib.h>

static const Number STAGE_W = 494.0;
static const Number STAGE_H = 300.0;
/* the part of the course on the lower screen (4:3): 1.33 lower-screen pixels for one of the stage */
static const Number PART_W = 240.0;
static const Number PART_H = 180.0;
/* the camera (follow): the ball's speed (stage pixels a frame) from which it stays; the most of the way it goes in a frame, with
   the ball at rest; how fast it gets there (a share of the rest a frame: it starts to move slowly); how fast the speed it reads
   falls (it rises at once: the ball's position changes only at the game's own frames, half of the screen's); its fastest */
static const Number FOLLOW_FROM = 3.0;
static const Number FOLLOW_MOST = 0.06;
static const Number FOLLOW_EASE = 0.03;
static const Number SPEED_FALL = 0.94;
static const Number CAMERA_MOST = 4.0;
/* a jump of the ball larger than this (stage pixels in a frame: a new hole, the ball put back) puts the camera on it at once */
static const Number BALL_JUMP = 30.0;
/* the Circle Pad: what is less is the middle */
static const Number PAD_DEAD = 0.2;
/* the frames whose aim is kept: letting it go, the strongest of them is the shot (it springs back in two or three frames) */
enum { PULLS_KEPT = 4 };
/* the frames the mouse button stays down for a shot (the game reads it at its own timer's tick) */
enum { SHOT_FRAMES = 3 };
/* the game's own buttons on the lower screen (menu_tiles): a tile each, TILE pixels square, TILE_GAP apart from each other and from
   the screen's corner; the button's picture fits ICON pixels in it */
enum { TILE = 26, TILE_GAP = 4, ICON = 18 };
static const uint32_t TILE_FACE = 0xFFFFFFFFu, TILE_EDGE = 0xFFC9C9CDu, TILE_SHADOW = 0x50200008u;
/* the lower screen shows the course near (not the whole stage): the game's buttons are its tiles there, not above */
static bool cameraOn;
/* menu_tiles is drawing a button into its tile: the button is drawn there */
static bool tileDrawing;
/* 3D (PortHooks_layer), in pixels of shift at the slider's end (+ behind the screen): the course picture, port/depth/course@300.png,
   from its farthest (the plate it stands on) to its nearest (the top of the highest block); what stands on it is that much nearer
   than the course where it stands; the texts before all */
enum { W_COURSE = 494, H_COURSE = 300 };
static const float COURSE_FAR = 1.5f, COURSE_NEAR = -2.5f;
static const float BALL_LIFT = 0.6f, SHADOW_LIFT = 0.15f, FLAG_LIFT = 0.5f, TEXTS = -3.5f;
/* a unit of the ball's height above the floor, in shift: the depth map spans about 1100 units of nearness (make_depth.py) */
static const float RISE = 4.0f / 1100;

static Number camX, camY, lastBallX, lastBallY, ballSpeed, gain;
static bool camKnown;
/* the ball was shot on this hole (the game's stroke count went up): before that (the ball dropped on the course), the camera is
   on it */
static bool shotSeen;
static int32_t strokesWere;
static Number keptX[PULLS_KEPT], keptY[PULLS_KEPT], keptPull[PULLS_KEPT];
static int keptCount;
static int shotLeft;
static Number shotX, shotY;
static bool padWait, aWas;

static __c *game_now(void)
{
	Any d = PortHooks_document();
	if (d.tag != ANY_T_OBJ || d.u.p == NULL || !as3_is(d.u.p, &__c_class)) {
		return NULL;
	}
	return (__c *)d.u.p;
}

static Number clamp(Number v, Number lo, Number hi)
{
	return v < lo ? lo : (v > hi ? hi : v);
}

/* the camera: after the ball, by its speed. The ball is in the middle when it is at rest, at the field's edges too (past them:
   the stage's colour): so it is always under the stylus at the same place. While it rolls fast the camera stays; as it slows
   the camera starts after it, slowly first, then faster (gain), never faster than CAMERA_MOST */
static void follow(Number ballX, Number ballY, int32_t strokes)
{
	Number wantX = ballX - PART_W / 2, wantY = ballY - PART_H / 2;
	if (strokes < strokesWere) { /* a new hole */
		shotSeen = false;
	}
	if (strokes > strokesWere && camKnown) {
		shotSeen = true;
	}
	strokesWere = strokes;
	if (!camKnown || !shotSeen) {
		camX = wantX, camY = wantY, camKnown = true;
		lastBallX = ballX, lastBallY = ballY, ballSpeed = 0, gain = 0;
		return;
	}
	Number moved = hypot(ballX - lastBallX, ballY - lastBallY);
	lastBallX = ballX, lastBallY = ballY;
	if (moved > BALL_JUMP) {
		camX = wantX, camY = wantY, ballSpeed = 0, gain = 0;
		return;
	}
	ballSpeed = moved > ballSpeed * SPEED_FALL ? moved : ballSpeed * SPEED_FALL;
	Number slow = ballSpeed >= FOLLOW_FROM ? 0 : 1 - ballSpeed / FOLLOW_FROM;
	Number wantGain = FOLLOW_MOST * slow * slow;
	gain += (wantGain - gain) * (wantGain > gain ? FOLLOW_EASE : 0.3);
	Number dx = (wantX - camX) * gain, dy = (wantY - camY) * gain, step = hypot(dx, dy);
	if (step > CAMERA_MOST) {
		dx *= CAMERA_MOST / step, dy *= CAMERA_MOST / step;
	}
	camX += dx, camY += dy;
	if (ballSpeed < 0.01 && fabs(wantX - camX) < 0.05 && fabs(wantY - camY) < 0.05) {
		camX = wantX, camY = wantY;
	}
}

static void shoot(Number x, Number y)
{
	shotX = x, shotY = y;
	shotLeft = SHOT_FRAMES - 1;
	keptCount = 0;
	padWait = true; /* nothing more from the pad until it is back in the middle */
	PortHooks_pointer(shotX, shotY, true);
}

/* the Circle Pad as the game's mouse, while the ball is at rest */
static void pad_aim(__c *g, Number ballX, Number ballY, Number scale)
{
	bool a = PortHooks_held(PORT_BTN_A), aPressed = a && !aWas;
	aWas = a;
	if (shotLeft > 0) {
		shotLeft--;
		PortHooks_pointer(shotX, shotY, true);
		return;
	}
	Number px, py;
	PortHooks_circle(&px, &py);
	Number m = hypot(px, py);
	if (padWait) {
		if (m < PAD_DEAD) {
			padWait = false;
		}
		return;
	}
	if (m < PAD_DEAD) {
		if (keptCount > 0 && g->__4G == 1) { /* let go: the strongest pull of the last frames */
			int best = 0;
			for (int i = 1; i < keptCount; i++)
				if (keptPull[i] > keptPull[best]) {
					best = i;
				}
			shoot(keptX[best], keptY[best]);
			return;
		}
		keptCount = 0;
		return;
	}
	if (g->__5e != 0) {
		keptCount = 0;
		return;
	}
	if (g->__4G != 1) { /* the game aims once the mouse is on the ball */
		keptCount = 0;
		PortHooks_pointer(ballX, ballY, false);
		return;
	}
	Number power = clamp((m - PAD_DEAD) / (1 - PAD_DEAD), 0, 1);
	Number low = g->false_ + 0.5, pull = low + power * (g->__2x - low);
	/* a slingshot, as the mouse: the pad is pulled back, the ball goes the other way. The mouse is where the pad points, on the
	   course (its height is default_ as long); the ball goes away from it */
	Number x = ballX + px / m * pull * scale, y = ballY - py / m * pull * g->default_ * scale;
	if (keptCount == PULLS_KEPT) {
		for (int i = 1; i < PULLS_KEPT; i++)
			keptX[i - 1] = keptX[i], keptY[i - 1] = keptY[i], keptPull[i - 1] = keptPull[i];
		keptCount--;
	}
	keptX[keptCount] = x, keptY[keptCount] = y, keptPull[keptCount] = pull;
	keptCount++;
	if (aPressed) {
		shoot(x, y);
		return;
	}
	PortHooks_pointer(x, y, false);
}

/* FOR port/make_depth.py (the PC only): the course as the game knows it, written once when the variable MICROPUTT_GEOMETRY names a
   file: how the course is turned and squeezed into the picture (cos_, sin_, __2H, __1Z, default_), where its plan is (__3C, __2j,
   __14), and every level (lev01 .. lev09, 100 units of height each) as the pixels of the plan where hitTestPoint finds it, as the
   game asks: one line of "#" and "." a row. (On the console getenv gives NULL: never.) */
static void geometry_dump(__c *g)
{
	static bool done;
	const char *path = getenv("MICROPUTT_GEOMETRY");
	if (done || path == NULL || g->__5e != 0) {
		return;
	}
	done = true;
	FILE *f = fopen(path, "w");
	if (f == NULL) {
		return;
	}
	fprintf(f, "cos %g sin %g 2H %d 1Z %d 3C %d 2j %d 14 %g default %g 5_ %d doc %g %g %g\n", g->cos_, g->sin_, g->__2H, g->__1Z,
		g->__3C, g->__2j, g->__14, g->default_, g->__5_, g->x, g->y, g->scaleX);
	MovieClip *lev[9] = {g->lev01, g->lev02, g->lev03, g->lev04, g->lev05, g->lev06, g->lev07, g->lev08, g->lev09};
	for (int i = 0; i < 9; i++) {
		DisplayObject *d = (DisplayObject *)lev[i];
		if (i == 5) {
			Any l = dyn_get(any_obj(lev[i]), "L06");
			d = l.tag == ANY_T_OBJ ? (DisplayObject *)l.u.p : d;
		}
		Rectangle *r = DisplayObject_getBounds(d, (DisplayObject *)g);
		fprintf(f, "lev %d bounds %g %g %g %g\n", i + 1, r->x, r->y, r->width, r->height);
		int x0 = (int)floor(r->x), y0 = (int)floor(r->y), x1 = (int)ceil(r->x + r->width), y1 = (int)ceil(r->y + r->height);
		fprintf(f, "raster %d %d %d %d\n", x0, y0, x1, y1);
		for (int y = y0; y < y1; y++) {
			for (int x = x0; x < x1; x++)
				fputc(DisplayObject_hitTestPoint(d, g->x + x * g->scaleX, g->y + y * g->scaleY, true) ? '#' : '.', f);
			fputc('\n', f);
		}
	}
	fclose(f);
}

static void menu_tiles(__c *g, BitmapData *dst);
static void on_stage(__c *g, DisplayObject *o, Number x, Number y, Number *sx, Number *sy, Number *scale);

/* as2c-base: 93c8e46e27f1 */
bool PortHooks_drawBottom(BitmapData *dst)
{
	(void)dst;
	__c *g = game_now();
	if (g != NULL) {
		geometry_dump(g);
	}
	if (g == NULL || g->__5e < 0 || g->hole > g->dynamic || (g->__0K != NULL && g->__0K->visible) ||
		(g->__3e != NULL && g->__3e->visible)) {
		camKnown = false, shotSeen = false, keptCount = 0, shotLeft = 0, cameraOn = false;
		return false; /* the whole stage, the stylus on it */
	}
	Number scale = g->scaleX;
	Number ballX = g->x + g->__5L * scale, ballY = g->y + (g->__w - g->__5_) * g->scaleY;
	/* the camera goes after the ball as it is drawn (ball02: its height on the course too; __w - __5_ is its foot on the plan) */
	Number seenX = ballX, seenY = ballY, seenK;
	if (g->ball02 != NULL) {
		on_stage(g, (DisplayObject *)((DisplayObject *)g->ball02)->_parent, ((DisplayObject *)g->ball02)->x,
			((DisplayObject *)g->ball02)->y, &seenX, &seenY, &seenK);
	}
	follow(seenX, seenY, g->_do);
	PortHooks_bottomStage(camX, camY, PART_W, PART_H);
	menu_tiles(g, dst); /* (first: its touch areas before the camera's) */
	cameraOn = true;
	PortHooks_touchStage(0, 0, 320, 240, camX, camY, PART_W, PART_H);
	pad_aim(g, ballX, ballY, scale);
	return true;
}

/* the child of the document that a drawn object belongs to (NULL: none) */
static DisplayObject *top_child(__c *g, DisplayObject *o)
{
	while (o != NULL && o->_parent != NULL && (void *)o->_parent != (void *)g)
		o = (DisplayObject *)o->_parent;
	return o != NULL && (void *)o->_parent == (void *)g ? o : NULL;
}

/* where a point of an object is on the stage, and its scale there (the game turns none of them) */
static void on_stage(__c *g, DisplayObject *o, Number x, Number y, Number *sx, Number *sy, Number *scale)
{
	Number k = 1;
	for (; o != NULL && (void *)o != (void *)g; o = (DisplayObject *)o->_parent) {
		x = x * o->scaleX + o->x, y = y * o->scaleY + o->y, k *= o->scaleX;
	}
	*sx = x, *sy = y, *scale = k;
}

/* a tile with rounded corners (one pixel cut, then two) */
static void rounded(BitmapData *dst, int x, int y, int w, int h, uint32_t color)
{
	PortHooks_rect(dst, x + 2, y, w - 4, 1, color);
	PortHooks_rect(dst, x + 1, y + 1, w - 2, 1, color);
	PortHooks_rect(dst, x, y + 2, w, h - 4, color);
	PortHooks_rect(dst, x + 1, y + h - 2, w - 2, 1, color);
	PortHooks_rect(dst, x + 2, y + h - 1, w - 4, 1, color);
}

/* The game's own buttons at the stage's top-left (information, the pencil, the sound) as tiles of their own at the lower screen's
   top-left: they are not a part of the course for the camera to pass over, and they are not drawn above while the tiles are there
   (PortHooks_layer). A touch on a tile is the mouse on the middle of its button (PortHooks_touchStage), so the game's own button
   does what it does. */
static void menu_tiles(__c *g, BitmapData *dst)
{
	/* the buttons on the stage (the sound clip holds a second one far outside it: left out) */
	DisplayObject *items[8];
	int count = 0;
	items[count++] = (DisplayObject *)g->__36, items[count++] = (DisplayObject *)g->__2v;
	DisplayObjectContainer *sound = (DisplayObjectContainer *)g->__4r;
	if (sound != NULL && ((DisplayObject *)sound)->visible) {
		for (int c = 0; c < DisplayObjectContainer_get_numChildren(sound) && count < 8; c++)
			items[count++] = DisplayObjectContainer_getChildAt(sound, c);
	}
	int tile = 0;
	for (int i = 0; i < count; i++) {
		Rectangle *r = items[i] != NULL && items[i]->visible ? DisplayObject_getBounds(items[i], (DisplayObject *)g) : NULL;
		if (r == NULL || r->width <= 0 || r->height <= 0 || r->x < 0 || r->y < 0) {
			continue;
		}
		int x = TILE_GAP + tile * (TILE + TILE_GAP), y = TILE_GAP;
		tile++;
		rounded(dst, x + 1, y + 2, TILE, TILE, TILE_SHADOW);
		rounded(dst, x, y, TILE, TILE, TILE_EDGE);
		rounded(dst, x + 1, y + 1, TILE - 2, TILE - 2, TILE_FACE);
		/* the button's picture as large as fits ICON, in the middle of the tile */
		Number fit = fmin(ICON / r->width, ICON / r->height);
		Number x0, y0, k;
		on_stage(g, (DisplayObject *)items[i]->_parent, items[i]->x, items[i]->y, &x0, &y0, &k);
		Number left = x + (TILE - r->width * fit) / 2, top = y + (TILE - r->height * fit) / 2;
		Matrix m = {fit * k * items[i]->scaleX, 0, 0, fit * k * items[i]->scaleY, left + (x0 - r->x) * fit, top + (y0 - r->y) * fit};
		tileDrawing = true;
		V_DisplayObject_renderTree(items[i], dst, &m, NULL);
		tileDrawing = false;
		/* the whole tile is the middle of the button */
		PortHooks_touchStage(x, y, TILE, TILE, r->x + r->width / 2 - 0.5, r->y + r->height / 2 - 0.5, 1, 1);
	}
}

/* the course's depth (port/make_depth.py) at a place of the stage, as a shift */
static float course_at(Number x, Number y)
{
	return Relief_shiftAt("course", 0, (int)floor(x), (int)floor(y), COURSE_FAR, COURSE_NEAR, 0);
}

/* 3D, from the back: the course picture in relief, its own depth at every pixel (port/make_depth.py: the game's levels and iw3);
   the pieces of it that the game draws again over the ball where a wall is before it (" var") with the same depths at their
   place; the ball, its shadows, the aiming arrows and the flags on the course where they are, a little nearer; the texts, the
   menu and the score card before all. Shifts are pixels at the slider's end (Stereo_maxShift 8). */
/* as2c-base: fde51fde833c */
bool PortHooks_layer(void *object, float *depth)
{
	*depth = 0;
	__c *g = game_now();
	if (g == NULL) {
		return true;
	}
	DisplayObject *o = (DisplayObject *)object, *top = top_child(g, o);
	Number x, y, k;
	if (top != NULL && as3_is(top, &__1k_class)) { /* a hole's message box (its score, "here"): above only */
		PortHooks_upperOnly = true;
	}
	if (top != NULL && (top == (DisplayObject *)g->__36 || top == (DisplayObject *)g->__2v || top == (DisplayObject *)g->__4r)) {
		if (cameraOn && !tileDrawing) { /* the buttons are tiles on the lower screen */
			return false;
		}
		*depth = TEXTS / 8;
		return true;
	}
	if (Stereo_maxShift <= 0) {
		return true;
	}
	if (top == NULL) {
		*depth = TEXTS / 8;
		return true;
	}
	if (top == (DisplayObject *)g->in && as3_is(object, &SwfShape_class)) {
		Relief_picture("course", 0, W_COURSE, H_COURSE, COURSE_FAR, COURSE_NEAR);
		return true;
	}
	if (top == (DisplayObject *)g->_var && as3_is(object, &SwfShape_class)) {
		SwfShape *s = (SwfShape *)object;
		BitmapData *p = SwfCharacter_picture(s->_c);
		on_stage(g, o, s->_c->x, s->_c->y, &x, &y, &k);
		if (p != NULL && fabs(k * s->_c->scale - 1) < 0.01) {
			Relief_part("course", 0, p->width, p->height, (int)floor(x + 0.5), (int)floor(y + 0.5), COURSE_FAR, COURSE_NEAR);
		}
		return true;
	}
	if (top == (DisplayObject *)g->ball02 || top == (DisplayObject *)g->__5g || top == (DisplayObject *)g->arrow01 ||
		top == (DisplayObject *)g->arrow02 || top == (DisplayObject *)g->__2q || top == (DisplayObject *)g->shadow01 ||
		top == (DisplayObject *)g->shadow02) {
		/* on the floor under the ball (where its shadow is), nearer as it flies */
		Number floorX = g->shadow01->x, floorY = g->shadow01->y;
		bool flat = top == (DisplayObject *)g->shadow01 || top == (DisplayObject *)g->shadow02;
		float lift = flat ? SHADOW_LIFT : BALL_LIFT + (float)((g->throw - g->__s) * RISE);
		*depth = (course_at(floorX, floorY) - lift) / 8;
		return true;
	}
	if (top == (DisplayObject *)g->const_) {
		/* a flag: where its pole stands (the clip of each flag is a child of const) */
		DisplayObject *flag = o;
		while (flag->_parent != NULL && (void *)flag->_parent != (void *)top)
			flag = (DisplayObject *)flag->_parent;
		on_stage(g, flag, 0, 0, &x, &y, &k);
		*depth = (course_at(x, y) - FLAG_LIFT) / 8;
		return true;
	}
	*depth = TEXTS / 8;
	return true;
}
