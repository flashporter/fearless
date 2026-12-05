/* Fear Less!: the lower screen. The menus are here, drawn by the game itself (FlxSprite.c puts them into PortHooks_canvas) and
   larger than above; the upper screen keeps the pictures and the title. The stylus on a menu is the mouse at the same
   place of the original menu. In the run: the distance, what was collected, and two pads to play with the stylus.
   ADAPTATION: Flash has no second screen. */
#include "platform/flash/port_hooks.h"

static const uint32_t CREAM = 0xFFF4F1DBu, ROSE = 0xFFEC4641u, DUSK = 0xFF4A4856u, NIGHT = 0xFF2B2A36u, GREY = 0xFF8F8D99u;

enum { STAGE_ZOOM = 2 };

/* the night sky of the menu behind everything, darker */
static void backdrop(BitmapData *dst, const EscapeState *s)
{
	PortHooks_rect(dst, 0, 0, 320, 240, NIGHT);
	if (s != NULL && s->mbkg != NULL) {
		PortHooks_picture(dst, s->mbkg->_pixels, -120, 0, 4 / 3.0, 1);
		PortHooks_rect(dst, 0, 0, 320, 240, 0xB0201E2Au);
	}
}

static void icon(BitmapData *dst, const FlxSprite *of, int x, int y, Number scale)
{
	if (of != NULL) {
		PortHooks_picture(dst, of->framePixels, x, y, scale, 1);
	}
}

static void pad(BitmapData *dst, int x, int y, int w, int h, const char *id, const char *text, const char *button, uint32_t key)
{
	bool lit = PortHooks_touchArea(x, y, w, h, id);
	if (lit) {
		PortHooks_key(key);
	}
	PortHooks_rect(dst, x, y, w, h, lit ? CREAM : GREY);
	PortHooks_rect(dst, x + 2, y + 2, w - 4, h - 4, lit ? ROSE : DUSK);
	PortHooks_text(dst, x, y + h / 2 - 16, w, text, 16, CREAM, "center", NULL);
	PortHooks_text(dst, x, y + h / 2 + 8, w, button, 8, lit ? CREAM : 0xFFB9B5C0u, "center", NULL);
}

/* the run: girl.* counts this run, Core.* all of them */
static void run_screen(BitmapData *dst, const EscapeState *s)
{
	char line[64];
	const Girl *g = s->girl;
	PortHooks_text(dst, 12, 10, 100, "DISTANCE", 8, GREY, "left", NULL);
	snprintf(line, sizeof line, "%um", (unsigned)(s->vdist / 60));
	PortHooks_text(dst, 12, 20, 180, line, 32, CREAM, "left", NULL);
	snprintf(line, sizeof line, "BEST %um", (unsigned)Core_vDist);
	PortHooks_text(dst, 12, 60, 180, line, 8, s->vdist / 60 > Core_vDist && Core_vDist > 0 ? ROSE : 0xFFB9B5C0u, "left", NULL);
	PortHooks_text(dst, 200, 10, 108, "DREAM COINS", 8, GREY, "left", NULL);
	icon(dst, (const FlxSprite *)s->rcoin, 194, 22, 1);
	snprintf(line, sizeof line, "+%u", g != NULL ? (unsigned)g->Coins : 0u);
	PortHooks_text(dst, 220, 23, 96, line, 16, CREAM, "left", NULL);
	snprintf(line, sizeof line, "BANK %u", (unsigned)Core_Coins);
	PortHooks_text(dst, 200, 46, 108, line, 8, 0xFFB9B5C0u, "left", NULL);
	PortHooks_rect(dst, 12, 80, 296, 1, ROSE);
	const FlxSprite *const who[3] = {(const FlxSprite *)s->rsfox, (const FlxSprite *)s->rswolf, (const FlxSprite *)s->rsbear};
	const uint32_t count[3] = {g != NULL ? g->vfox : 0, g != NULL ? g->vwolf : 0, g != NULL ? g->vbear : 0};
	for (int i = 0; i < 3; i++) {
		icon(dst, who[i], 36 + i * 96, 92, 2);
		snprintf(line, sizeof line, "%02u", (unsigned)count[i]);
		PortHooks_text(dst, 68 + i * 96, 96, 40, line, 16, count[i] > 0 ? CREAM : GREY, "left", NULL);
	}
	PortHooks_rect(dst, 12, 128, 296, 1, ROSE);
	pad(dst, 12, 140, 142, 88, "#jump", "JUMP", "A", Core_iJump);
	pad(dst, 166, 140, 142, 88, "#sword", "SWORD", "B", Core_iAtk);
}

/* as2c-base: 93c8e46e27f1 */
bool PortHooks_drawBottom(BitmapData *dst)
{
	/* where the menu is on this screen: its scale and the place of the game's point (0, 0). It glides from one page to the next */
	static Number scale = 2, ox, oy;
	static bool placed;
	EscapeState *s = PORT_STATE(EscapeState);
	if (s == NULL) { /* the preloader */
		placed = false;
		PortHooks_rect(dst, 0, 0, 320, 240, DUSK);
		return true;
	}
	backdrop(dst, s);
	if (Core_GameState >= 10) {
		placed = false;
		run_screen(dst, s);
		return true;
	}
	/* the pages are the strip at 206 .. 350, as high as the game: 192 x 240 here; medals and upgrades have room for the
	   text of the thing the stylus is on next to it. The main menu: 231 .. 308, 76 .. 168 */
	bool tips = Core_GameState == 1 || Core_GameState == 2;
	Number ts = 2, tx = 160 - 270 * 2, ty = 120 - 122 * 2;
	if (Core_GameState != 0) {
		ts = 4 / 3.0;
		tx = (tips ? 128 : 64) - 206 * ts;
		ty = 0;
	}
	if (!placed) {
		placed = true;
		scale = ts, ox = tx, oy = ty;
	}
	scale += (ts - scale) * 0.3;
	ox += (tx - ox) * 0.3;
	oy += (ty - oy) * 0.3;
	if (fabs(tx - ox) < 1 && fabs(ty - oy) < 1) {
		scale = ts, ox = tx, oy = ty;
	}
	PortHooks_picture(dst, PortHooks_canvasPicture(), ox, oy, scale, 1);
	/* the whole screen is that part of the stage (zoom 2); left of the strip there is nothing to click */
	PortHooks_touchStage(0, 0, 320, 240, -ox / scale * STAGE_ZOOM, -oy / scale * STAGE_ZOOM, 320 / scale * STAGE_ZOOM, 240 / scale * STAGE_ZOOM);
	const ToolTip *t = Core_Tooltip;
	if (tips) {
		int y = 40;
		if (t != NULL && t->tip != NULL && t->tip2 != NULL && t->curobj.tag == ANY_T_OBJ) {
			if (t->tip2->visible) {
				y += PortHooks_textBox(dst, 6, y, 116, FlxText_get_text(t->tip2), 8, 0xFF000000u | FlxText_get_color(t->tip2), "left") + 6;
			}
			y += PortHooks_textBox(dst, 6, y, 116, FlxText_get_text(t->tip), 8, CREAM, "left");
		} else {
			PortHooks_textBox(dst, 6, y, 116, Core_GameState == 1 ? "Touch a medal to read about it." :
				"Hold the stylus on an upgrade to read about it.\n\nLift it there to buy, slide off to keep your coins.", 8, 0xFFB9B5C0u, "left");
		}
	}
	return true;
}
