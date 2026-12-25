/* com/greensock/TweenLite.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx22; /* a dynamic access's site */
static As3DynSite _dx23; /* a dynamic access's site */
static As3DynSite _dx24; /* a dynamic access's site */
static As3DynSite _dx25; /* a dynamic access's site */
static As3DynSite _dx26; /* a dynamic access's site */
static As3DynSite _dx27; /* a dynamic access's site */
static As3DynSite _dx28; /* a dynamic access's site */
static As3DynSite _dx29; /* a dynamic access's site */
static As3DynSite _dx30; /* a dynamic access's site */
static As3DynSite _dx31; /* a dynamic access's site */
static As3DynSite _dx32; /* a dynamic access's site */
static As3DynSite _dx33; /* a dynamic access's site */
static As3DynSite _dx34; /* a dynamic access's site */
static As3DynSite _dx35; /* a dynamic access's site */
static As3DynSite _dx36; /* a dynamic access's site */
static As3DynSite _dx37; /* a dynamic access's site */
static As3DynSite _dx38; /* a dynamic access's site */
static As3DynSite _dx39; /* a dynamic access's site */
static As3DynSite _dx40; /* a dynamic access's site */
static As3DynSite _dx41; /* a dynamic access's site */
static As3DynSite _dx42; /* a dynamic access's site */
static As3DynSite _dx43; /* a dynamic access's site */
static As3DynSite _dx44; /* a dynamic access's site */
static As3DynSite _dx45; /* a dynamic access's site */
static As3DynSite _dx46; /* a dynamic access's site */
static As3DynSite _dx47; /* a dynamic access's site */
static As3DynSite _dx48; /* a dynamic access's site */
static As3DynSite _dx49; /* a dynamic access's site */
static As3DynSite _dx50; /* a dynamic access's site */

Any TweenLite_onPluginEvent = {.tag = ANY_T_NULL};
Any TweenLite_overwriteManager = {.tag = ANY_T_NULL};
Number TweenLite_rootFrame = NAN;
SimpleTimeline *TweenLite_rootTimeline;
SimpleTimeline *TweenLite_rootFramesTimeline;
Number TweenLite_version = 11.698;
Any TweenLite_plugins = {.tag = ANY_T_NULL};
As3Dict *TweenLite_fastEaseLookup;
Any TweenLite_killDelayedCallsTo = {.tag = ANY_T_NULL};
Any TweenLite_defaultEase = {.tag = ANY_T_NULL};
As3Dict *TweenLite_masterList;
Shape *TweenLite__shape;
Any TweenLite__reservedProps = {.tag = ANY_T_NULL};

static const GameVT TweenLite_gvt = {
	.TweenCore_renderTime = (void *)TweenLite_renderTime,
	.TweenCore_complete = (void *)TweenCore_complete,
	.TweenCore_invalidate = (void *)TweenLite_invalidate,
	.TweenCore_setEnabled = (void *)TweenLite_setEnabled,
	.TweenCore_get_totalDuration = (void *)TweenCore_get_totalDuration,
	.TweenCore_set_totalDuration = (void *)TweenCore_set_totalDuration,
	.TweenCore_set_currentTime = (void *)TweenCore_set_currentTime,
	.TweenLite_init = (void *)TweenLite_init,
};
static const As3GcRef TweenLite_gcRefs[] = {
	{(uint16_t)offsetof(TweenLite, vars), 1},
	{(uint16_t)offsetof(TweenLite, timeline), 0},
	{(uint16_t)offsetof(TweenLite, nextNode), 0},
	{(uint16_t)offsetof(TweenLite, prevNode), 0},
	{(uint16_t)offsetof(TweenLite, data), 1},
	{(uint16_t)offsetof(TweenLite, target), 1},
	{(uint16_t)offsetof(TweenLite, propTweenLookup), 1},
	{(uint16_t)offsetof(TweenLite, cachedPT1), 0},
	{(uint16_t)offsetof(TweenLite, _ease), 1},
	{(uint16_t)offsetof(TweenLite, _overwrittenProps), 1},
};
const As3Class TweenLite_class = {
	"TweenLite", &TweenCore_class, NULL,
	.gvt = &TweenLite_gvt,
	.gcRefs = TweenLite_gcRefs,
	.gcRefCount = 10,
	.qualified = "com.greensock::TweenLite",
};

