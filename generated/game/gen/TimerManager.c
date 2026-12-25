/* org/flixel/plugin/TimerManager.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT TimerManager_gvt = {
	.FlxBasic_destroy = (void *)TimerManager_destroy,
	.FlxBasic_preUpdate = (void *)FlxBasic_preUpdate,
	.FlxBasic_update = (void *)TimerManager_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)FlxBasic_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxBasic_kill,
};
static const As3GcRef TimerManager_gcRefs[] = {
	{(uint16_t)offsetof(TimerManager, cameras), 0},
	{(uint16_t)offsetof(TimerManager, _timers), 0},
};
const As3Class TimerManager_class = {
	"TimerManager", &FlxBasic_class, (void *(*)(void))TimerManager_new,
	.gvt = &TimerManager_gvt,
	.gcRefs = TimerManager_gcRefs,
	.gcRefCount = 2,
	.qualified = "org.flixel.plugin::TimerManager",
};

TimerManager *TimerManager_new(void)
{
	TimerManager *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TimerManager_class;
	TimerManager_ctor(self);
	return self;
}

void TimerManager_ctor(TimerManager *self)
{
	TimerManager *_t1;
	SUPER(FlxBasic_ctor((FlxBasic *)self));
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(TimerManager *, _t1), AS3_NN(TimerManager *, _t1)->_timers, List_new());
	self->visible = false;
}

void TimerManager_destroy(TimerManager *self)
{
	AS3_SELF(self);
	TimerManager_clear((TimerManager *)self);
	AS3_STORE_FIELD(As3List *, self, self->_timers, NULL);
}

void TimerManager_update(TimerManager *self)
{
	FlxTimer *_loc2_ = NULL;
	Number _loc1_ = NAN;
	As3List *_t1;
	Number _t2;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, self->_timers))) - 1));
	while (_loc1_ >= 0) {
		_loc2_ = AS3_AS(any_to_inst((_t1 = self->_timers, _t2 = _loc1_--, List_getN(_t1, _t2))), FlxTimer);
		if ((((_loc2_ != NULL) && !(AS3_NN(FlxTimer *, _loc2_)->paused)) && !(AS3_NN(FlxTimer *, _loc2_)->finished)) && (AS3_NN(FlxTimer *, _loc2_)->time_ > 0)) {
			FlxTimer_update((FlxTimer *)_loc2_);
		}
	}
}

void TimerManager_add(TimerManager *self, FlxTimer *param1)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->_timers), any_obj(param1));
}

void TimerManager_remove(TimerManager *self, FlxTimer *param1)
{
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = List_indexOf(AS3_NN(As3List *, self->_timers), any_obj(param1));
	if (_loc2_ >= 0) {
		List_spliceDrop(AS3_NN(As3List *, self->_timers), _loc2_, 1, NULL);
	}
}

void TimerManager_clear(TimerManager *self)
{
	FlxTimer *_loc2_ = NULL;
	Number _loc1_ = NAN;
	As3List *_t1;
	Number _t2;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, self->_timers))) - 1));
	while (_loc1_ >= 0) {
		_loc2_ = AS3_AS(any_to_inst((_t1 = self->_timers, _t2 = _loc1_--, List_getN(_t1, _t2))), FlxTimer);
		if (_loc2_ != NULL) {
			FlxTimer_destroy((FlxTimer *)_loc2_);
		}
	}
	List_setLength(self->_timers, 0, ANY_UNDEF);
}

void TimerManager_static_init(void)
{
}
