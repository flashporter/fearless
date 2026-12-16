/* HPBar.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

static const GameVT HPBar_gvt = {
	.FlxBasic_destroy = (void *)FlxGroup_destroy,
	.FlxBasic_preUpdate = (void *)FlxGroup_preUpdate,
	.FlxBasic_update = (void *)HPBar_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)FlxGroup_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxGroup_kill,
};
static const As3GcRef HPBar_gcRefs[] = {
	{(uint16_t)offsetof(HPBar, cameras), 0},
	{(uint16_t)offsetof(HPBar, members), 0},
	{(uint16_t)offsetof(HPBar, _sortIndex), 0},
	{(uint16_t)offsetof(HPBar, recoverrate), 0},
};
const As3Class HPBar_class = {
	"HPBar", &FlxGroup_class, NULL,
	.gvt = &HPBar_gvt,
	.gcRefs = HPBar_gcRefs,
	.gcRefCount = 4,
};

HPBar *HPBar_new(Number param1, Number param2, Number param3)
{
	HPBar *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &HPBar_class;
	self->length = NAN;
	self->hp = NAN;
	self->minhp = NAN;
	self->maxhp = NAN;
	HPBar_ctor(self, param1, param2, param3);
	return self;
}

void HPBar_ctor(HPBar *self, Number param1, Number param2, Number param3)
{
	uint32_t _loc4_ = 0;
	FlxSprite *_loc5_ = NULL;
	AS3_STORE_FIELD(As3List *, self, self->recoverrate, LIST(any_num(0), any_num(((Number)((Number)1 / 30) / 90)), any_num(((Number)((Number)1 / 30) / 60)), any_num(((Number)((Number)1 / 30) / 45)), any_num(((Number)((Number)1 / 30) / 30)), any_num(((Number)((Number)1 / 30) / 15))));
	_loc4_ = 0;
	_loc5_ = NULL;
	SUPER(FlxGroup_ctor((FlxGroup *)self, 4));
	_loc4_ = 0;
	while ((int64_t)_loc4_ < (int64_t)4) {
		_loc5_ = FlxSprite_loadGraphic((FlxSprite *)(FlxSprite_new((param1 + ((Number)17 * _loc4_)), param2, NULL)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_gHP_)), true, false, 17, 17, false);
		FlxSprite_setOriginToCorner((FlxSprite *)_loc5_);
		FlxGroup_add((FlxGroup *)self, (FlxBasic *)_loc5_);
		_loc4_++;
	}
	HPBar_Reset((HPBar *)self, param3);
}

void HPBar_Reset(HPBar *self, Number param1)
{
	uint32_t _loc2_ = 0;
	FlxSprite *_loc3_ = NULL;
	HPBar *_t1;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = NULL;
	self->hp = 0.1;
	_t1 = self, AS3_NN(HPBar *, _t1)->minhp = (self->maxhp = param1);
	self->recoverstart = true;
	_loc2_ = 0;
	while ((int64_t)_loc2_ < (int64_t)4) {
		_loc3_ = AS3_ITEM_TO(FlxSprite *, List_get(self->members, (int32_t)(_loc2_)), List_getObj(self->members, (int32_t)(_loc2_)), &FlxSprite_class);
		FlxSprite_set_alpha(_loc3_, 1);
		if (AS3_NN(FlxSprite *, _loc3_)->visible = (_loc2_ < param1)) {
			FlxSprite_set_frame(_loc3_, AS3_UINT((((_loc2_ + 0.5) >= param1) ? 17 : 11)));
		}
		_loc2_++;
	}
}

void HPBar_update(HPBar *self)
{
	uint32_t _loc1_ = 0;
	HPBar *_t1;
	HPBar *_t2;
	Any _t3;
	Any _t4;
	AS3_SELF(self);
	_loc1_ = 0;
	if (self->recoverstart) {
		self->hp += ((Number)self->maxhp / 60);
		self->recoverstart = (self->hp < self->maxhp);
	} else if (Core_TutorialON) {
		self->hp += ((Number)((Number)1 / 30) / 3);
	} else {
		_t1 = self, AS3_NN(HPBar *, _t1)->minhp = FlxU_min(self->minhp, self->hp);
	}
	_t2 = self, AS3_NN(HPBar *, _t2)->hp = FlxU_min(self->maxhp, any_to_num(any_add(any_num(self->hp), dyn_index_in(&HPBar_class, any_obj(self->recoverrate), List_get(Core_Upgrades, 0)))));
	if ((!(any_to_bool(List_get(Core_Medals, 8))) && (self->hp == self->maxhp)) && (any_to_num(List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core__m)), 8)) > self->minhp)) {
		(Core_inited ? (void)0 : Core_static_init()), Core_AwardMedal(8);
	}
	_loc1_ = 0;
	while (_loc1_ < self->length) {
		if (any_to_num(dyn_get_site(&_dx1, &HPBar_class, List_get(self->members, (int32_t)(_loc1_)), "frame")) <= 11) {
			_t3 = List_get(self->members, (int32_t)(_loc1_)), dyn_set_site(&_dx2, &HPBar_class, _t3, "frame", any_num(FlxU_min(11, FlxU_max(0, (((self->hp - _loc1_)) * 11)))));
		} else {
			_t4 = List_get(self->members, (int32_t)(_loc1_)), dyn_set_site(&_dx3, &HPBar_class, _t4, "frame", any_num((12 + FlxU_max(0, (((self->hp - _loc1_)) * 10)))));
		}
		_loc1_++;
	}
	if (any_eq(dyn_get_site(&_dx4, &HPBar_class, List_get(self->members, 0), "frame"), any_num(0))) {
		self->alive = false;
	}
	if (((int64_t)Core_GameState == (int64_t)11) && (any_to_num(dyn_get_site(&_dx5, &HPBar_class, List_get(self->members, 0), "alpha")) > 0)) {
		_loc1_ = 0;
		while ((int64_t)_loc1_ < (int64_t)4) {
			dyn_set_site(&_dx6, &HPBar_class, List_get(self->members, (int32_t)(_loc1_)), "alpha", any_num((any_to_num(dyn_get_site(&_dx6, &HPBar_class, List_get(self->members, (int32_t)(_loc1_)), "alpha")) - 0.05)));
			_loc1_++;
		}
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

int32_t HPBar_gpos(HPBar *self)
{
	AS3_SELF(self);
	return AS3_INT((60 + (96 * (((Number)self->hp / self->maxhp)))));
	return 0;
}

int32_t HPBar_gposfuture(HPBar *self, uint32_t param1)
{
	AS3_SELF(self);
	if (Core_TutorialON) {
		return AS3_INT((60 + (96 * (((Number)((self->hp + ((Number)((Number)param1 / 30) / 3))) / self->maxhp)))));
	}
	return AS3_INT((60 + (96 * (((Number)((self->hp + (param1 * any_to_num(dyn_index_in(&HPBar_class, any_obj(self->recoverrate), List_get(Core_Upgrades, 0)))))) / self->maxhp)))));
	return 0;
}

void HPBar_static_init(void)
{
}