TweenLite *TweenLite_new(Any param1, Number param2, Any param3)
{
	if (!TweenLite_inited)
		TweenLite_static_init();
	TweenLite *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TweenLite_class;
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
	TweenLite_ctor(self, param1, param2, param3);
	return self;
}

void TweenLite_ctor(TweenLite *self, Any param1, Number param2, Any param3)
{
	TweenLite *_loc5_ = NULL;
	As3List *_loc4_ = NULL;
	TweenLite *_t1;
	uint32_t _i2;
	As3List *_l2;
	_loc5_ = NULL;
	SUPER(TweenCore_ctor((TweenCore *)self, param2, param3));
	if (any_is_null(param1)) {
		as3_throw(any_obj(Error_new("Cannot tween a null object.", 0)));
	}
	AS3_STORE_WB_ANY(self->target, param1);
	if (as3_is(any_to_inst(self->target), &TweenCore_class) && dyn_bool_site(&_dx1, &TweenLite_class, self->vars, "timeScale")) {
		self->cachedTimeScale = 1;
	}
	AS3_STORE_WB_ANY(self->propTweenLookup, any_obj(Dict_new()));
	AS3_STORE_WB_ANY(self->_ease, TweenLite_defaultEase);
	_t1 = self, AS3_NN(TweenLite *, _t1)->_overwrite = (((any_to_num(dyn_get_site(&_dx2, &TweenLite_class, param3, "overwrite")) <= (-1)) || (!(dyn_bool_site(&_dx3, &TweenLite_class, TweenLite_overwriteManager, "enabled")) && (any_to_num(dyn_get_site(&_dx4, &TweenLite_class, param3, "overwrite")) > 1))) ? AS3_INT(any_to_num(dyn_get_site(&_dx5, &TweenLite_class, TweenLite_overwriteManager, "mode"))) : AS3_INT(any_to_num(dyn_get_site(&_dx6, &TweenLite_class, param3, "overwrite"))));
	_loc4_ = ((As3List *)any_to_obj(Dict_get(TweenLite_masterList, param1)));
	if (!(_loc4_ != NULL)) {
		Dict_set(TweenLite_masterList, param1, any_obj(LIST(any_obj(self))));
	} else if (self->_overwrite == 1) {
		for (_l2 = list_values(_loc4_), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
			if (!list_has_item(_l2, _i2))
				continue;
			_loc5_ = AS3_ITEM_TO(TweenLite *, List_get(_l2, _i2), List_getObj(_l2, _i2), &TweenLite_class);
			if (!(AS3_NN(TweenLite *, _loc5_)->gc)) {
				V_TweenCore_setEnabled(_loc5_, false, false);
			}
		}
		Dict_set(TweenLite_masterList, param1, any_obj(LIST(any_obj(self))));
	} else {
		List_setU(_loc4_, List_length(AS3_NN(As3List *, _loc4_)), any_obj(self));
	}
	if (self->active || dyn_bool_site(&_dx7, &TweenLite_class, self->vars, "immediateRender")) {
		V_TweenCore_renderTime(self, 0, false, true);
	}
}

void TweenLite_initClass(void)
{
	SimpleTimeline *_t1;
	TweenLite_rootFrame = 0;
	TweenLite_rootTimeline = SimpleTimeline_new(any_obj(NULL));
	TweenLite_rootFramesTimeline = SimpleTimeline_new(any_obj(NULL));
	_t1 = TweenLite_rootTimeline, AS3_NN(SimpleTimeline *, _t1)->cachedStartTime = (as3_getTimer() * 0.001);
	AS3_NN(SimpleTimeline *, TweenLite_rootFramesTimeline)->cachedStartTime = TweenLite_rootFrame;
	AS3_NN(SimpleTimeline *, TweenLite_rootTimeline)->autoRemoveChildren = true;
	AS3_NN(SimpleTimeline *, TweenLite_rootFramesTimeline)->autoRemoveChildren = true;
	V_EventDispatcher_addEventListener(TweenLite__shape, Event_ENTER_FRAME, any_fn(NULL, (void *)TweenLite_updateAll), false, 0, true);
	if (any_is_null(TweenLite_overwriteManager)) {
		TweenLite_overwriteManager = any_obj(Dict_of(2, "mode", any_num(1), "enabled", any_bool(false)));
	}
}

