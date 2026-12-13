/* org/flixel/FlxBasic.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

uint32_t FlxBasic__ACTIVECOUNT;
uint32_t FlxBasic__VISIBLECOUNT;

static const GameVT FlxBasic_gvt = {
	.FlxBasic_destroy = (void *)FlxBasic_destroy,
	.FlxBasic_preUpdate = (void *)FlxBasic_preUpdate,
	.FlxBasic_update = (void *)FlxBasic_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)FlxBasic_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxBasic_kill,
};
static const As3GcRef FlxBasic_gcRefs[] = {
	{(uint16_t)offsetof(FlxBasic, cameras), 0},
};
const As3Class FlxBasic_class = {
	"FlxBasic", NULL, (void *(*)(void))FlxBasic_new,
	.gvt = &FlxBasic_gvt,
	.gcRefs = FlxBasic_gcRefs,
	.gcRefCount = 1,
};

FlxBasic *FlxBasic_new(void)
{
	FlxBasic *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxBasic_class;
	FlxBasic_ctor(self);
	return self;
}

void FlxBasic_ctor(FlxBasic *self)
{
	/* super() */ (void)0;
	self->ID = (-1);
	self->exists = true;
	self->active = true;
	self->visible = true;
	self->alive = true;
	self->ignoreDrawDebug = false;
}

void FlxBasic_destroy(FlxBasic *self)
{
	AS3_SELF(self);
}

void FlxBasic_preUpdate(FlxBasic *self)
{
	AS3_SELF(self);
	++FlxBasic__ACTIVECOUNT;
}

void FlxBasic_update(FlxBasic *self)
{
	AS3_SELF(self);
}

void FlxBasic_postUpdate(FlxBasic *self)
{
	AS3_SELF(self);
}

void FlxBasic_draw(FlxBasic *self)
{
	FlxCamera *_loc1_ = NULL;
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc1_ = NULL;
	if (self->cameras == NULL) {
		AS3_STORE_FIELD(As3List *, self, self->cameras, FlxG_cameras);
	}
	_loc2_ = 0;
	_loc3_ = AS3_NN(As3List *, self->cameras)->length;
	while (_loc2_ < _loc3_) {
		_loc1_ = AS3_ITEM_TO(FlxCamera *, (_t1 = self->cameras, _t2 = _loc2_++, List_get(_t1, (int32_t)(_t2))), (_t1 = self->cameras, _t2 = _loc2_++, List_getObj(_t1, (int32_t)(_t2))), &FlxCamera_class);
		++FlxBasic__VISIBLECOUNT;
		if (FlxG_visualDebug && !self->ignoreDrawDebug) {
			V_FlxBasic_drawDebug(self, _loc1_);
		}
	}
}

void FlxBasic_drawDebug(FlxBasic *self, FlxCamera *param1)
{
	AS3_SELF(self);
}

void FlxBasic_kill(FlxBasic *self)
{
	AS3_SELF(self);
	self->alive = false;
	self->exists = false;
}

void FlxBasic_revive(FlxBasic *self)
{
	AS3_SELF(self);
	self->alive = true;
	self->exists = true;
}

const char *FlxBasic_toString(FlxBasic *self)
{
	AS3_SELF(self);
	return FlxU_getClassName(any_obj(self), true);
	return NULL;
}

void FlxBasic_static_init(void)
{
}
