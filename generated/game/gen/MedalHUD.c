/* MedalHUD.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT MedalHUD_gvt = {
	.FlxBasic_destroy = (void *)FlxGroup_destroy,
	.FlxBasic_preUpdate = (void *)FlxGroup_preUpdate,
	.FlxBasic_update = (void *)MedalHUD_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)FlxGroup_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxGroup_kill,
};
static const As3GcRef MedalHUD_gcRefs[] = {
	{(uint16_t)offsetof(MedalHUD, cameras), 0},
	{(uint16_t)offsetof(MedalHUD, members), 0},
	{(uint16_t)offsetof(MedalHUD, _sortIndex), 0},
	{(uint16_t)offsetof(MedalHUD, bkgm), 0},
	{(uint16_t)offsetof(MedalHUD, bkgt), 0},
	{(uint16_t)offsetof(MedalHUD, bkgpre), 0},
	{(uint16_t)offsetof(MedalHUD, medal), 0},
	{(uint16_t)offsetof(MedalHUD, text), 0},
	{(uint16_t)offsetof(MedalHUD, queue), 0},
};
const As3Class MedalHUD_class = {
	"MedalHUD", &FlxGroup_class, (void *(*)(void))MedalHUD_new,
	.gvt = &MedalHUD_gvt,
	.gcRefs = MedalHUD_gcRefs,
	.gcRefCount = 9,
};

MedalHUD *MedalHUD_new(void)
{
	MedalHUD *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MedalHUD_class;
	self->length = NAN;
	self->preon = false;
	MedalHUD_ctor(self);
	return self;
}

void MedalHUD_ctor(MedalHUD *self)
{
	MedalHUD *_t1;
	MedalHUD *_t2;
	MedalHUD *_t3;
	MedalHUD *_t4;
	MedalHUD *_t5;
	AS3_STORE_FIELD(As3List *, self, self->queue, List_new());
	SUPER(FlxGroup_ctor((FlxGroup *)self, 5));
	_t1 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(MedalHUD *, _t1), AS3_NN(MedalHUD *, _t1)->bkgt, FlxSprite_new(350, 0, (*((Core_inited ? (void)0 : Core_static_init()), &Core_bMed2_))));
	_t2 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(MedalHUD *, _t2), AS3_NN(MedalHUD *, _t2)->bkgpre, FlxSprite_new(350, 18, (*((Core_inited ? (void)0 : Core_static_init()), &Core_bMed2_))));
	_t3 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(MedalHUD *, _t3), AS3_NN(MedalHUD *, _t3)->bkgm, FlxSprite_new(350, 0, (*((Core_inited ? (void)0 : Core_static_init()), &Core_bMed1_))));
	FlxText_setFormat((FlxText *)((_t4 = self, AS3_STORE_FIELD(FlxTextAuto *, AS3_NN(MedalHUD *, _t4), AS3_NN(MedalHUD *, _t4)->text, FlxTextAuto_new(9, 2, 165, "", self->bkgt)))), NULL, 8, 16052955, NULL, 0, 0, false);
	FlxSprite_loadGraphic((FlxSprite *)((_t5 = self, AS3_STORE_FIELD(FlxSpriteAuto *, AS3_NN(MedalHUD *, _t5), AS3_NN(MedalHUD *, _t5)->medal, FlxSpriteAuto_new(9, 1, self->bkgm)))), (*((Core_inited ? (void)0 : Core_static_init()), &Core_gMedals_)), true, false, 40, 40, false);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->bkgt);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->text);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->bkgpre);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->bkgm);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->medal);
	self->visible = false;
}

void MedalHUD_Award(MedalHUD *self, uint32_t param1)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->queue), any_num(param1));
}

void MedalHUD__hide(MedalHUD *self)
{
	AS3_SELF(self);
	self->visible = false;
	self->preon = false;
	List_shift(AS3_NN(As3List *, self->queue));
}

void MedalHUD_update(MedalHUD *self)
{
	FlxSprite *_t1;
	FlxSprite *_t2;
	AS3_SELF(self);
	if (self->visible) {
		if (((!self->preon && ((int64_t)(List_length(AS3_NN(As3List *, self->queue))) > (int64_t)1)) && ((int64_t)self->time_ > (int64_t)15)) && ((int64_t)self->time_ < (int64_t)95)) {
			(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->bkgpre), 0.5, any_obj(Dict_of(2, "x", any_num(290), "ease", any_fn(NULL, (void *)Back_easeOut))));
			self->preon = true;
		}
		if ((int64_t)(++self->time_) == (int64_t)120) {
			(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_allTo(LIST(any_obj(self->bkgt), any_obj(self->bkgpre), any_obj(self->bkgm)), 0.3, any_obj(Dict_of(2, "x", any_num(350), "ease", any_fn(NULL, (void *)Linear_easeNone))), 0.1, any_obj(NULL), NULL);
			(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_delayedCall(0.5, any_fn(self, (void *)MedalHUD__hide), NULL, false);
		}
	} else if ((int64_t)(List_length(AS3_NN(As3List *, self->queue))) > (int64_t)0) {
		_t1 = self->bkgm, AS3_NN(FlxSprite *, _t1)->x = ((_t2 = self->bkgt, AS3_NN(FlxSprite *, _t2)->x = (AS3_NN(FlxSprite *, self->bkgpre)->x = 350)));
		self->time_ = 0;
		self->visible = true;
		FlxSprite_set_frame((FlxSprite *)self->medal, AS3_UINT(any_to_num(List_get(self->queue, 0))));
		FlxText_set_text((FlxText *)self->text, any_coerce_str(List_index_in(&MedalHUD_class, (*((Core_inited ? (void)0 : Core_static_init()), &Core_MedNames)), List_get(self->queue, 0))));
		(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->bkgm), 0.5, any_obj(Dict_of(2, "x", any_num(300), "ease", any_fn(NULL, (void *)Back_easeOut))));
		(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->bkgt), 0.5, any_obj(Dict_of(3, "delay", any_num(0.3), "x", any_num((293 - FlxText_get_textwidth((FlxText *)self->text))), "ease", any_fn(NULL, (void *)Back_easeOut))));
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

void MedalHUD_static_init(void)
{
}