TweenLite *TweenLite_to(Any param1, Number param2, Any param3)
{
	return TweenLite_new(param1, param2, param3);
	return NULL;
}

TweenLite *TweenLite_from(Any param1, Number param2, Any param3)
{
	if (dyn_bool_site(&_dx8, &TweenLite_class, param3, "isGSVars")) {
		param3 = dyn_get_site(&_dx9, &TweenLite_class, param3, "vars");
	}
	dyn_set_site(&_dx10, &TweenLite_class, param3, "runBackwards", any_bool(true));
	if (!(dyn_has_in(AS3_SCOPE_PUBLIC, param3, any_str("immediateRender")))) {
		dyn_set_site(&_dx11, &TweenLite_class, param3, "immediateRender", any_bool(true));
	}
	return TweenLite_new(param1, param2, param3);
	return NULL;
}

TweenLite *TweenLite_delayedCall(Number param1, Any param2, As3List *param3, bool param4)
{
	return TweenLite_new(param2, 0, any_obj(Dict_of(6, "delay", any_num(param1), "onComplete", param2, "onCompleteParams", any_obj(param3), "immediateRender", any_bool(false), "useFrames", any_bool(param4), "overwrite", any_num(0))));
	return NULL;
}

void TweenLite_updateAll(Event *param1)
{
	As3Dict *_loc2_ = NULL;
	Any _loc3_ = ANY_NULL;
	As3List *_loc4_ = NULL;
	int32_t _loc5_ = 0;
	Number _t1;
	uint32_t _i2;
	As3List *_l2;
	Any _o2;
	uint32_t _d2;
	_loc2_ = NULL;
	_loc3_ = any_obj(NULL);
	_loc4_ = NULL;
	_loc5_ = 0;
	_t1 = ((((as3_getTimer() * 0.001) - AS3_NN(SimpleTimeline *, TweenLite_rootTimeline)->cachedStartTime)) * AS3_NN(SimpleTimeline *, TweenLite_rootTimeline)->cachedTimeScale), V_TweenCore_renderTime(TweenLite_rootTimeline, _t1, false, false);
	TweenLite_rootFrame += 1;
	V_TweenCore_renderTime(TweenLite_rootFramesTimeline, (((TweenLite_rootFrame - AS3_NN(SimpleTimeline *, TweenLite_rootFramesTimeline)->cachedStartTime)) * AS3_NN(SimpleTimeline *, TweenLite_rootFramesTimeline)->cachedTimeScale), false, false);
	if (!(as3_truthy((as3_mod(TweenLite_rootFrame, 60))))) {
		_loc2_ = TweenLite_masterList;
		for (_o2 = any_obj(_loc2_), _d2 = as3_dictDeletes, _l2 = any_keys(_o2), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
			if (any_key_gone(_o2, _l2, _i2, _d2)) {
				continue;
			}
			_loc3_ = List_get(_l2, _i2);
			_loc4_ = ((As3List *)any_to_obj(Dict_get(_loc2_, _loc3_)));
			_loc5_ = (int32_t)(List_length(AS3_NN(As3List *, _loc4_)));
			while (--_loc5_ > (-1)) {
				if (AS3_NN(TweenLite *, ((TweenLite *)any_cast(List_get(_loc4_, _loc5_), &TweenLite_class)))->gc) {
					List_spliceDrop(AS3_NN(As3List *, _loc4_), _loc5_, 1, NULL);
				}
			}
			if ((int64_t)(List_length(AS3_NN(As3List *, _loc4_))) == (int64_t)0) {
				dyn_delete(any_obj(_loc2_), _loc3_);
			}
		}
	}
}

