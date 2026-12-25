/* com/greensock/core/TweenCore.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */
static As3DynSite _dx14; /* a dynamic access's site */
static As3DynSite _dx15; /* a dynamic access's site */
static As3DynSite _dx16; /* a dynamic access's site */
static As3DynSite _dx17; /* a dynamic access's site */
static As3DynSite _dx18; /* a dynamic access's site */
static As3DynSite _dx19; /* a dynamic access's site */
static As3DynSite _dx20; /* a dynamic access's site */
static As3DynSite _dx21; /* a dynamic access's site */

bool TweenCore__classInitted;
Number TweenCore_version = 1.693;

static const GameVT TweenCore_gvt = {
	.TweenCore_renderTime = (void *)TweenCore_renderTime,
	.TweenCore_complete = (void *)TweenCore_complete,
	.TweenCore_invalidate = (void *)TweenCore_invalidate,
	.TweenCore_setEnabled = (void *)TweenCore_setEnabled,
	.TweenCore_get_totalDuration = (void *)TweenCore_get_totalDuration,
	.TweenCore_set_totalDuration = (void *)TweenCore_set_totalDuration,
	.TweenCore_set_currentTime = (void *)TweenCore_set_currentTime,
};
static const As3GcRef TweenCore_gcRefs[] = {
	{(uint16_t)offsetof(TweenCore, vars), 1},
	{(uint16_t)offsetof(TweenCore, timeline), 0},
	{(uint16_t)offsetof(TweenCore, nextNode), 0},
	{(uint16_t)offsetof(TweenCore, prevNode), 0},
	{(uint16_t)offsetof(TweenCore, data), 1},
};
const As3Class TweenCore_class = {
	"TweenCore", NULL, NULL,
	.gvt = &TweenCore_gvt,
	.gcRefs = TweenCore_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.greensock.core::TweenCore",
};

TweenCore *TweenCore_new(Number param1, Any param2)
{
	TweenCore *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TweenCore_class;
	self->_delay = NAN;
	self->_rawPrevTime = (-1);
	AS3_STORE_WB_ANY(self->vars, ANY_NULL);
	self->cachedStartTime = NAN;
	self->cachedTime = NAN;
	self->cachedTotalTime = NAN;
	self->cachedDuration = NAN;
	self->cachedTotalDuration = NAN;
	self->cachedTimeScale = NAN;
	self->cachedPauseTime = NAN;
	TweenCore_ctor(self, param1, param2);
	return self;
}

void TweenCore_ctor(TweenCore *self, Number param1, Any param2)
{
	SimpleTimeline *_loc3_ = NULL;
	TweenCore *_t1;
	TweenCore *_t2;
	TweenCore *_t3;
	TweenCore *_t4;
	TweenCore *_t5;
	/* super() */ (void)0;
	AS3_STORE_WB_ANY(self->vars, (!any_is_null(param2) ? param2 : any_obj(Dict_new())));
	if (dyn_bool_site(&_dx1, NULL, self->vars, "isGSVars")) {
		AS3_STORE_WB_ANY(self->vars, dyn_get_site(&_dx2, NULL, self->vars, "vars"));
	}
	_t1 = self, AS3_NN(TweenCore *, _t1)->cachedDuration = (self->cachedTotalDuration = param1);
	_t2 = self, AS3_NN(TweenCore *, _t2)->_delay = (dyn_bool_site(&_dx3, NULL, self->vars, "delay") ? any_to_num(dyn_get_site(&_dx4, NULL, self->vars, "delay")) : 0);
	_t3 = self, AS3_NN(TweenCore *, _t3)->cachedTimeScale = (dyn_bool_site(&_dx5, NULL, self->vars, "timeScale") ? any_to_num(dyn_get_site(&_dx6, NULL, self->vars, "timeScale")) : 1);
	_t4 = self, AS3_NN(TweenCore *, _t4)->active = (((param1 == 0) && (self->_delay == 0)) && !any_eq(dyn_get_site(&_dx7, NULL, self->vars, "immediateRender"), any_bool(false)));
	_t5 = self, AS3_NN(TweenCore *, _t5)->cachedTotalTime = (self->cachedTime = 0);
	AS3_STORE_WB_ANY(self->data, dyn_get_site(&_dx8, NULL, self->vars, "data"));
	if (!TweenCore__classInitted) {
		if (!(isnan((Number)TweenLite_rootFrame))) {
			return;
		}
		(TweenLite_inited ? (void)0 : TweenLite_static_init()), TweenLite_initClass();
		TweenCore__classInitted = true;
	}
	_loc3_ = AS3_ANY_TO(SimpleTimeline *, (as3_is(any_to_inst(dyn_get_site(&_dx9, NULL, self->vars, "timeline")), &SimpleTimeline_class) ? dyn_get_site(&_dx10, NULL, self->vars, "timeline") : any_obj(((dyn_bool_site(&_dx11, NULL, self->vars, "useFrames") ? TweenLite_rootFramesTimeline : TweenLite_rootTimeline)))), &SimpleTimeline_class);
	SimpleTimeline_insert((SimpleTimeline *)_loc3_, self, any_num(AS3_NN(SimpleTimeline *, _loc3_)->cachedTotalTime));
	if (dyn_bool_site(&_dx12, NULL, self->vars, "reversed")) {
		self->cachedReversed = true;
	}
	if (dyn_bool_site(&_dx13, NULL, self->vars, "paused")) {
		TweenCore_set_paused(self, true);
	}
}

