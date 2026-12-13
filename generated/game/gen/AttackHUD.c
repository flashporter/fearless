/* AttackHUD.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT AttackHUD_gvt = {
	.FlxBasic_destroy = (void *)FlxGroup_destroy,
	.FlxBasic_preUpdate = (void *)FlxGroup_preUpdate,
	.FlxBasic_update = (void *)AttackHUD_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)FlxGroup_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxGroup_kill,
};
static const As3GcRef AttackHUD_gcRefs[] = {
	{(uint16_t)offsetof(AttackHUD, cameras), 0},
	{(uint16_t)offsetof(AttackHUD, members), 0},
	{(uint16_t)offsetof(AttackHUD, _sortIndex), 0},
	{(uint16_t)offsetof(AttackHUD, sfrm), 0},
	{(uint16_t)offsetof(AttackHUD, upfrm), 0},
	{(uint16_t)offsetof(AttackHUD, sword), 0},
	{(uint16_t)offsetof(AttackHUD, range), 0},
	{(uint16_t)offsetof(AttackHUD, cursor), 0},
	{(uint16_t)offsetof(AttackHUD, text), 0},
	{(uint16_t)offsetof(AttackHUD, curve), 0},
	{(uint16_t)offsetof(AttackHUD, _fc), 0},
};
const As3Class AttackHUD_class = {
	"AttackHUD", &FlxGroup_class, (void *(*)(void))AttackHUD_new,
	.gvt = &AttackHUD_gvt,
	.gcRefs = AttackHUD_gcRefs,
	.gcRefCount = 11,
};

AttackHUD *AttackHUD_new(void)
{
	AttackHUD *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &AttackHUD_class;
	self->length = NAN;
	self->decaytime = NAN;
	AttackHUD_ctor(self);
	return self;
}

void AttackHUD_ctor(AttackHUD *self)
{
	AS3_STORE_FIELD(As3List *, self, self->sfrm, LIST(any_num(41), any_num(36), any_num(31)));
	AS3_STORE_FIELD(As3List *, self, self->upfrm, LIST(any_num(27), any_num(23), any_num(19), any_num(15), any_num(11), any_num(7)));
	AS3_STORE_FIELD(As3List *, self, self->_fc, LIST(any_obj(LIST(any_num(128), any_num(0), any_num(0))), any_obj(LIST(any_num(128), any_num(128), any_num(0))), any_obj(LIST(any_num(0), any_num(128), any_num(0))), any_obj(LIST(any_num(0), any_num(128), any_num(128))), any_obj(LIST(any_num(0), any_num(0), any_num(128))), any_obj(LIST(any_num(128), any_num(0), any_num(128)))));
	SUPER(FlxGroup_ctor((FlxGroup *)self, 4));
	AS3_STORE_FIELD(FlxSprite *, self, self->sword, FlxSprite_new(0, 0, (*((Core_inited ? (void)0 : Core_static_init()), &Core_gBigSword_))));
	AS3_STORE_FIELD(FlxSprite *, self, self->range, FlxSprite_loadGraphic((FlxSprite *)(FlxSprite_new(33, 10, NULL)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_gBigRange_)), true, false, 90, 7, false));
	FlxSprite_setOriginToCorner((FlxSprite *)self->range);
	AS3_STORE_FIELD(FlxSprite *, self, self->cursor, FlxSprite_loadGraphic((FlxSprite *)(FlxSprite_new(34, 1, NULL)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_gBigCursor_)), true, false, 9, 25, false));
	FlxSprite_setOriginToCorner((FlxSprite *)self->cursor);
	AS3_STORE_FIELD(FlxSprite *, self, self->text, FlxSprite_new(19, (-20), (*((Core_inited ? (void)0 : Core_static_init()), &Core_tAtk_))));
	AttackHUD_Reset((AttackHUD *)self);
	AS3_STORE_FIELD(TweenMax *, self, self->curve, TweenMax_new(any_obj(self), 0.6, any_obj(Dict_of(4, "cpos", any_num(113.999), "ease", any_fn(NULL, (void *)Quad_easeInOut), "yoyo", any_bool(true), "repeat", any_num((-1))))));
	TweenCore_pause((TweenCore *)self->curve);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->sword);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->range);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->text);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->cursor);
}

void AttackHUD_Reset(AttackHUD *self)
{
	AS3_SELF(self);
	self->decaytime = 0;
	FlxSprite_set_frame(self->range, 41);
	FlxSprite_set_frame(self->cursor, 0);
	self->cpos = AS3_UINT(AS3_NN(FlxSprite *, self->cursor)->x);
	FlxSprite_set_alpha(self->sword, 0);
	FlxSprite_set_alpha(self->range, 0);
	FlxSprite_set_alpha(self->cursor, 0);
	AS3_NN(FlxSprite *, self->sword)->visible = (AS3_NN(FlxSprite *, self->range)->visible = (AS3_NN(FlxSprite *, self->cursor)->visible = (AS3_NN(FlxSprite *, self->text)->visible = false)));
	FlxSprite_set_alpha(self->text, 0);
	self->open = (self->visible = false);
}

void AttackHUD_Show(AttackHUD *self, uint32_t param1)
{
	AS3_SELF(self);
	FlxSprite_set_frame(self->range, AS3_UINT((any_to_num(List_get(self->sfrm, (int32_t)(param1))) - AS3_INT((self->decaytime * any_to_num(dyn_index_in(&AttackHUD_class, any_obj(self->upfrm), List_get(Core_Upgrades, 3))))))));
	FlxSprite_set_frame(self->cursor, 0);
	TweenCore_set_totalTime((TweenCore *)self->curve, (FlxG_random() * 2));
	(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_allFromTo(LIST(any_obj(self->sword), any_obj(self->range), any_obj(self->cursor)), 0.2, any_obj(Dict_of(1, "autoAlpha", any_num(0))), any_obj(Dict_of(1, "autoAlpha", any_num(1))), 0, any_obj(NULL), NULL);
	if (Core_TutorialON) {
		(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_fromTo(any_obj(self->text), 0.2, any_obj(Dict_of(1, "autoAlpha", any_num(0))), any_obj(Dict_of(1, "autoAlpha", any_num(1))));
	}
	self->open = (self->visible = true);
}

void AttackHUD_Hide(AttackHUD *self, Number param1)
{
	AS3_SELF(self);
	self->open = false;
	(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_allFromTo(LIST(any_obj(self->sword), any_obj(self->range), any_obj(self->cursor)), 0.2, any_obj(Dict_of(1, "autoAlpha", any_num(1))), any_obj(Dict_of(2, "autoAlpha", any_num(0), "delay", any_num(param1))), 0, any_obj(NULL), NULL);
	(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->text), 0.2, any_obj(Dict_of(2, "autoAlpha", any_num(0), "delay", any_num(param1))));
	(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_delayedCall((0.2 + param1), any_fn(self, (void *)AttackHUD_finhide), NULL, false);
}

void AttackHUD_finhide(AttackHUD *self)
{
	AS3_SELF(self);
	if (!self->open) {
		self->visible = false;
	}
}

void AttackHUD_setpos(AttackHUD *self, uint32_t param1, uint32_t param2)
{
	AS3_SELF(self);
	AS3_NN(FlxSprite *, self->sword)->x = (Number)(param1);
	AS3_NN(FlxSprite *, self->sword)->y = (Number)(param2);
	AS3_NN(FlxSprite *, self->range)->x = (AS3_NN(FlxSprite *, self->sword)->x + 33);
	AS3_NN(FlxSprite *, self->range)->y = (AS3_NN(FlxSprite *, self->sword)->y + 10);
	AS3_NN(FlxSprite *, self->cursor)->x = (AS3_NN(FlxSprite *, self->sword)->x + self->cpos);
	AS3_NN(FlxSprite *, self->cursor)->y = (AS3_NN(FlxSprite *, self->sword)->y + 1);
	AS3_NN(FlxSprite *, self->text)->x = (AS3_NN(FlxSprite *, self->sword)->x + 25);
	AS3_NN(FlxSprite *, self->text)->y = (AS3_NN(FlxSprite *, self->sword)->y - 20);
}

bool AttackHUD_checkhit(AttackHUD *self)
{
	uint32_t _t1;
	AS3_SELF(self);
	return (_t1 = FlxSprite_get_frame(self->range), (_t1 > (FlxU_abs(((AS3_NN(FlxSprite *, self->cursor)->x - AS3_NN(FlxSprite *, self->sword)->x) - 73.5)) - 1)));
	return false;
}

void AttackHUD_update(AttackHUD *self)
{
	AS3_SELF(self);
	TweenCore_pause((TweenCore *)self->curve);
	if ((int64_t)(FlxSprite_get_frame(self->cursor)) == (int64_t)0) {
		TweenCore_set_totalTime((TweenCore *)self->curve, (TweenCore_get_totalTime((TweenCore *)self->curve) + ((Number)1 / 30)));
	}
	if (!Core_TutorialON) {
		self->decaytime = FlxU_min(1, (self->decaytime + ((Number)((Number)1 / 30) / 60)));
	} else if (AS3_NN(FlxSprite *, self->text)->visible) {
		V_FlxSprite_set_color(self->text, AS3_UINT((((int64_t)(V_FlxSprite_get_color(self->text)) == (int64_t)16777215) ? 11316390 : 16777215)));
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

void AttackHUD_static_init(void)
{
}