void TweenLite_killTweensOf(Any param1, bool param2, Any param3)
{
	As3List *_loc4_ = NULL;
	int32_t _loc5_ = 0;
	TweenLite *_loc6_ = NULL;
	_loc4_ = NULL;
	_loc5_ = 0;
	_loc6_ = NULL;
	if (dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(TweenLite_masterList), param1)) {
		_loc4_ = ((As3List *)any_to_obj(Dict_get(TweenLite_masterList, param1)));
		_loc5_ = (int32_t)(List_length(AS3_NN(As3List *, _loc4_)));
		while (--_loc5_ > (-1)) {
			_loc6_ = AS3_ITEM_TO(TweenLite *, List_get(_loc4_, _loc5_), List_getObj(_loc4_, _loc5_), &TweenLite_class);
			if (!(AS3_NN(TweenLite *, _loc6_)->gc)) {
				if (param2) {
					V_TweenCore_complete(_loc6_, false, false);
				}
				if (!any_is_null(param3)) {
					TweenLite_killVars((TweenLite *)_loc6_, param3, true);
				}
				if (any_is_null(param3) || ((AS3_NN(TweenLite *, _loc6_)->cachedPT1 == NULL) && AS3_NN(TweenLite *, _loc6_)->initted)) {
					V_TweenCore_setEnabled(_loc6_, false, false);
				}
			}
		}
		if (any_is_null(param3)) {
			dyn_delete(any_obj(TweenLite_masterList), param1);
		}
	}
}

Number TweenLite_easeOut(Number param1, Number param2, Number param3, Number param4)
{
	Number _t1;
	return (1 - (_t1 = (param1 = (1 - ((Number)param1 / param4))), (_t1 * param1)));
	return NAN;
}