void TweenCore_play(TweenCore *self)
{
	AS3_SELF(self);
	TweenCore_set_reversed(self, false);
	TweenCore_set_paused(self, false);
}

void TweenCore_pause(TweenCore *self)
{
	AS3_SELF(self);
	TweenCore_set_paused(self, true);
}

void TweenCore_resume(TweenCore *self)
{
	AS3_SELF(self);
	TweenCore_set_paused(self, false);
}

void TweenCore_restart(TweenCore *self, bool param1, bool param2)
{
	AS3_SELF(self);
	TweenCore_set_reversed(self, false);
	TweenCore_set_paused(self, false);
	TweenCore_setTotalTime((TweenCore *)self, (param1 ? (-self->_delay) : 0), param2);
}

void TweenCore_reverse(TweenCore *self, bool param1)
{
	AS3_SELF(self);
	TweenCore_set_reversed(self, true);
	if (param1) {
		TweenCore_set_paused(self, false);
	} else if (self->gc) {
		V_TweenCore_setEnabled(self, true, false);
	}
}

void TweenCore_renderTime(TweenCore *self, Number param1, bool param2, bool param3)
{
	AS3_SELF(self);
}

void TweenCore_complete(TweenCore *self, bool param1, bool param2)
{
	AS3_SELF(self);
	if (!param1) {
		V_TweenCore_renderTime(self, V_TweenCore_get_totalDuration(self), param2, false);
		return;
	}
	if (AS3_NN(SimpleTimeline *, self->timeline)->autoRemoveChildren) {
		V_TweenCore_setEnabled(self, false, false);
	} else {
		self->active = false;
	}
	if (!param2) {
		if ((dyn_bool_site(&_dx14, NULL, self->vars, "onComplete") && (self->cachedTotalTime >= self->cachedTotalDuration)) && !self->cachedReversed) {
			dyn_callv_site(&_dx16, NULL, dyn_get_site(&_dx15, NULL, self->vars, "onComplete"), "apply", 2, (Any[]){any_obj(NULL), dyn_get_site(&_dx17, NULL, self->vars, "onCompleteParams")});
		} else if ((self->cachedReversed && (self->cachedTotalTime == 0)) && dyn_bool_site(&_dx18, NULL, self->vars, "onReverseComplete")) {
			dyn_callv_site(&_dx20, NULL, dyn_get_site(&_dx19, NULL, self->vars, "onReverseComplete"), "apply", 2, (Any[]){any_obj(NULL), dyn_get_site(&_dx21, NULL, self->vars, "onReverseCompleteParams")});
		}
	}
}

void TweenCore_invalidate(TweenCore *self)
{
	AS3_SELF(self);
}

bool TweenCore_setEnabled(TweenCore *self, bool param1, bool param2)
{
	TweenCore *_t1;
	AS3_SELF(self);
	self->gc = !param1;
	if (param1) {
		_t1 = self, AS3_NN(TweenCore *, _t1)->active = ((!self->cachedPaused && (self->cachedTotalTime > 0)) && (self->cachedTotalTime < self->cachedTotalDuration));
		if (!param2 && self->cachedOrphan) {
			SimpleTimeline_insert((SimpleTimeline *)self->timeline, self, any_num((self->cachedStartTime - self->_delay)));
		}
	} else {
		self->active = false;
		if (!param2 && !self->cachedOrphan) {
			SimpleTimeline_remove((SimpleTimeline *)self->timeline, self, true);
		}
	}
	return false;
	return false;
}

void TweenCore_kill(TweenCore *self)
{
	AS3_SELF(self);
	V_TweenCore_setEnabled(self, false, false);
}

void TweenCore_setDirtyCache(TweenCore *self, bool param1)
{
	TweenCore *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = (param1 ? self : (TweenCore *)self->timeline);
	while (_loc2_ != NULL) {
		AS3_NN(TweenCore *, _loc2_)->cacheIsDirty = true;
		_loc2_ = (TweenCore *)AS3_NN(TweenCore *, _loc2_)->timeline;
	}
}

