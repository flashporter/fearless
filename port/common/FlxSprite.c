/* Fear Less!: the depth of its layers, around Flixel's own FlxSprite.draw, and the menus for the lower screen (PortHooks.c).
   ADAPTATION: Flash has no stereo picture and no second screen; the left eye is the original frame without the menus.

   The run: five strips of forest that the game scrolls at 0.15, 0.25, 0.5, 1 and 2 times the girl's speed
   (EscapeState.CreateGame, Parallax). The girl, the things she meets and the ground (speed 1) are on the screen plane;
   the slower a strip, the further away; the strip in front of her (speed 2) comes out of the screen, and what is drawn
   over it comes out further still. A thing drawn over another is never behind it: the eyes would not agree.
   The menu: sky, house, fog, the hill in front, then the title. The forest, the house with its sleeper and her guest, and the
   falling forest of the good end are in relief (port/depth, port/make_depth.py): a depth for every pixel. */
#include "platform/flash/port_hooks.h"

/* the pictures with a depth of their own for each pixel: the shift of what is farthest and nearest. The house is wholly
   before the forest it is drawn over, the fog (1) and all after it before the house (make_depth.py: not over 1). The guest over the bed
   (frames 0 .. 23) comes from 3 to -1: its head leans out of the house; nothing but the title, which is nearer still, is drawn over it */
static bool Fear_relief(FlxSprite *self)
{
	const EscapeState *s = PORT_STATE(EscapeState);
	if (s == NULL || Stereo_maxShift <= 0) {
		return false;
	}
	if (self == s->mbkg) {
		return Relief_picture("mBkg", 0, 350, 180, 8, 6);
	}
	if (self == s->mhouse) {
		return Relief_picture("mHouse", (int)self->_curIndex, 224, 180, 6, -1);
	}
	if (self == s->eanim) {
		return Relief_picture("eAnim", (int)self->_curIndex, 350, 180, 8, 0);
	}
	return false;
}

/* -1 = out of the screen, 0 = on it, +1 = far away */
static float Fear_depth(FlxSprite *self)
{
	FlxState *state = FlxG__game != NULL ? FlxG__game->_state : NULL;
	if (state == NULL || !as3_is(state, &EscapeState_class)) {
		return 0;
	}
	EscapeState *s = (EscapeState *)state;
	if (as3_is(self, &Jumpable_class) || as3_is(self, &Enemy_class) || as3_is(self, &Coin_class)) {
		return 0;
	}
	/* the forest, in the order it is drawn */
	static const float strips[5] = {1.0f, 0.75f, 0.45f, 0.1f, -0.4f};
	for (int i = 0; i < 5 && s->para != NULL; i++) {
		const Parallax *p = (const Parallax *)List_getObj(s->para, i);
		if (p != NULL && p->forest == self) {
			return strips[i];
		}
	}
	const Girl *g = s->girl;
	if (g != NULL && (self == g->girl || self == g->ears || self == g->sword || self == g->fight || self == g->death)) {
		return 0;
	}
	/* the good end, in the order it is drawn */
	if (self == s->epcloud || self == s->erainbow) {
		return 0.8f;
	}
	if (self == s->ewcloud) {
		return 0.5f;
	}
	if (self == s->etext || self == s->elstar || self == s->erstar) {
		return 0.2f;
	}
	if (self == s->efield || self == s->eanim) {
		return 0;
	}
	if (self == s->etop || self == s->ebot || self == s->mretro) { /* the bars of the end, the retro pattern: edge to edge */
		return 0;
	}
	/* the menu */
	if (self == s->mbkg) {
		return 1.0f;
	}
	if (self == s->mhouse) {
		return 0.6f;
	}
	if (self == s->mlfog || self == s->mrfog) {
		return 0.1f;
	}
	if (self == s->mfrg) {
		return 0;
	}
	if (self == s->mtitle) {
		return -0.3f;
	}
	return -0.5f; /* texts, the hearts, the sword's bar, the medals: in front of everything */
}

/* the menus: the strip with its pages, the words of the main menu, the two marks at START */
static bool Fear_menu(FlxSprite *self)
{
	EscapeState *s = PORT_STATE(EscapeState);
	if (s == NULL || FlxG_camera == NULL) {
		return false;
	}
	if (as3_is(self, &MenuBtn_class) || as3_is(self, &TooltipBtn_class) || self == s->mstripe || self == s->mstart || self == s->mml ||
		self == s->mmr) {
		return true;
	}
	if (as3_is(self, &FlxTextAuto_class) || as3_is(self, &FlxSpriteAuto_class)) { /* (the medal that was just won stays above) */
		return s->medhud == NULL || ((void *)self != (void *)s->medhud->text && (void *)self != (void *)s->medhud->medal);
	}
	return false;
}

/* the text next to the mouse */
static bool Fear_tip(const FlxSprite *self)
{
	return Core_Tooltip != NULL && ((const void *)self == (const void *)Core_Tooltip->tip || (const void *)self == (const void *)Core_Tooltip->tip2);
}

/* as2c-base: fda33a9b47fc */
void FlxSprite_draw(FlxSprite *self)
{
	if (Fear_tip(self)) {
		return; /* the lower screen writes it next to the menu */
	}
	if (Fear_menu(self)) {
		BitmapData *buffer = FlxG_camera->buffer;
		FlxG_camera->buffer = PortHooks_canvas(buffer->width, buffer->height);
		FlxSprite_draw__base(self);
		FlxG_camera->buffer = buffer;
		return;
	}
	bool relief = Fear_relief(self);
	int32_t was = Stereo_enter(relief ? 0 : Fear_depth(self));
	FlxSprite_draw__base(self);
	Stereo_leave(was);
	if (relief) {
		Stereo_lie();
	}
}