void TweenLite_init(TweenLite *self)
{
	const char *_loc1_ = NULL;
	int32_t _loc2_ = 0;
	Any _loc3_ = ANY_UNDEF;
	bool _loc4_ = false;
	As3List *_loc5_ = NULL;
	PropTween *_loc6_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	Any _t2;
	TweenLite *_t3;
	TweenLite *_t4;
	Any _t5;
	const char *_t6;
	Number _t7;
	Number _t8;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = 0;
	_loc3_ = ANY_UNDEF;
	_loc4_ = false;
	_loc5_ = NULL;
	_loc6_ = NULL;
	if (dyn_bool_site(&_dx12, &TweenLite_class, self->vars, "onInit")) {
		dyn_callv_site(&_dx14, &TweenLite_class, dyn_get_site(&_dx13, &TweenLite_class, self->vars, "onInit"), "apply", 2, (Any[]){any_obj(NULL), dyn_get_site(&_dx15, &TweenLite_class, self->vars, "onInitParams")});
	}
	if (as3_streq(any_typeof(dyn_get_site(&_dx16, &TweenLite_class, self->vars, "ease")), "function")) {
		AS3_STORE_WB_ANY(self->_ease, dyn_get_site(&_dx17, &TweenLite_class, self->vars, "ease"));
	}
	if (dyn_bool_site(&_dx18, &TweenLite_class, self->vars, "easeParams")) {
		dyn_set_site(&_dx19, &TweenLite_class, self->vars, "proxiedEase", self->_ease);
		AS3_STORE_WB_ANY(self->_ease, any_fn(self, (void *)TweenLite_easeProxy));
	}
	AS3_STORE_FIELD(PropTween *, self, self->cachedPT1, NULL);
	AS3_STORE_WB_ANY(self->propTweenLookup, any_obj(Dict_new()));
	for (_o1 = self->vars, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc1_ = any_coerce_str(List_get(_l1, _i1));
		if (!((dyn_has_in(AS3_SCOPE_PUBLIC, TweenLite__reservedProps, any_str(_loc1_)) && !((as3_streq(_loc1_, "timeScale") && as3_is(any_to_inst(self->target), &TweenCore_class)))))) {
			if (dyn_has_in(AS3_SCOPE_PUBLIC, TweenLite_plugins, any_str(_loc1_)) && any_to_bool(dyn_callv_site(&_dx20, &TweenLite_class, ((_loc3_ = as3_newv((((_t2 = dyn_index_in(&TweenLite_class, TweenLite_plugins, any_str(_loc1_))), _t2.tag == ANY_T_CLASS ? any_to_classref(_t2) : NULL)), 0, NULL))), "onInitTween", 3, (Any[]){self->target, dyn_index_in(&TweenLite_class, self->vars, any_str(_loc1_)), any_obj(self)}))) {
				_t3 = self, AS3_STORE_FIELD(PropTween *, AS3_NN(TweenLite *, _t3), AS3_NN(TweenLite *, _t3)->cachedPT1, PropTween_new(_loc3_, "changeFactor", 0, 1, any_coerce_str((any_eq(dyn_get_site(&_dx22, &TweenLite_class, dyn_get_site(&_dx21, &TweenLite_class, _loc3_, "overwriteProps"), "length"), any_num(1)) ? dyn_index_in(&TweenLite_class, dyn_get_site(&_dx23, &TweenLite_class, _loc3_, "overwriteProps"), any_num(0)) : any_str("_MULTIPLE_"))), true, self->cachedPT1, 0));
				if (as3_streq(AS3_NN(PropTween *, self->cachedPT1)->name, "_MULTIPLE_")) {
					_loc2_ = AS3_INT(any_to_num(dyn_get_site(&_dx25, &TweenLite_class, dyn_get_site(&_dx24, &TweenLite_class, _loc3_, "overwriteProps"), "length")));
					while (--_loc2_ > (-1)) {
						dyn_index_set_in(&TweenLite_class, self->propTweenLookup, dyn_index_in(&TweenLite_class, dyn_get_site(&_dx26, &TweenLite_class, _loc3_, "overwriteProps"), any_num(_loc2_)), any_obj(self->cachedPT1));
					}
				} else {
					dyn_index_set_in(&TweenLite_class, self->propTweenLookup, any_str(AS3_NN(PropTween *, self->cachedPT1)->name), any_obj(self->cachedPT1));
				}
				if (dyn_bool_site(&_dx27, &TweenLite_class, _loc3_, "priority")) {
					AS3_NN(PropTween *, self->cachedPT1)->priority = AS3_INT(any_to_num(dyn_get_site(&_dx28, &TweenLite_class, _loc3_, "priority")));
					_loc4_ = true;
				}
				if (dyn_bool_site(&_dx29, &TweenLite_class, _loc3_, "onDisable") || dyn_bool_site(&_dx30, &TweenLite_class, _loc3_, "onEnable")) {
					self->_notifyPluginsOfEnabled = true;
				}
				self->_hasPlugins = true;
			} else {
				_t4 = self, AS3_STORE_FIELD(PropTween *, AS3_NN(TweenLite *, _t4), AS3_NN(TweenLite *, _t4)->cachedPT1, (_t5 = self->target, _t6 = _loc1_, _t7 = any_to_num(dyn_index_in(&TweenLite_class, self->target, any_str(_loc1_))), _t8 = (as3_streq(any_typeof(dyn_index_in(&TweenLite_class, self->vars, any_str(_loc1_))), "number") ? (any_to_num(dyn_index_in(&TweenLite_class, self->vars, any_str(_loc1_))) - any_to_num(dyn_index_in(&TweenLite_class, self->target, any_str(_loc1_)))) : any_to_num(dyn_index_in(&TweenLite_class, self->vars, any_str(_loc1_)))), PropTween_new(_t5, _t6, _t7, _t8, _loc1_, false, self->cachedPT1, 0)));
				dyn_index_set_in(&TweenLite_class, self->propTweenLookup, any_str(_loc1_), any_obj(self->cachedPT1));
			}
		}
	}
	if (_loc4_) {
		any_callv(TweenLite_onPluginEvent, 2, (Any[]){any_str("onInitAllProps"), any_obj(self)});
	}
	if (dyn_bool_site(&_dx31, &TweenLite_class, self->vars, "runBackwards")) {
		_loc6_ = self->cachedPT1;
		while (_loc6_ != NULL) {
			AS3_NN(PropTween *, _loc6_)->start += AS3_NN(PropTween *, _loc6_)->change;
			AS3_NN(PropTween *, _loc6_)->change = (-(AS3_NN(PropTween *, _loc6_)->change));
			_loc6_ = AS3_NN(PropTween *, _loc6_)->nextNode;
		}
	}
	self->_hasUpdate = !any_is_null(dyn_get_site(&_dx32, &TweenLite_class, self->vars, "onUpdate"));
	if (any_to_bool(self->_overwrittenProps)) {
		TweenLite_killVars((TweenLite *)self, self->_overwrittenProps, true);
		if (self->cachedPT1 == NULL) {
			V_TweenCore_setEnabled(self, false, false);
		}
	}
	if ((((self->_overwrite > 1) && (self->cachedPT1 != NULL)) && (((_loc5_ = ((As3List *)any_to_obj(Dict_get(TweenLite_masterList, self->target)))) != NULL))) && ((int64_t)(List_length(AS3_NN(As3List *, _loc5_))) > (int64_t)1)) {
		if (any_to_bool(dyn_callv_site(&_dx33, &TweenLite_class, TweenLite_overwriteManager, "manageOverwrites", 4, (Any[]){any_obj(self), self->propTweenLookup, any_obj(_loc5_), any_num(self->_overwrite)}))) {
			V_TweenLite_init(self);
		}
	}
	self->initted = true;
}

