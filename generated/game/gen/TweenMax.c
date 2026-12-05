/* com/greensock/TweenMax.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

typedef struct TweenMax_allTo_env TweenMax_allTo_env;
struct TweenMax_allTo_env {
	void *up;
	Any onCompleteProxy;
	As3List *onCompleteParamsProxy;
	Any onCompleteAll;
	As3List *onCompleteAllParams;
};
static void TweenMax_fn1(TweenMax_allTo_env *_penv);
static Any TweenMax_fn1_thunk(void *_penv, int argc, const Any *argv);

Number TweenMax_version = 11.698;
int32_t TweenMax__overwriteMode;
Any TweenMax_killTweensOf = {.tag = ANY_T_NULL};
Any TweenMax_killDelayedCallsTo = {.tag = ANY_T_NULL};

static const GameVT TweenMax_gvt = {
	.IEventDispatcher_addEventListener = (void *)TweenMax_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)TweenMax_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)TweenMax_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)TweenMax_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)TweenMax_willTrigger,
	.TweenCore_renderTime = (void *)TweenMax_renderTime,
	.TweenCore_complete = (void *)TweenMax_complete,
	.TweenCore_invalidate = (void *)TweenMax_invalidate,
	.TweenCore_setEnabled = (void *)TweenLite_setEnabled,
	.TweenCore_get_totalDuration = (void *)TweenMax_get_totalDuration,
	.TweenCore_set_totalDuration = (void *)TweenMax_set_totalDuration,
	.TweenCore_set_currentTime = (void *)TweenMax_set_currentTime,
	.TweenLite_init = (void *)TweenMax_init,
};
const As3Class TweenMax_class = {
	"TweenMax", &TweenLite_class, NULL,
	.gvt = &TweenMax_gvt,
};

TweenMax *TweenMax_new(Any param1, Number param2, Any param3)
{
	if (!TweenMax_inited)
		TweenMax_static_init();
	TweenMax *self = as3_alloc_obj(sizeof *self);
	self->klass = &TweenMax_class;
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
	AS3_STORE_WB_ANY(self->target, ANY_NULL);
	AS3_STORE_WB_ANY(self->propTweenLookup, ANY_NULL);
	self->ratio = 0;
	AS3_STORE_WB_ANY(self->_ease, ANY_NULL);
	AS3_STORE_WB_ANY(self->_overwrittenProps, ANY_NULL);
	self->_repeat = 0;
	self->_repeatDelay = 0;
	self->_cyclesComplete = 0;
	TweenMax_ctor(self, param1, param2, param3);
	return self;
}

void TweenMax_ctor(TweenMax *self, Any param1, Number param2, Any param3)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	static As3DynSite _ds6;
	static As3DynSite _ds7;
	static As3DynSite _ds8;
	static As3DynSite _ds9;
	static As3DynSite _ds10;
	static As3DynSite _ds11;
	static As3DynSite _ds12;
	SUPER(TweenLite_ctor((TweenLite *)self, param1, param2, param3));
	if (TweenLite_version < 11.2) {
		as3_throw(any_obj(Error_new("TweenMax error! Please update your TweenLite class or try deleting your ASO files. TweenMax requires a more recent version. Download updates at http://www.TweenMax.com.", 0)));
	}
	self->yoyo = dyn_bool_site(&_ds1, &TweenMax_class, self->vars, "yoyo");
	self->_repeat = (int32_t)(AS3_UINT(any_to_num(dyn_get_site(&_ds2, &TweenMax_class, self->vars, "repeat"))));
	self->_repeatDelay = (dyn_bool_site(&_ds3, &TweenMax_class, self->vars, "repeatDelay") ? any_to_num(dyn_get_site(&_ds4, &TweenMax_class, self->vars, "repeatDelay")) : 0);
	self->cacheIsDirty = true;
	if (((((dyn_bool_site(&_ds5, &TweenMax_class, self->vars, "onCompleteListener") || dyn_bool_site(&_ds6, &TweenMax_class, self->vars, "onInitListener")) || dyn_bool_site(&_ds7, &TweenMax_class, self->vars, "onUpdateListener")) || dyn_bool_site(&_ds8, &TweenMax_class, self->vars, "onStartListener")) || dyn_bool_site(&_ds9, &TweenMax_class, self->vars, "onRepeatListener")) || dyn_bool_site(&_ds10, &TweenMax_class, self->vars, "onReverseCompleteListener")) {
		TweenMax_initDispatcher((TweenMax *)self);
		if ((param2 == 0) && (self->_delay == 0)) {
			V_EventDispatcher_dispatchEvent(self->_dispatcher, (Event *)TweenEvent_new(TweenEvent_UPDATE, false, false));
			V_EventDispatcher_dispatchEvent(self->_dispatcher, (Event *)TweenEvent_new(TweenEvent_COMPLETE, false, false));
		}
	}
	if (dyn_bool_site(&_ds11, &TweenMax_class, self->vars, "timeScale") && !(as3_is(any_to_inst(self->target), &TweenCore_class))) {
		self->cachedTimeScale = any_to_num(dyn_get_site(&_ds12, &TweenMax_class, self->vars, "timeScale"));
	}
}

TweenMax *TweenMax_to(Any param1, Number param2, Any param3)
{
	return TweenMax_new(param1, param2, param3);
	return NULL;
}

TweenMax *TweenMax_from(Any param1, Number param2, Any param3)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	if (dyn_bool_site(&_ds1, &TweenMax_class, param3, "isGSVars")) {
		param3 = dyn_get_site(&_ds2, &TweenMax_class, param3, "vars");
	}
	dyn_set_site(&_ds3, &TweenMax_class, param3, "runBackwards", any_bool(true));
	if (!(dyn_has_in(AS3_SCOPE_PUBLIC, param3, any_str("immediateRender")))) {
		dyn_set_site(&_ds4, &TweenMax_class, param3, "immediateRender", any_bool(true));
	}
	return TweenMax_new(param1, param2, param3);
	return NULL;
}

TweenMax *TweenMax_fromTo(Any param1, Number param2, Any param3, Any param4)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	static As3DynSite _ds6;
	static As3DynSite _ds7;
	if (dyn_bool_site(&_ds1, &TweenMax_class, param4, "isGSVars")) {
		param4 = dyn_get_site(&_ds2, &TweenMax_class, param4, "vars");
	}
	if (dyn_bool_site(&_ds3, &TweenMax_class, param3, "isGSVars")) {
		param3 = dyn_get_site(&_ds4, &TweenMax_class, param3, "vars");
	}
	dyn_set_site(&_ds5, &TweenMax_class, param4, "startAt", param3);
	if (dyn_bool_site(&_ds6, &TweenMax_class, param3, "immediateRender")) {
		dyn_set_site(&_ds7, &TweenMax_class, param4, "immediateRender", any_bool(true));
	}
	return TweenMax_new(param1, param2, param4);
	return NULL;
}

As3List *TweenMax_allTo(As3List *param1, Number param2, Any param3, Number param4, Any param5, As3List *param6)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	static As3DynSite _ds6;
	static As3DynSite _ds7;
	Number curDelay = NAN;
	int32_t lastIndex = 0;
	int32_t i = 0;
	Any varsDup = ANY_NULL;
	const char *p = NULL;
	As3List *targets = NULL;
	Number duration = NAN;
	Any vars = ANY_NULL;
	Number stagger = NAN;
	int32_t l = 0;
	As3List *a = NULL;
	uint32_t _i1;
	As3List *_l1;
	As3List *_t2;
	int32_t _t3;
	TweenMax *_t4;
	TweenMax_allTo_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->onCompleteProxy = ANY_NULL;
	_env->onCompleteParamsProxy = NULL;
	_env->onCompleteAll = ANY_NULL;
	_env->onCompleteAllParams = NULL;
	i = 0;
	varsDup = any_obj(NULL);
	p = NULL;
	AS3_STORE_WB_ANY(_env->onCompleteProxy, any_obj(NULL));
	AS3_STORE_WB(As3List *, _env->onCompleteParamsProxy, NULL);
	targets = param1;
	duration = param2;
	vars = param3;
	stagger = param4;
	AS3_STORE_WB_ANY(_env->onCompleteAll, param5);
	AS3_STORE_WB(As3List *, _env->onCompleteAllParams, param6);
	l = (int32_t)(AS3_NN(As3List *, targets)->length);
	a = List_new();
	if (dyn_bool_site(&_ds1, &TweenMax_class, vars, "isGSVars")) {
		vars = dyn_get_site(&_ds2, &TweenMax_class, vars, "vars");
	}
	curDelay = (dyn_has_in(AS3_SCOPE_PUBLIC, vars, any_str("delay")) ? any_to_num(dyn_get_site(&_ds3, &TweenMax_class, vars, "delay")) : 0);
	AS3_STORE_WB_ANY(_env->onCompleteProxy, dyn_get_site(&_ds4, &TweenMax_class, vars, "onComplete"));
	AS3_STORE_WB(As3List *, _env->onCompleteParamsProxy, ((As3List *)any_to_obj(dyn_get_site(&_ds5, &TweenMax_class, vars, "onCompleteParams"))));
	lastIndex = (int32_t)(uint32_t)(((int64_t)l - 1));
	i = 0;
	while (i < l) {
		varsDup = any_obj(Dict_new());
		for (_l1 = any_keys(vars), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			p = any_coerce_str(List_get(_l1, _i1));
			dyn_index_set_in(&TweenMax_class, varsDup, any_str(p), dyn_index_in(&TweenMax_class, vars, any_str(p)));
		}
		dyn_set_site(&_ds6, &TweenMax_class, varsDup, "delay", any_num(curDelay));
		if ((i == lastIndex) && !any_is_null(_env->onCompleteAll)) {
			dyn_set_site(&_ds7, &TweenMax_class, varsDup, "onComplete", any_fn4(_env, (void *)TweenMax_fn1, TweenMax_fn1_thunk, 0));
		}
		_t2 = a, _t3 = i, _t4 = TweenMax_new(List_get(targets, i), duration, varsDup), List_set(_t2, _t3, any_obj(_t4));
		curDelay += stagger;
		i += 1;
	}
	return a;
	return NULL;
}

As3List *TweenMax_allFrom(As3List *param1, Number param2, Any param3, Number param4, Any param5, As3List *param6)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	if (dyn_bool_site(&_ds1, &TweenMax_class, param3, "isGSVars")) {
		param3 = dyn_get_site(&_ds2, &TweenMax_class, param3, "vars");
	}
	dyn_set_site(&_ds3, &TweenMax_class, param3, "runBackwards", any_bool(true));
	if (!(dyn_has_in(AS3_SCOPE_PUBLIC, param3, any_str("immediateRender")))) {
		dyn_set_site(&_ds4, &TweenMax_class, param3, "immediateRender", any_bool(true));
	}
	return TweenMax_allTo(param1, param2, param3, param4, param5, param6);
	return NULL;
}

As3List *TweenMax_allFromTo(As3List *param1, Number param2, Any param3, Any param4, Number param5, Any param6, As3List *param7)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	static As3DynSite _ds6;
	static As3DynSite _ds7;
	if (dyn_bool_site(&_ds1, &TweenMax_class, param4, "isGSVars")) {
		param4 = dyn_get_site(&_ds2, &TweenMax_class, param4, "vars");
	}
	if (dyn_bool_site(&_ds3, &TweenMax_class, param3, "isGSVars")) {
		param3 = dyn_get_site(&_ds4, &TweenMax_class, param3, "vars");
	}
	dyn_set_site(&_ds5, &TweenMax_class, param4, "startAt", param3);
	if (dyn_bool_site(&_ds6, &TweenMax_class, param3, "immediateRender")) {
		dyn_set_site(&_ds7, &TweenMax_class, param4, "immediateRender", any_bool(true));
	}
	return TweenMax_allTo(param1, param2, param4, param5, param6, param7);
	return NULL;
}

TweenMax *TweenMax_delayedCall(Number param1, Any param2, As3List *param3, bool param4)
{
	return TweenMax_new(param2, 0, any_obj(Dict_of(6, "delay", any_num(param1), "onComplete", param2, "onCompleteParams", any_obj(param3), "immediateRender", any_bool(false), "useFrames", any_bool(param4), "overwrite", any_num(0))));
	return NULL;
}

As3List *TweenMax_getTweensOf(Any param1)
{
	int32_t _loc4_ = 0;
	Number _loc5_ = NAN;
	As3List *_loc2_ = NULL;
	As3List *_loc3_ = NULL;
	Number _loc6_ = NAN;
	As3List *_t1;
	Number _t2;
	Any _t3;
	_loc4_ = 0;
	_loc5_ = 0;
	_loc2_ = ((As3List *)any_to_obj(Dict_get((*((TweenLite_inited ? (void)0 : TweenLite_static_init()), &TweenLite_masterList)), param1)));
	_loc3_ = List_new();
	if (_loc2_ != NULL) {
		_loc4_ = (int32_t)(AS3_NN(As3List *, _loc2_)->length);
		_loc5_ = 0;
		while (--_loc4_ > (-1)) {
			if (!(AS3_NN(TweenLite *, ((TweenLite *)any_cast(List_get(_loc2_, _loc4_), &TweenLite_class)))->gc)) {
				_t1 = _loc3_, _t2 = _loc6_ = _loc5_++, _t3 = List_get(_loc2_, _loc4_), List_set(_t1, AS3_INT(_t2), _t3);
			}
		}
	}
	return _loc3_;
	return NULL;
}

bool TweenMax_isTweening(Any param1)
{
	TweenLite *_loc4_ = NULL;
	As3List *_loc2_ = NULL;
	int32_t _loc3_ = 0;
	_loc4_ = NULL;
	_loc2_ = TweenMax_getTweensOf(param1);
	_loc3_ = (int32_t)(AS3_NN(As3List *, _loc2_)->length);
	while (--_loc3_ > (-1)) {
		_loc4_ = ((TweenLite *)List_getObj(_loc2_, _loc3_));
		if (AS3_NN(TweenLite *, _loc4_)->active || ((AS3_NN(TweenLite *, _loc4_)->cachedStartTime == AS3_NN(SimpleTimeline *, AS3_NN(TweenLite *, _loc4_)->timeline)->cachedTime) && AS3_NN(SimpleTimeline *, AS3_NN(TweenLite *, _loc4_)->timeline)->active)) {
			return true;
		}
	}
	return false;
	return false;
}

As3List *TweenMax_getAllTweens(void)
{
	As3List *_loc4_ = NULL;
	int32_t _loc5_ = 0;
	As3Dict *_loc1_ = NULL;
	Number _loc2_ = NAN;
	As3List *_loc3_ = NULL;
	Number _loc8_ = NAN;
	uint32_t _i1;
	As3List *_l1;
	As3List *_t2;
	Number _t3;
	Any _t4;
	_loc4_ = NULL;
	_loc5_ = 0;
	_loc1_ = (*((TweenLite_inited ? (void)0 : TweenLite_static_init()), &TweenLite_masterList));
	_loc2_ = 0;
	_loc3_ = List_new();
	for (_l1 = any_values(any_obj(_loc1_)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc4_ = ((As3List *)List_getObj(_l1, _i1));
		_loc5_ = (int32_t)(AS3_NN(As3List *, _loc4_)->length);
		while (--_loc5_ > (-1)) {
			if (!(AS3_NN(TweenLite *, ((TweenLite *)any_cast(List_get(_loc4_, _loc5_), &TweenLite_class)))->gc)) {
				_t2 = _loc3_, _t3 = _loc8_ = _loc2_++, _t4 = List_get(_loc4_, _loc5_), List_set(_t2, AS3_INT(_t3), _t4);
			}
		}
	}
	return _loc3_;
	return NULL;
}

void TweenMax_killAll(bool param1, bool param2, bool param3)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	bool _loc5_ = false;
	As3List *_loc4_ = NULL;
	int32_t _loc6_ = 0;
	_loc5_ = false;
	_loc4_ = TweenMax_getAllTweens();
	_loc6_ = (int32_t)(AS3_NN(As3List *, _loc4_)->length);
	while (--_loc6_ > (-1)) {
		_loc5_ = any_eq(dyn_get_site(&_ds1, &TweenMax_class, List_get(_loc4_, _loc6_), "target"), dyn_get_site(&_ds2, &TweenMax_class, dyn_get_site(&_ds3, &TweenMax_class, List_get(_loc4_, _loc6_), "vars"), "onComplete"));
		if ((_loc5_ == param3) || (_loc5_ != param2)) {
			if (param1) {
				dyn_callv_site(&_ds4, &TweenMax_class, List_get(_loc4_, _loc6_), "complete", 1, (Any[]){any_bool(false)});
			} else {
				dyn_callv_site(&_ds5, &TweenMax_class, List_get(_loc4_, _loc6_), "setEnabled", 2, (Any[]){any_bool(false), any_bool(false)});
			}
		}
	}
}

void TweenMax_killChildTweensOf(DisplayObjectContainer *param1, bool param2)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	Any _loc4_ = ANY_NULL;
	DisplayObjectContainer *_loc5_ = NULL;
	As3List *_loc3_ = NULL;
	int32_t _loc6_ = 0;
	_loc4_ = any_obj(NULL);
	_loc5_ = NULL;
	_loc3_ = TweenMax_getAllTweens();
	_loc6_ = (int32_t)(AS3_NN(As3List *, _loc3_)->length);
	while (--_loc6_ > (-1)) {
		_loc4_ = dyn_get_site(&_ds1, &TweenMax_class, List_get(_loc3_, _loc6_), "target");
		if (as3_is(any_to_inst(_loc4_), &DisplayObject_class)) {
			_loc5_ = ((DisplayObjectContainer *)any_to_obj(dyn_get_site(&_ds2, &TweenMax_class, _loc4_, "parent")));
			while (_loc5_ != NULL) {
				if (_loc5_ == param1) {
					if (param2) {
						dyn_callv_site(&_ds3, &TweenMax_class, List_get(_loc3_, _loc6_), "complete", 1, (Any[]){any_bool(false)});
					} else {
						dyn_callv_site(&_ds4, &TweenMax_class, List_get(_loc3_, _loc6_), "setEnabled", 2, (Any[]){any_bool(false), any_bool(false)});
					}
				}
				_loc5_ = DisplayObject_get_parent((DisplayObject *)_loc5_);
			}
		}
	}
}

void TweenMax_pauseAll(bool param1, bool param2)
{
	TweenMax_changePause(true, param1, param2);
}

void TweenMax_resumeAll(bool param1, bool param2)
{
	TweenMax_changePause(false, param1, param2);
}

void TweenMax_changePause(bool param1, bool param2, bool param3)
{
	static As3DynSite _ds1;
	bool _loc5_ = false;
	As3List *_loc4_ = NULL;
	int32_t _loc6_ = 0;
	_loc5_ = false;
	_loc4_ = TweenMax_getAllTweens();
	_loc6_ = (int32_t)(AS3_NN(As3List *, _loc4_)->length);
	while (--_loc6_ > (-1)) {
		_loc5_ = any_eq(AS3_NN(TweenLite *, ((TweenLite *)any_cast(List_get(_loc4_, _loc6_), &TweenLite_class)))->target, dyn_get_site(&_ds1, &TweenMax_class, AS3_NN(TweenLite *, ((TweenLite *)any_cast(List_get(_loc4_, _loc6_), &TweenLite_class)))->vars, "onComplete"));
		if ((_loc5_ == param3) || (_loc5_ != param2)) {
			TweenCore_set_paused(((TweenCore *)any_cast(List_get(_loc4_, _loc6_), &TweenCore_class)), param1);
		}
	}
}

Number TweenMax_get_globalTimeScale(void)
{
	return ((TweenLite_rootTimeline == NULL) ? 1 : AS3_NN(SimpleTimeline *, TweenLite_rootTimeline)->cachedTimeScale);
	return NAN;
}

void TweenMax_set_globalTimeScale(Number param1)
{
	SimpleTimeline *_loc2_ = NULL;
	Number _loc3_ = NAN;
	if (param1 == 0) {
		param1 = 0.0001;
	}
	if (TweenLite_rootTimeline == NULL) {
		(TweenLite_inited ? (void)0 : TweenLite_static_init()), TweenLite_to(any_obj(Dict_new()), 0, any_obj(Dict_new()));
	}
	_loc2_ = TweenLite_rootTimeline;
	_loc3_ = (as3_getTimer() * 0.001);
	AS3_NN(SimpleTimeline *, _loc2_)->cachedStartTime = (_loc3_ - ((Number)(((_loc3_ - AS3_NN(SimpleTimeline *, _loc2_)->cachedStartTime)) * AS3_NN(SimpleTimeline *, _loc2_)->cachedTimeScale) / param1));
	_loc2_ = TweenLite_rootFramesTimeline;
	_loc3_ = TweenLite_rootFrame;
	AS3_NN(SimpleTimeline *, _loc2_)->cachedStartTime = (_loc3_ - ((Number)(((_loc3_ - AS3_NN(SimpleTimeline *, _loc2_)->cachedStartTime)) * AS3_NN(SimpleTimeline *, _loc2_)->cachedTimeScale) / param1));
	AS3_NN(SimpleTimeline *, TweenLite_rootFramesTimeline)->cachedTimeScale = (AS3_NN(SimpleTimeline *, TweenLite_rootTimeline)->cachedTimeScale = param1);
}

void TweenMax_init(TweenMax *self)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	static As3DynSite _ds6;
	TweenMax *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = NULL;
	if (dyn_bool_site(&_ds1, &TweenMax_class, self->vars, "startAt")) {
		dyn_set_site(&_ds2, &TweenMax_class, dyn_get_site(&_ds3, &TweenMax_class, self->vars, "startAt"), "overwrite", any_num(0));
		dyn_set_site(&_ds4, &TweenMax_class, dyn_get_site(&_ds5, &TweenMax_class, self->vars, "startAt"), "immediateRender", any_bool(true));
		_loc1_ = TweenMax_new(self->target, 0, dyn_get_site(&_ds6, &TweenMax_class, self->vars, "startAt"));
	}
	if (self->_dispatcher != NULL) {
		V_EventDispatcher_dispatchEvent(self->_dispatcher, (Event *)TweenEvent_new(TweenEvent_INIT, false, false));
	}
	SUPER(TweenLite_init((TweenLite *)self));
	if (dyn_has_in(AS3_SCOPE_PUBLIC, any_obj((*((TweenLite_inited ? (void)0 : TweenLite_static_init()), &TweenLite_fastEaseLookup))), self->_ease)) {
		self->_easeType = AS3_INT(any_to_num(dyn_index_in(&TweenMax_class, Dict_get((*((TweenLite_inited ? (void)0 : TweenLite_static_init()), &TweenLite_fastEaseLookup)), self->_ease), any_num(0))));
		self->_easePower = AS3_INT(any_to_num(dyn_index_in(&TweenMax_class, Dict_get((*((TweenLite_inited ? (void)0 : TweenLite_static_init()), &TweenLite_fastEaseLookup)), self->_ease), any_num(1))));
	}
}

void TweenMax_invalidate(TweenMax *self)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	static As3DynSite _ds6;
	static As3DynSite _ds7;
	static As3DynSite _ds8;
	AS3_SELF(self);
	self->yoyo = any_eq(dyn_get_site(&_ds1, &TweenMax_class, self->vars, "yoyo"), any_bool(true));
	self->_repeat = (dyn_bool_site(&_ds2, &TweenMax_class, self->vars, "repeat") ? AS3_INT(any_to_num(dyn_get_site(&_ds3, &TweenMax_class, self->vars, "repeat"))) : 0);
	self->_repeatDelay = (dyn_bool_site(&_ds4, &TweenMax_class, self->vars, "repeatDelay") ? any_to_num(dyn_get_site(&_ds5, &TweenMax_class, self->vars, "repeatDelay")) : 0);
	self->_hasUpdateListener = false;
	if ((!any_is_null(dyn_get_site(&_ds6, &TweenMax_class, self->vars, "onCompleteListener")) || !any_is_null(dyn_get_site(&_ds7, &TweenMax_class, self->vars, "onUpdateListener"))) || !any_is_null(dyn_get_site(&_ds8, &TweenMax_class, self->vars, "onStartListener"))) {
		TweenMax_initDispatcher((TweenMax *)self);
	}
	TweenCore_setDirtyCache((TweenCore *)self, true);
	SUPER(TweenLite_invalidate((TweenLite *)self));
}

void TweenMax_updateTo(TweenMax *self, Any param1, bool param2)
{
	const char *_loc4_ = NULL;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	PropTween *_loc7_ = NULL;
	Number _loc8_ = NAN;
	Number _loc3_ = NAN;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc5_ = NAN;
	_loc6_ = NAN;
	_loc7_ = NULL;
	_loc8_ = NAN;
	_loc3_ = self->ratio;
	if ((param2 && (self->timeline != NULL)) && (self->cachedStartTime < AS3_NN(SimpleTimeline *, self->timeline)->cachedTime)) {
		self->cachedStartTime = AS3_NN(SimpleTimeline *, self->timeline)->cachedTime;
		TweenCore_setDirtyCache((TweenCore *)self, false);
		if (self->gc) {
			V_TweenCore_setEnabled(self, true, false);
		} else {
			SimpleTimeline_insert((SimpleTimeline *)self->timeline, (TweenCore *)self, any_num((self->cachedStartTime - self->_delay)));
		}
	}
	for (_l1 = any_keys(param1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		_loc4_ = any_coerce_str(List_get(_l1, _i1));
		dyn_index_set_in(&TweenMax_class, self->vars, any_str(_loc4_), dyn_index_in(&TweenMax_class, param1, any_str(_loc4_)));
	}
	if (self->initted) {
		if (param2) {
			self->initted = false;
		} else {
			if (self->_notifyPluginsOfEnabled && (self->cachedPT1 != NULL)) {
				any_callv(TweenLite_onPluginEvent, 2, (Any[]){any_str("onDisable"), any_obj(self)});
			}
			if (((Number)self->cachedTime / self->cachedDuration) > 0.998) {
				_loc5_ = self->cachedTime;
				V_TweenCore_renderTime(self, 0, true, false);
				self->initted = false;
				V_TweenCore_renderTime(self, _loc5_, true, false);
			} else if (self->cachedTime > 0) {
				self->initted = false;
				V_TweenLite_init(self);
				_loc6_ = ((Number)1 / ((1 - _loc3_)));
				_loc7_ = self->cachedPT1;
				while (_loc7_ != NULL) {
					_loc8_ = (AS3_NN(PropTween *, _loc7_)->start + AS3_NN(PropTween *, _loc7_)->change);
					AS3_NN(PropTween *, _loc7_)->change *= _loc6_;
					AS3_NN(PropTween *, _loc7_)->start = (_loc8_ - AS3_NN(PropTween *, _loc7_)->change);
					_loc7_ = AS3_NN(PropTween *, _loc7_)->nextNode;
				}
			}
		}
	}
}

void TweenMax_setDestination(TweenMax *self, const char *param1, Any param2, bool param3)
{
	Any _loc4_ = ANY_NULL;
	AS3_SELF(self);
	_loc4_ = any_obj(Dict_new());
	dyn_index_set_in(&TweenMax_class, _loc4_, any_str(param1), param2);
	TweenMax_updateTo((TweenMax *)self, _loc4_, !param3);
}

void TweenMax_killProperties(TweenMax *self, As3List *param1)
{
	Any _loc2_ = ANY_NULL;
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc2_ = any_obj(Dict_new());
	_loc3_ = (int32_t)(AS3_NN(As3List *, param1)->length);
	while (--_loc3_ > (-1)) {
		dyn_index_set_in(&TweenMax_class, _loc2_, List_get(param1, _loc3_), any_bool(true));
	}
	TweenLite_killVars((TweenLite *)self, _loc2_, true);
}

void TweenMax_renderTime(TweenMax *self, Number param1, bool param2, bool param3)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	static As3DynSite _ds6;
	static As3DynSite _ds7;
	static As3DynSite _ds8;
	static As3DynSite _ds9;
	static As3DynSite _ds10;
	static As3DynSite _ds11;
	bool _loc7_ = false;
	bool _loc8_ = false;
	bool _loc9_ = false;
	Number _loc11_ = NAN;
	int32_t _loc12_ = 0;
	int32_t _loc13_ = 0;
	Number _loc14_ = NAN;
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	PropTween *_loc10_ = NULL;
	AS3_SELF(self);
	_loc7_ = false;
	_loc8_ = false;
	_loc9_ = false;
	_loc11_ = NAN;
	_loc12_ = 0;
	_loc13_ = 0;
	_loc14_ = NAN;
	_loc4_ = (self->cacheIsDirty ? V_TweenCore_get_totalDuration(self) : self->cachedTotalDuration);
	_loc5_ = self->cachedTime;
	_loc6_ = self->cachedTotalTime;
	if (param1 >= _loc4_) {
		self->cachedTotalTime = _loc4_;
		self->cachedTime = self->cachedDuration;
		self->ratio = 1;
		_loc7_ = !self->cachedReversed;
		if (self->cachedDuration == 0) {
			if ((((param1 == 0) || (self->_rawPrevTime < 0))) && (self->_rawPrevTime != param1)) {
				param3 = true;
			}
			self->_rawPrevTime = param1;
		}
	} else if (param1 <= 0) {
		if (param1 < 0) {
			self->active = false;
			if (self->cachedDuration == 0) {
				if (self->_rawPrevTime >= 0) {
					param3 = true;
					_loc7_ = (self->_rawPrevTime > 0);
				}
				self->_rawPrevTime = param1;
			}
		} else if ((param1 == 0) && !self->initted) {
			param3 = true;
		}
		self->cachedTotalTime = (self->cachedTime = (self->ratio = 0));
		if (self->cachedReversed && (_loc6_ != 0)) {
			_loc7_ = true;
		}
	} else {
		self->cachedTotalTime = (self->cachedTime = param1);
		_loc9_ = true;
	}
	if (self->_repeat != 0) {
		_loc11_ = (self->cachedDuration + self->_repeatDelay);
		_loc12_ = self->_cyclesComplete;
		if (((self->_cyclesComplete = AS3_SAR(AS3_INT(((Number)self->cachedTotalTime / _loc11_)), 0)) == ((Number)self->cachedTotalTime / _loc11_)) && (self->_cyclesComplete != 0)) {
			--self->_cyclesComplete;
		}
		_loc8_ = (_loc12_ != self->_cyclesComplete);
		if (_loc7_) {
			if (self->yoyo && as3_truthy(as3_mod(self->_repeat, 2))) {
				self->cachedTime = (self->ratio = 0);
			}
		} else if (param1 > 0) {
			self->cachedTime = (self->cachedTotalTime - (self->_cyclesComplete * _loc11_));
			if (self->yoyo && as3_truthy(as3_mod(self->_cyclesComplete, 2))) {
				self->cachedTime = (self->cachedDuration - self->cachedTime);
			} else if (self->cachedTime >= self->cachedDuration) {
				self->cachedTime = self->cachedDuration;
				self->ratio = 1;
				_loc9_ = false;
			}
			if (self->cachedTime <= 0) {
				self->cachedTime = (self->ratio = 0);
				_loc9_ = false;
			}
		} else {
			self->_cyclesComplete = 0;
		}
	}
	if ((_loc5_ == self->cachedTime) && !param3) {
		return;
	}
	if (!self->initted) {
		V_TweenLite_init(self);
	}
	if (!self->active && !self->cachedPaused) {
		self->active = true;
	}
	if (_loc9_) {
		if (self->_easeType != 0) {
			_loc13_ = self->_easePower;
			_loc14_ = ((Number)self->cachedTime / self->cachedDuration);
			if (self->_easeType == 2) {
				self->ratio = (_loc14_ = (1 - _loc14_));
				while (--_loc13_ > (-1)) {
					self->ratio = (_loc14_ * self->ratio);
				}
				self->ratio = (1 - self->ratio);
			} else if (self->_easeType == 1) {
				self->ratio = _loc14_;
				while (--_loc13_ > (-1)) {
					self->ratio = (_loc14_ * self->ratio);
				}
			} else if (_loc14_ < 0.5) {
				self->ratio = (_loc14_ = (_loc14_ * 2));
				while (--_loc13_ > (-1)) {
					self->ratio = (_loc14_ * self->ratio);
				}
				self->ratio *= 0.5;
			} else {
				self->ratio = (_loc14_ = (((1 - _loc14_)) * 2));
				while (--_loc13_ > (-1)) {
					self->ratio = (_loc14_ * self->ratio);
				}
				self->ratio = (1 - (0.5 * self->ratio));
			}
		} else {
			self->ratio = any_to_num(any_callv(self->_ease, 4, (Any[]){any_num(self->cachedTime), any_num(0), any_num(1), any_num(self->cachedDuration)}));
		}
	}
	if (((_loc6_ == 0) && (((self->cachedTotalTime != 0) || (self->cachedDuration == 0)))) && !param2) {
		if (dyn_bool_site(&_ds1, &TweenMax_class, self->vars, "onStart")) {
			dyn_callv_site(&_ds2, &TweenMax_class, dyn_get_site(&_ds3, &TweenMax_class, self->vars, "onStart"), "apply", 2, (Any[]){any_obj(NULL), dyn_get_site(&_ds4, &TweenMax_class, self->vars, "onStartParams")});
		}
		if (self->_dispatcher != NULL) {
			V_EventDispatcher_dispatchEvent(self->_dispatcher, (Event *)TweenEvent_new(TweenEvent_START, false, false));
		}
	}
	_loc10_ = self->cachedPT1;
	while (_loc10_ != NULL) {
		dyn_index_set_in(&TweenMax_class, AS3_NN(PropTween *, _loc10_)->target, any_str(AS3_NN(PropTween *, _loc10_)->property), any_num((AS3_NN(PropTween *, _loc10_)->start + (self->ratio * AS3_NN(PropTween *, _loc10_)->change))));
		_loc10_ = AS3_NN(PropTween *, _loc10_)->nextNode;
	}
	if (self->_hasUpdate && !param2) {
		dyn_callv_site(&_ds5, &TweenMax_class, dyn_get_site(&_ds6, &TweenMax_class, self->vars, "onUpdate"), "apply", 2, (Any[]){any_obj(NULL), dyn_get_site(&_ds7, &TweenMax_class, self->vars, "onUpdateParams")});
	}
	if (self->_hasUpdateListener && !param2) {
		V_EventDispatcher_dispatchEvent(self->_dispatcher, (Event *)TweenEvent_new(TweenEvent_UPDATE, false, false));
	}
	if ((_loc8_ && !param2) && !self->gc) {
		if (dyn_bool_site(&_ds8, &TweenMax_class, self->vars, "onRepeat")) {
			dyn_callv_site(&_ds9, &TweenMax_class, dyn_get_site(&_ds10, &TweenMax_class, self->vars, "onRepeat"), "apply", 2, (Any[]){any_obj(NULL), dyn_get_site(&_ds11, &TweenMax_class, self->vars, "onRepeatParams")});
		}
		if (self->_dispatcher != NULL) {
			V_EventDispatcher_dispatchEvent(self->_dispatcher, (Event *)TweenEvent_new(TweenEvent_REPEAT, false, false));
		}
	}
	if (_loc7_ && !self->gc) {
		if (self->_hasPlugins && (self->cachedPT1 != NULL)) {
			any_callv(TweenLite_onPluginEvent, 2, (Any[]){any_str("onComplete"), any_obj(self)});
		}
		V_TweenCore_complete(self, true, param2);
	}
}

void TweenMax_complete(TweenMax *self, bool param1, bool param2)
{
	AS3_SELF(self);
	SUPER(TweenCore_complete((TweenCore *)self, param1, param2));
	if (!param2 && (self->_dispatcher != NULL)) {
		if ((self->cachedTotalTime == self->cachedTotalDuration) && !self->cachedReversed) {
			V_EventDispatcher_dispatchEvent(self->_dispatcher, (Event *)TweenEvent_new(TweenEvent_COMPLETE, false, false));
		} else if (self->cachedReversed && (self->cachedTotalTime == 0)) {
			V_EventDispatcher_dispatchEvent(self->_dispatcher, (Event *)TweenEvent_new(TweenEvent_REVERSE_COMPLETE, false, false));
		}
	}
}

void TweenMax_initDispatcher(TweenMax *self)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	static As3DynSite _ds6;
	static As3DynSite _ds7;
	static As3DynSite _ds8;
	static As3DynSite _ds9;
	static As3DynSite _ds10;
	static As3DynSite _ds11;
	static As3DynSite _ds12;
	AS3_SELF(self);
	if (self->_dispatcher == NULL) {
		AS3_STORE_WB(EventDispatcher *, self->_dispatcher, EventDispatcher_new((void *)self));
	}
	if (as3_is(any_to_inst(dyn_get_site(&_ds1, &TweenMax_class, self->vars, "onInitListener")), &As3Closure_class)) {
		V_EventDispatcher_addEventListener(self->_dispatcher, TweenEvent_INIT, dyn_get_site(&_ds2, &TweenMax_class, self->vars, "onInitListener"), false, 0, true);
	}
	if (as3_is(any_to_inst(dyn_get_site(&_ds3, &TweenMax_class, self->vars, "onStartListener")), &As3Closure_class)) {
		V_EventDispatcher_addEventListener(self->_dispatcher, TweenEvent_START, dyn_get_site(&_ds4, &TweenMax_class, self->vars, "onStartListener"), false, 0, true);
	}
	if (as3_is(any_to_inst(dyn_get_site(&_ds5, &TweenMax_class, self->vars, "onUpdateListener")), &As3Closure_class)) {
		V_EventDispatcher_addEventListener(self->_dispatcher, TweenEvent_UPDATE, dyn_get_site(&_ds6, &TweenMax_class, self->vars, "onUpdateListener"), false, 0, true);
		self->_hasUpdateListener = true;
	}
	if (as3_is(any_to_inst(dyn_get_site(&_ds7, &TweenMax_class, self->vars, "onCompleteListener")), &As3Closure_class)) {
		V_EventDispatcher_addEventListener(self->_dispatcher, TweenEvent_COMPLETE, dyn_get_site(&_ds8, &TweenMax_class, self->vars, "onCompleteListener"), false, 0, true);
	}
	if (as3_is(any_to_inst(dyn_get_site(&_ds9, &TweenMax_class, self->vars, "onRepeatListener")), &As3Closure_class)) {
		V_EventDispatcher_addEventListener(self->_dispatcher, TweenEvent_REPEAT, dyn_get_site(&_ds10, &TweenMax_class, self->vars, "onRepeatListener"), false, 0, true);
	}
	if (as3_is(any_to_inst(dyn_get_site(&_ds11, &TweenMax_class, self->vars, "onReverseCompleteListener")), &As3Closure_class)) {
		V_EventDispatcher_addEventListener(self->_dispatcher, TweenEvent_REVERSE_COMPLETE, dyn_get_site(&_ds12, &TweenMax_class, self->vars, "onReverseCompleteListener"), false, 0, true);
	}
}

void TweenMax_addEventListener(TweenMax *self, const char *param1, Any param2, bool param3, int32_t param4, bool param5)
{
	AS3_SELF(self);
	if (self->_dispatcher == NULL) {
		TweenMax_initDispatcher((TweenMax *)self);
	}
	if (as3_streq(param1, TweenEvent_UPDATE)) {
		self->_hasUpdateListener = true;
	}
	V_EventDispatcher_addEventListener(self->_dispatcher, param1, param2, param3, param4, param5);
}

void TweenMax_removeEventListener(TweenMax *self, const char *param1, Any param2, bool param3)
{
	AS3_SELF(self);
	if (self->_dispatcher != NULL) {
		V_EventDispatcher_removeEventListener(self->_dispatcher, param1, param2, param3);
	}
}

bool TweenMax_hasEventListener(TweenMax *self, const char *param1)
{
	AS3_SELF(self);
	return ((self->_dispatcher == NULL) ? false : EventDispatcher_hasEventListener((EventDispatcher *)self->_dispatcher, param1));
	return false;
}

bool TweenMax_willTrigger(TweenMax *self, const char *param1)
{
	AS3_SELF(self);
	return ((self->_dispatcher == NULL) ? false : EventDispatcher_willTrigger((EventDispatcher *)self->_dispatcher, param1));
	return false;
}

bool TweenMax_dispatchEvent(TweenMax *self, Event *param1)
{
	AS3_SELF(self);
	return ((self->_dispatcher == NULL) ? false : V_EventDispatcher_dispatchEvent(self->_dispatcher, param1));
	return false;
}

Number TweenMax_get_currentProgress(TweenMax *self)
{
	AS3_SELF(self);
	return ((Number)self->cachedTime / (TweenCore_get_duration((TweenCore *)self)));
	return NAN;
}

void TweenMax_set_currentProgress(TweenMax *self, Number param1)
{
	AS3_SELF(self);
	if (self->_cyclesComplete == 0) {
		TweenCore_setTotalTime((TweenCore *)self, (TweenCore_get_duration((TweenCore *)self) * param1), false);
	} else {
		TweenCore_setTotalTime((TweenCore *)self, ((TweenCore_get_duration((TweenCore *)self) * param1) + (self->_cyclesComplete * self->cachedDuration)), false);
	}
}

Number TweenMax_get_totalProgress(TweenMax *self)
{
	AS3_SELF(self);
	return ((Number)self->cachedTotalTime / (V_TweenCore_get_totalDuration(self)));
	return NAN;
}

void TweenMax_set_totalProgress(TweenMax *self, Number param1)
{
	AS3_SELF(self);
	TweenCore_setTotalTime((TweenCore *)self, (V_TweenCore_get_totalDuration(self) * param1), false);
}

void TweenMax_set_currentTime(TweenMax *self, Number param1)
{
	AS3_SELF(self);
	if (self->_cyclesComplete != 0) {
		if (self->yoyo && (as3_mod(self->_cyclesComplete, 2) == 1)) {
			param1 = ((TweenCore_get_duration((TweenCore *)self) - param1) + (self->_cyclesComplete * ((self->cachedDuration + self->_repeatDelay))));
		} else {
			param1 += (self->_cyclesComplete * ((TweenCore_get_duration((TweenCore *)self) + self->_repeatDelay)));
		}
	}
	TweenCore_setTotalTime((TweenCore *)self, param1, false);
}

Number TweenMax_get_totalDuration(TweenMax *self)
{
	AS3_SELF(self);
	if (self->cacheIsDirty) {
		self->cachedTotalDuration = ((self->_repeat == (-1)) ? 999999999999.0 : ((self->cachedDuration * (((int64_t)self->_repeat + 1))) + (self->_repeatDelay * self->_repeat)));
		self->cacheIsDirty = false;
	}
	return self->cachedTotalDuration;
	return NAN;
}

void TweenMax_set_totalDuration(TweenMax *self, Number param1)
{
	AS3_SELF(self);
	if (self->_repeat == (-1)) {
		return;
	}
	TweenCore_set_duration((TweenCore *)self, ((Number)((param1 - (self->_repeat * self->_repeatDelay))) / (((int64_t)self->_repeat + 1))));
}

Number TweenMax_get_timeScale(TweenMax *self)
{
	AS3_SELF(self);
	return self->cachedTimeScale;
	return NAN;
}

void TweenMax_set_timeScale(TweenMax *self, Number param1)
{
	Number _loc2_ = NAN;
	AS3_SELF(self);
	if (param1 == 0) {
		param1 = 0.0001;
	}
	_loc2_ = ((as3_truthy(self->cachedPauseTime) || (self->cachedPauseTime == 0)) ? self->cachedPauseTime : AS3_NN(SimpleTimeline *, self->timeline)->cachedTotalTime);
	self->cachedStartTime = (_loc2_ - ((Number)(((_loc2_ - self->cachedStartTime)) * self->cachedTimeScale) / param1));
	self->cachedTimeScale = param1;
	TweenCore_setDirtyCache((TweenCore *)self, false);
}

int32_t TweenMax_get_repeat(TweenMax *self)
{
	AS3_SELF(self);
	return self->_repeat;
	return 0;
}

void TweenMax_set_repeat(TweenMax *self, int32_t param1)
{
	AS3_SELF(self);
	self->_repeat = param1;
	TweenCore_setDirtyCache((TweenCore *)self, true);
}

Number TweenMax_get_repeatDelay(TweenMax *self)
{
	AS3_SELF(self);
	return self->_repeatDelay;
	return NAN;
}

void TweenMax_set_repeatDelay(TweenMax *self, Number param1)
{
	AS3_SELF(self);
	self->_repeatDelay = param1;
	TweenCore_setDirtyCache((TweenCore *)self, true);
}

bool TweenMax_inited;
/* the statements written in the class body (outside any function) */
static void TweenMax_static_block(void)
{
	TweenPlugin_activate(LIST(any_class(&AutoAlphaPlugin_class), any_class(&EndArrayPlugin_class), any_class(&FramePlugin_class), any_class(&RemoveTintPlugin_class), any_class(&TintPlugin_class), any_class(&VisiblePlugin_class), any_class(&VolumePlugin_class), any_class(&BevelFilterPlugin_class), any_class(&BezierPlugin_class), any_class(&BezierThroughPlugin_class), any_class(&BlurFilterPlugin_class), any_class(&ColorMatrixFilterPlugin_class), any_class(&ColorTransformPlugin_class), any_class(&DropShadowFilterPlugin_class), any_class(&FrameLabelPlugin_class), any_class(&GlowFilterPlugin_class), any_class(&HexColorsPlugin_class), any_class(&RoundPropsPlugin_class), any_class(&ShortRotationPlugin_class), any_obj(Dict_new())));
}

void TweenMax_static_init(void)
{
	if (TweenMax_inited)
		return;
	TweenMax_inited = true;
	TweenLite_static_init();
	TweenMax__overwriteMode = (OverwriteManager_enabled ? OverwriteManager_mode : OverwriteManager_init(2));
	TweenMax_killTweensOf = any_fn(NULL, (void *)TweenLite_killTweensOf);
	TweenMax_killDelayedCallsTo = any_fn(NULL, (void *)TweenLite_killTweensOf);
	TweenMax_static_block();
}

static void TweenMax_fn1(TweenMax_allTo_env *_penv)
{
	(void)_penv;
	if (!any_is_null(_penv->onCompleteProxy)) {
		dyn_callv_in(&TweenMax_class, _penv->onCompleteProxy, "apply", 2, (Any[]){any_obj(NULL), any_obj(_penv->onCompleteParamsProxy)});
	}
	dyn_callv_in(&TweenMax_class, _penv->onCompleteAll, "apply", 2, (Any[]){any_obj(NULL), any_obj(_penv->onCompleteAllParams)});
}

static Any TweenMax_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	TweenMax_fn1(_penv);
	return ANY_UNDEF;
}