void TweenCore_setTotalTime(TweenCore *self, Number param1, bool param2)
{
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	AS3_SELF(self);
	_loc3_ = NAN;
	_loc4_ = NAN;
	if (self->timeline != NULL) {
		_loc3_ = (self->cachedPaused ? self->cachedPauseTime : AS3_NN(SimpleTimeline *, self->timeline)->cachedTotalTime);
		if (self->cachedReversed) {
			_loc4_ = (self->cacheIsDirty ? V_TweenCore_get_totalDuration(self) : self->cachedTotalDuration);
			self->cachedStartTime = (_loc3_ - ((Number)((_loc4_ - param1)) / self->cachedTimeScale));
		} else {
			self->cachedStartTime = (_loc3_ - ((Number)param1 / self->cachedTimeScale));
		}
		if (!(AS3_NN(SimpleTimeline *, self->timeline)->cacheIsDirty)) {
			TweenCore_setDirtyCache((TweenCore *)self, false);
		}
		if (self->cachedTotalTime != param1) {
			V_TweenCore_renderTime(self, param1, param2, false);
		}
	}
}

Number TweenCore_get_delay(TweenCore *self)
{
	AS3_SELF(self);
	return self->_delay;
	return NAN;
}

void TweenCore_set_delay(TweenCore *self, Number param1)
{
	AS3_SELF(self);
	TweenCore_set_startTime(self, (TweenCore_get_startTime(self) + (param1 - self->_delay)));
	self->_delay = param1;
}

Number TweenCore_get_duration(TweenCore *self)
{
	AS3_SELF(self);
	return self->cachedDuration;
	return NAN;
}

void TweenCore_set_duration(TweenCore *self, Number param1)
{
	Number _loc2_ = NAN;
	TweenCore *_t1;
	AS3_SELF(self);
	_loc2_ = ((Number)param1 / self->cachedDuration);
	_t1 = self, AS3_NN(TweenCore *, _t1)->cachedDuration = (self->cachedTotalDuration = param1);
	TweenCore_setDirtyCache((TweenCore *)self, true);
	if ((self->active && !self->cachedPaused) && (param1 != 0)) {
		TweenCore_setTotalTime((TweenCore *)self, (self->cachedTotalTime * _loc2_), true);
	}
}

Number TweenCore_get_totalDuration(TweenCore *self)
{
	AS3_SELF(self);
	return self->cachedTotalDuration;
	return NAN;
}

void TweenCore_set_totalDuration(TweenCore *self, Number param1)
{
	AS3_SELF(self);
	TweenCore_set_duration(self, param1);
}

Number TweenCore_get_currentTime(TweenCore *self)
{
	AS3_SELF(self);
	return self->cachedTime;
	return NAN;
}

void TweenCore_set_currentTime(TweenCore *self, Number param1)
{
	AS3_SELF(self);
	TweenCore_setTotalTime((TweenCore *)self, param1, false);
}

Number TweenCore_get_totalTime(TweenCore *self)
{
	AS3_SELF(self);
	return self->cachedTotalTime;
	return NAN;
}

void TweenCore_set_totalTime(TweenCore *self, Number param1)
{
	AS3_SELF(self);
	TweenCore_setTotalTime((TweenCore *)self, param1, false);
}

Number TweenCore_get_startTime(TweenCore *self)
{
	AS3_SELF(self);
	return self->cachedStartTime;
	return NAN;
}

void TweenCore_set_startTime(TweenCore *self, Number param1)
{
	AS3_SELF(self);
	if ((self->timeline != NULL) && (((param1 != self->cachedStartTime) || self->gc))) {
		SimpleTimeline_insert((SimpleTimeline *)self->timeline, self, any_num((param1 - self->_delay)));
	} else {
		self->cachedStartTime = param1;
	}
}

bool TweenCore_get_reversed(TweenCore *self)
{
	AS3_SELF(self);
	return self->cachedReversed;
	return false;
}

void TweenCore_set_reversed(TweenCore *self, bool param1)
{
	AS3_SELF(self);
	if (param1 != self->cachedReversed) {
		self->cachedReversed = param1;
		TweenCore_setTotalTime((TweenCore *)self, self->cachedTotalTime, true);
	}
}

bool TweenCore_get_paused(TweenCore *self)
{
	AS3_SELF(self);
	return self->cachedPaused;
	return false;
}

void TweenCore_set_paused(TweenCore *self, bool param1)
{
	TweenCore *_t1;
	AS3_SELF(self);
	if ((param1 != self->cachedPaused) && (self->timeline != NULL)) {
		if (param1) {
			self->cachedPauseTime = SimpleTimeline_get_rawTime(self->timeline);
		} else {
			self->cachedStartTime += (SimpleTimeline_get_rawTime(self->timeline) - self->cachedPauseTime);
			self->cachedPauseTime = NAN;
			TweenCore_setDirtyCache((TweenCore *)self, false);
		}
		self->cachedPaused = param1;
		_t1 = self, AS3_NN(TweenCore *, _t1)->active = ((!self->cachedPaused && (self->cachedTotalTime > 0)) && (self->cachedTotalTime < self->cachedTotalDuration));
	}
	if (!param1 && self->gc) {
		V_TweenCore_setEnabled(self, true, false);
	}
}

void TweenCore_static_init(void)
{
}