void TweenLite_renderTime(TweenLite *self, Number param1, bool param2, bool param3)
{
	bool _loc4_ = false;
	Number _loc5_ = NAN;
	PropTween *_loc6_ = NULL;
	TweenLite *_t1;
	TweenLite *_t2;
	TweenLite *_t3;
	TweenLite *_t4;
	TweenLite *_t5;
	TweenLite *_t6;
	AS3_SELF(self);
	_loc4_ = false;
	_loc5_ = self->cachedTime;
	if (param1 >= self->cachedDuration) {
		_t1 = self, AS3_NN(TweenLite *, _t1)->cachedTotalTime = (self->cachedTime = self->cachedDuration);
		self->ratio = 1;
		_loc4_ = !self->cachedReversed;
		if (self->cachedDuration == 0) {
			if ((((param1 == 0) || (self->_rawPrevTime < 0))) && (self->_rawPrevTime != param1)) {
				param3 = true;
			}
			self->_rawPrevTime = param1;
		}
	} else if (param1 <= 0) {
		_t2 = self, AS3_NN(TweenLite *, _t2)->cachedTotalTime = ((_t3 = self, AS3_NN(TweenLite *, _t3)->cachedTime = (self->ratio = 0)));
		if (param1 < 0) {
			self->active = false;
			if (self->cachedDuration == 0) {
				if (self->_rawPrevTime >= 0) {
					param3 = true;
					_loc4_ = (self->_rawPrevTime > 0);
				}
				self->_rawPrevTime = param1;
			}
		}
		if (self->cachedReversed && (_loc5_ != 0)) {
			_loc4_ = true;
		}
	} else {
		_t4 = self, AS3_NN(TweenLite *, _t4)->cachedTotalTime = (self->cachedTime = param1);
		_t5 = self, AS3_NN(TweenLite *, _t5)->ratio = any_to_num(any_callv(self->_ease, 4, (Any[]){any_num(param1), any_num(0), any_num(1), any_num(self->cachedDuration)}));
	}
	if ((self->cachedTime == _loc5_) && !param3) {
		return;
	}
	if (!self->initted) {
		V_TweenLite_init(self);
		if (!_loc4_ && as3_truthy(self->cachedTime)) {
			_t6 = self, AS3_NN(TweenLite *, _t6)->ratio = any_to_num(any_callv(self->_ease, 4, (Any[]){any_num(self->cachedTime), any_num(0), any_num(1), any_num(self->cachedDuration)}));
		}
	}
	if (!self->active && !self->cachedPaused) {
		self->active = true;
	}
	if ((((_loc5_ == 0) && dyn_bool_site(&_dx34, &TweenLite_class, self->vars, "onStart")) && (((self->cachedTime != 0) || (self->cachedDuration == 0)))) && !param2) {
		dyn_callv_site(&_dx36, &TweenLite_class, dyn_get_site(&_dx35, &TweenLite_class, self->vars, "onStart"), "apply", 2, (Any[]){any_obj(NULL), dyn_get_site(&_dx37, &TweenLite_class, self->vars, "onStartParams")});
	}
	_loc6_ = self->cachedPT1;
	while (_loc6_ != NULL) {
		dyn_index_set_in(&TweenLite_class, AS3_NN(PropTween *, _loc6_)->target, any_str(AS3_NN(PropTween *, _loc6_)->property), any_num((AS3_NN(PropTween *, _loc6_)->start + (self->ratio * AS3_NN(PropTween *, _loc6_)->change))));
		_loc6_ = AS3_NN(PropTween *, _loc6_)->nextNode;
	}
	if (self->_hasUpdate && !param2) {
		dyn_callv_site(&_dx39, &TweenLite_class, dyn_get_site(&_dx38, &TweenLite_class, self->vars, "onUpdate"), "apply", 2, (Any[]){any_obj(NULL), dyn_get_site(&_dx40, &TweenLite_class, self->vars, "onUpdateParams")});
	}
	if (_loc4_ && !self->gc) {
		if (self->_hasPlugins && (self->cachedPT1 != NULL)) {
			any_callv(TweenLite_onPluginEvent, 2, (Any[]){any_str("onComplete"), any_obj(self)});
		}
		V_TweenCore_complete(self, true, param2);
	}
}

