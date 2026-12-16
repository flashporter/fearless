/* org/flixel/plugin/DebugPathDisplay.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT DebugPathDisplay_gvt = {
	.FlxBasic_destroy = (void *)DebugPathDisplay_destroy,
	.FlxBasic_preUpdate = (void *)FlxBasic_preUpdate,
	.FlxBasic_update = (void *)FlxBasic_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)DebugPathDisplay_draw,
	.FlxBasic_drawDebug = (void *)DebugPathDisplay_drawDebug,
	.FlxBasic_kill = (void *)FlxBasic_kill,
};
static const As3GcRef DebugPathDisplay_gcRefs[] = {
	{(uint16_t)offsetof(DebugPathDisplay, cameras), 0},
	{(uint16_t)offsetof(DebugPathDisplay, _paths), 0},
};
const As3Class DebugPathDisplay_class = {
	"DebugPathDisplay", &FlxBasic_class, (void *(*)(void))DebugPathDisplay_new,
	.gvt = &DebugPathDisplay_gvt,
	.gcRefs = DebugPathDisplay_gcRefs,
	.gcRefCount = 2,
};

DebugPathDisplay *DebugPathDisplay_new(void)
{
	DebugPathDisplay *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &DebugPathDisplay_class;
	DebugPathDisplay_ctor(self);
	return self;
}

void DebugPathDisplay_ctor(DebugPathDisplay *self)
{
	DebugPathDisplay *_t1;
	SUPER(FlxBasic_ctor((FlxBasic *)self));
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(DebugPathDisplay *, _t1), AS3_NN(DebugPathDisplay *, _t1)->_paths, List_new());
	self->active = false;
}

void DebugPathDisplay_destroy(DebugPathDisplay *self)
{
	AS3_SELF(self);
	SUPER(FlxBasic_destroy((FlxBasic *)self));
	DebugPathDisplay_clear((DebugPathDisplay *)self);
	AS3_STORE_FIELD(As3List *, self, self->_paths, NULL);
}

void DebugPathDisplay_draw(DebugPathDisplay *self)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	if (!FlxG_visualDebug || self->ignoreDrawDebug) {
		return;
	}
	if (self->cameras == NULL) {
		AS3_STORE_FIELD(As3List *, self, self->cameras, FlxG_cameras);
	}
	_loc1_ = 0;
	_loc2_ = AS3_NN(As3List *, self->cameras)->length;
	while (_loc1_ < _loc2_) {
		V_FlxBasic_drawDebug(self, AS3_ITEM_TO(FlxCamera *, (_t1 = self->cameras, _t2 = _loc1_++, List_get(_t1, (int32_t)(_t2))), (_t1 = self->cameras, _t2 = _loc1_++, List_getObj(_t1, (int32_t)(_t2))), &FlxCamera_class));
	}
}

void DebugPathDisplay_drawDebug(DebugPathDisplay *self, FlxCamera *param1)
{
	FlxPath *_loc3_ = NULL;
	Number _loc2_ = NAN;
	As3List *_t1;
	Number _t2;
	AS3_SELF(self);
	_loc3_ = NULL;
	if (param1 == NULL) {
		param1 = FlxG_camera;
	}
	_loc2_ = (int32_t)(uint32_t)(((int64_t)(AS3_NN(As3List *, self->_paths)->length) - 1));
	while (_loc2_ >= 0) {
		_loc3_ = AS3_AS(any_to_inst((_t1 = self->_paths, _t2 = _loc2_--, List_get(_t1, AS3_INT(_t2)))), FlxPath);
		if ((_loc3_ != NULL) && !(AS3_NN(FlxPath *, _loc3_)->ignoreDrawDebug)) {
			FlxPath_drawDebug((FlxPath *)_loc3_, param1);
		}
	}
}

void DebugPathDisplay_add(DebugPathDisplay *self, FlxPath *param1)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->_paths), any_obj(param1));
}

void DebugPathDisplay_remove(DebugPathDisplay *self, FlxPath *param1)
{
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = List_indexOf(AS3_NN(As3List *, self->_paths), any_obj(param1));
	if (_loc2_ >= 0) {
		List_spliceDrop(AS3_NN(As3List *, self->_paths), _loc2_, 1, NULL);
	}
}

void DebugPathDisplay_clear(DebugPathDisplay *self)
{
	FlxPath *_loc2_ = NULL;
	Number _loc1_ = NAN;
	As3List *_t1;
	Number _t2;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = (int32_t)(uint32_t)(((int64_t)(AS3_NN(As3List *, self->_paths)->length) - 1));
	while (_loc1_ >= 0) {
		_loc2_ = AS3_AS(any_to_inst((_t1 = self->_paths, _t2 = _loc1_--, List_get(_t1, AS3_INT(_t2)))), FlxPath);
		if (_loc2_ != NULL) {
			FlxPath_destroy((FlxPath *)_loc2_);
		}
	}
	List_setLength(self->_paths, 0, ANY_UNDEF);
}

void DebugPathDisplay_static_init(void)
{
}
