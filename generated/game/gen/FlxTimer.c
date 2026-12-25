/* org/flixel/FlxTimer.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef FlxTimer_gcRefs[] = {
	{(uint16_t)offsetof(FlxTimer, _callback), 1},
};
const As3Class FlxTimer_class = {
	"FlxTimer", NULL, (void *(*)(void))FlxTimer_new,
	.gcRefs = FlxTimer_gcRefs,
	.gcRefCount = 1,
	.qualified = "org.flixel::FlxTimer",
};

FlxTimer *FlxTimer_new(void)
{
	FlxTimer *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxTimer_class;
	self->time_ = NAN;
	AS3_STORE_WB_ANY(self->_callback, ANY_NULL);
	self->_timeCounter = NAN;
	FlxTimer_ctor(self);
	return self;
}

void FlxTimer_ctor(FlxTimer *self)
{
	/* super() */ (void)0;
	self->time_ = 0;
	self->loops = 0;
	AS3_STORE_WB_ANY(self->_callback, any_obj(NULL));
	self->_timeCounter = 0;
	self->_loopsCounter = 0;
	self->paused = false;
	self->finished = false;
}

TimerManager *FlxTimer_get_manager(void)
{
	return AS3_AS((void *)FlxG_getPlugin(&TimerManager_class), TimerManager);
	return NULL;
}

void FlxTimer_destroy(FlxTimer *self)
{
	AS3_SELF(self);
	FlxTimer_stop((FlxTimer *)self);
	AS3_STORE_WB_ANY(self->_callback, any_obj(NULL));
}

void FlxTimer_update(FlxTimer *self)
{
	AS3_SELF(self);
	self->_timeCounter += FlxG_elapsed;
	while (((self->_timeCounter >= self->time_) && !self->paused) && !self->finished) {
		self->_timeCounter -= self->time_;
		++self->_loopsCounter;
		if (((int64_t)self->loops > (int64_t)0) && (self->_loopsCounter >= self->loops)) {
			FlxTimer_stop((FlxTimer *)self);
		}
		if (!any_is_null(self->_callback)) {
			any_callv(self->_callback, 1, (Any[]){any_obj(self)});
		}
	}
}

FlxTimer *FlxTimer_start(FlxTimer *self, Number param1, uint32_t param2, Any param3)
{
	TimerManager *_loc4_ = NULL;
	AS3_SELF(self);
	_loc4_ = FlxTimer_get_manager();
	if (_loc4_ != NULL) {
		TimerManager_add((TimerManager *)_loc4_, self);
	}
	if (self->paused) {
		self->paused = false;
		return self;
	}
	self->paused = false;
	self->finished = false;
	self->time_ = param1;
	self->loops = param2;
	AS3_STORE_WB_ANY(self->_callback, param3);
	self->_timeCounter = 0;
	self->_loopsCounter = 0;
	return self;
	return NULL;
}

void FlxTimer_stop(FlxTimer *self)
{
	TimerManager *_loc1_ = NULL;
	AS3_SELF(self);
	self->finished = true;
	_loc1_ = FlxTimer_get_manager();
	if (_loc1_ != NULL) {
		TimerManager_remove((TimerManager *)_loc1_, self);
	}
}

Number FlxTimer_get_timeLeft(FlxTimer *self)
{
	AS3_SELF(self);
	return (self->time_ - self->_timeCounter);
	return NAN;
}

int32_t FlxTimer_get_loopsLeft(FlxTimer *self)
{
	AS3_SELF(self);
	return (int32_t)(uint32_t)(((int64_t)self->loops - self->_loopsCounter));
	return 0;
}

Number FlxTimer_get_progress(FlxTimer *self)
{
	AS3_SELF(self);
	if (self->time_ > 0) {
		return ((Number)self->_timeCounter / self->time_);
	}
	return 0;
	return NAN;
}

void FlxTimer_static_init(void)
{
}