bool TweenLite_killVars(TweenLite *self, Any param1, bool param2)
{
	const char *_loc3_ = NULL;
	PropTween *_loc4_ = NULL;
	bool _loc5_ = false;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = NULL;
	_loc5_ = false;
	if (any_is_null(self->_overwrittenProps)) {
		AS3_STORE_WB_ANY(self->_overwrittenProps, any_obj(Dict_new()));
	}
	for (_o1 = param1, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc3_ = any_coerce_str(List_get(_l1, _i1));
		if (dyn_has_in(AS3_SCOPE_PUBLIC, self->propTweenLookup, any_str(_loc3_))) {
			_loc4_ = AS3_ANY_TO(PropTween *, dyn_index_in(&TweenLite_class, self->propTweenLookup, any_str(_loc3_)), &PropTween_class);
			if (AS3_NN(PropTween *, _loc4_)->isPlugin && as3_streq(AS3_NN(PropTween *, _loc4_)->name, "_MULTIPLE_")) {
				dyn_callv_site(&_dx41, &TweenLite_class, AS3_NN(PropTween *, _loc4_)->target, "killProps", 1, (Any[]){param1});
				if (any_eq(dyn_get_site(&_dx43, &TweenLite_class, dyn_get_site(&_dx42, &TweenLite_class, AS3_NN(PropTween *, _loc4_)->target, "overwriteProps"), "length"), any_num(0))) {
					AS3_STORE_FIELD(const char *, AS3_NN(PropTween *, _loc4_), AS3_NN(PropTween *, _loc4_)->name, "");
				}
				if (!as3_streq(_loc3_, any_to_str(dyn_get_site(&_dx44, &TweenLite_class, AS3_NN(PropTween *, _loc4_)->target, "propName"))) || as3_streq(AS3_NN(PropTween *, _loc4_)->name, "")) {
					dyn_delete(self->propTweenLookup, any_str(_loc3_));
				}
			}
			if (!as3_streq(AS3_NN(PropTween *, _loc4_)->name, "_MULTIPLE_")) {
				if (AS3_NN(PropTween *, _loc4_)->nextNode != NULL) {
					AS3_STORE_WB(PropTween *, AS3_NN(PropTween *, AS3_NN(PropTween *, _loc4_)->nextNode)->prevNode, AS3_NN(PropTween *, _loc4_)->prevNode);
				}
				if (AS3_NN(PropTween *, _loc4_)->prevNode != NULL) {
					AS3_STORE_WB(PropTween *, AS3_NN(PropTween *, AS3_NN(PropTween *, _loc4_)->prevNode)->nextNode, AS3_NN(PropTween *, _loc4_)->nextNode);
				} else if (self->cachedPT1 == _loc4_) {
					AS3_STORE_FIELD(PropTween *, self, self->cachedPT1, AS3_NN(PropTween *, _loc4_)->nextNode);
				}
				if (AS3_NN(PropTween *, _loc4_)->isPlugin && dyn_bool_site(&_dx45, &TweenLite_class, AS3_NN(PropTween *, _loc4_)->target, "onDisable")) {
					dyn_callv_site(&_dx46, &TweenLite_class, AS3_NN(PropTween *, _loc4_)->target, "onDisable", 0, NULL);
					if (dyn_bool_site(&_dx47, &TweenLite_class, AS3_NN(PropTween *, _loc4_)->target, "activeDisable")) {
						_loc5_ = true;
					}
				}
				dyn_delete(self->propTweenLookup, any_str(_loc3_));
			}
		}
		if (param2 && !any_eq(param1, self->_overwrittenProps)) {
			dyn_index_set_in(&TweenLite_class, self->_overwrittenProps, any_str(_loc3_), any_num(1));
		}
	}
	return _loc5_;
	return false;
}

void TweenLite_invalidate(TweenLite *self)
{
	TweenLite *_t1;
	TweenLite *_t2;
	AS3_SELF(self);
	if (self->_notifyPluginsOfEnabled && (self->cachedPT1 != NULL)) {
		any_callv(TweenLite_onPluginEvent, 2, (Any[]){any_str("onDisable"), any_obj(self)});
	}
	AS3_STORE_FIELD(PropTween *, self, self->cachedPT1, NULL);
	AS3_STORE_WB_ANY(self->_overwrittenProps, any_obj(NULL));
	self->_hasUpdate = ((_t1 = self, AS3_NN(TweenLite *, _t1)->initted = ((_t2 = self, AS3_NN(TweenLite *, _t2)->active = (self->_notifyPluginsOfEnabled = false)))));
	AS3_STORE_WB_ANY(self->propTweenLookup, any_obj(Dict_new()));
}

bool TweenLite_setEnabled(TweenLite *self, bool param1, bool param2)
{
	As3List *_loc3_ = NULL;
	AS3_SELF(self);
	_loc3_ = NULL;
	if (param1) {
		_loc3_ = ((As3List *)any_to_obj(Dict_get(TweenLite_masterList, self->target)));
		if (!(_loc3_ != NULL)) {
			Dict_set(TweenLite_masterList, self->target, any_obj(LIST(any_obj(self))));
		} else if (List_indexOf(AS3_NN(As3List *, _loc3_), any_obj(self)) == (-1)) {
			List_setU(_loc3_, List_length(AS3_NN(As3List *, _loc3_)), any_obj(self));
		}
	}
	SUPER(TweenCore_setEnabled((TweenCore *)self, param1, param2));
	if (self->_notifyPluginsOfEnabled && (self->cachedPT1 != NULL)) {
		return any_to_bool(any_callv(TweenLite_onPluginEvent, 2, (Any[]){any_str((param1 ? "onEnable" : "onDisable")), any_obj(self)}));
	}
	return false;
	return false;
}

Number TweenLite_easeProxy(TweenLite *self, Number param1, Number param2, Number param3, Number param4)
{
	AS3_SELF(self);
	int32_t _argc = as3_argc;
	const Any *_argv = as3_argv;
	as3_argc = -1, as3_argv = NULL;
	As3List *arguments = LIST(any_num(param1), any_num(param2), any_num(param3), any_num(param4));
	(void)_argc;
	for (int32_t _a = 4; _argv != NULL && _a < _argc; _a++) {
		List_push(arguments, _argv[_a]);
	}
	return any_to_num(dyn_callv_site(&_dx49, &TweenLite_class, dyn_get_site(&_dx48, &TweenLite_class, self->vars, "proxiedEase"), "apply", 2, (Any[]){any_obj(NULL), any_obj(List_concat(AS3_NN(As3List *, arguments), dyn_get_site(&_dx50, &TweenLite_class, self->vars, "easeParams")))}));
	return NAN;
}

bool TweenLite_inited;
void TweenLite_static_init(void)
{
	if (TweenLite_inited)
		return;
	TweenLite_inited = true;
	TweenLite_plugins = any_obj(Dict_new());
	TweenLite_fastEaseLookup = Dict_newWeak(false);
	TweenLite_killDelayedCallsTo = any_fn(NULL, (void *)TweenLite_killTweensOf);
	TweenLite_defaultEase = any_fn(NULL, (void *)TweenLite_easeOut);
	TweenLite_masterList = Dict_newWeak(false);
	TweenLite__shape = Shape_new();
	TweenLite__reservedProps = any_obj(Dict_of(35, "ease", any_num(1), "delay", any_num(1), "overwrite", any_num(1), "onComplete", any_num(1), "onCompleteParams", any_num(1), "useFrames", any_num(1), "runBackwards", any_num(1), "startAt", any_num(1), "onUpdate", any_num(1), "onUpdateParams", any_num(1), "onStart", any_num(1), "onStartParams", any_num(1), "onInit", any_num(1), "onInitParams", any_num(1), "onReverseComplete", any_num(1), "onReverseCompleteParams", any_num(1), "onRepeat", any_num(1), "onRepeatParams", any_num(1), "proxiedEase", any_num(1), "easeParams", any_num(1), "yoyo", any_num(1), "onCompleteListener", any_num(1), "onUpdateListener", any_num(1), "onStartListener", any_num(1), "onReverseCompleteListener", any_num(1), "onRepeatListener", any_num(1), "orientToBezier", any_num(1), "timeScale", any_num(1), "immediateRender", any_num(1), "repeat", any_num(1), "repeatDelay", any_num(1), "timeline", any_num(1), "data", any_num(1), "paused", any_num(1), "reversed", any_num(1)));
}
