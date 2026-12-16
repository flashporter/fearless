/* com/greensock/plugins/TweenPlugin.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

Number TweenPlugin_VERSION = 1.4;
Number TweenPlugin_API = 1;

static const GameVT TweenPlugin_gvt = {
	.TweenPlugin_onInitTween = (void *)TweenPlugin_onInitTween,
	.TweenPlugin_killProps = (void *)TweenPlugin_killProps,
	.TweenPlugin_set_changeFactor = (void *)TweenPlugin_set_changeFactor,
};
static const As3GcRef TweenPlugin_gcRefs[] = {
	{(uint16_t)offsetof(TweenPlugin, propName), 0},
	{(uint16_t)offsetof(TweenPlugin, overwriteProps), 0},
	{(uint16_t)offsetof(TweenPlugin, onInitAllProps), 1},
	{(uint16_t)offsetof(TweenPlugin, onComplete), 1},
	{(uint16_t)offsetof(TweenPlugin, onEnable), 1},
	{(uint16_t)offsetof(TweenPlugin, onDisable), 1},
	{(uint16_t)offsetof(TweenPlugin, _tweens), 0},
};
const As3Class TweenPlugin_class = {
	"TweenPlugin", NULL, (void *(*)(void))TweenPlugin_new,
	.gvt = &TweenPlugin_gvt,
	.gcRefs = TweenPlugin_gcRefs,
	.gcRefCount = 7,
};

TweenPlugin *TweenPlugin_new(void)
{
	TweenPlugin *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TweenPlugin_class;
	self->priority = 0;
	AS3_STORE_WB_ANY(self->onInitAllProps, ANY_NULL);
	AS3_STORE_WB_ANY(self->onComplete, ANY_NULL);
	AS3_STORE_WB_ANY(self->onEnable, ANY_NULL);
	AS3_STORE_WB_ANY(self->onDisable, ANY_NULL);
	self->_changeFactor = 0;
	TweenPlugin_ctor(self);
	return self;
}

void TweenPlugin_ctor(TweenPlugin *self)
{
	AS3_STORE_FIELD(As3List *, self, self->_tweens, List_new());
	/* super() */ (void)0;
}

bool TweenPlugin_onTweenEvent(const char *param1, TweenLite *param2)
{
	bool _loc4_ = false;
	As3List *_loc5_ = NULL;
	Number _loc6_ = NAN;
	PropTween *_loc3_ = NULL;
	Number _loc7_ = NAN;
	As3List *_t1;
	Number _t2;
	PropTween *_t3;
	_loc4_ = false;
	_loc5_ = NULL;
	_loc6_ = 0;
	_loc3_ = AS3_NN(TweenLite *, param2)->cachedPT1;
	if (as3_streq(param1, "onInitAllProps")) {
		_loc5_ = List_new();
		_loc6_ = 0;
		while (_loc3_ != NULL) {
			_t1 = _loc5_, _t2 = _loc7_ = _loc6_++, _t3 = _loc3_, List_set(_t1, AS3_INT(_t2), any_obj(_t3));
			_loc3_ = AS3_NN(PropTween *, _loc3_)->nextNode;
		}
		List_sortOn(AS3_NN(As3List *, _loc5_), 2, any_str("priority"), any_num(((int32_t)(Array_NUMERIC) | (int32_t)(Array_DESCENDING))));
		while (--_loc6_ > (-1)) {
			AS3_STORE_WB(PropTween *, AS3_NN(PropTween *, ((PropTween *)any_cast(List_get(_loc5_, AS3_INT(_loc6_)), &PropTween_class)))->nextNode, AS3_ITEM_TO(PropTween *, List_get(_loc5_, AS3_INT((_loc6_ + 1))), List_getObj(_loc5_, AS3_INT((_loc6_ + 1))), &PropTween_class));
			AS3_STORE_WB(PropTween *, AS3_NN(PropTween *, ((PropTween *)any_cast(List_get(_loc5_, AS3_INT(_loc6_)), &PropTween_class)))->prevNode, AS3_ITEM_TO(PropTween *, List_get(_loc5_, AS3_INT((_loc6_ - 1))), List_getObj(_loc5_, AS3_INT((_loc6_ - 1))), &PropTween_class));
		}
		_loc3_ = (AS3_STORE_FIELD(PropTween *, AS3_NN(TweenLite *, param2), AS3_NN(TweenLite *, param2)->cachedPT1, AS3_ITEM_TO(PropTween *, List_get(_loc5_, 0), List_getObj(_loc5_, 0), &PropTween_class)));
	}
	while (_loc3_ != NULL) {
		if (AS3_NN(PropTween *, _loc3_)->isPlugin && any_to_bool(dyn_index_in(&TweenPlugin_class, AS3_NN(PropTween *, _loc3_)->target, any_str(param1)))) {
			if (dyn_bool_site(&_dx1, &TweenPlugin_class, AS3_NN(PropTween *, _loc3_)->target, "activeDisable")) {
				_loc4_ = true;
			}
			dyn_call_index_in(&TweenPlugin_class, AS3_NN(PropTween *, _loc3_)->target, any_str(param1), 0, NULL);
		}
		_loc3_ = AS3_NN(PropTween *, _loc3_)->nextNode;
	}
	return _loc4_;
	return false;
}

bool TweenPlugin_activate(As3List *param1)
{
	Any _loc3_ = ANY_NULL;
	Number _loc2_ = NAN;
	Any _t1;
	_loc3_ = any_obj(NULL);
	TweenLite_onPluginEvent = any_fn(NULL, (void *)TweenPlugin_onTweenEvent);
	_loc2_ = (int32_t)(AS3_NN(As3List *, param1)->length);
	while (as3_truthy(_loc2_--)) {
		if (dyn_has_in(AS3_SCOPE_PUBLIC, List_get(param1, AS3_INT(_loc2_)), any_str("API"))) {
			_loc3_ = as3_newv((((_t1 = List_get(param1, AS3_INT(_loc2_))), _t1.tag == ANY_T_CLASS ? any_to_classref(_t1) : NULL)), 0, NULL);
			dyn_index_set_in(&TweenPlugin_class, (*((TweenLite_inited ? (void)0 : TweenLite_static_init()), &TweenLite_plugins)), dyn_get_site(&_dx2, &TweenPlugin_class, _loc3_, "propName"), List_get(param1, AS3_INT(_loc2_)));
		}
	}
	return true;
	return false;
}

bool TweenPlugin_onInitTween(TweenPlugin *self, Any param1, Any param2, TweenLite *param3)
{
	AS3_SELF(self);
	TweenPlugin_addTween((TweenPlugin *)self, param1, self->propName, any_to_num(dyn_index_in(&TweenPlugin_class, param1, any_str(self->propName))), param2, self->propName);
	return true;
	return false;
}

void TweenPlugin_addTween(TweenPlugin *self, Any param1, const char *param2, Number param3, Any param4, const char *param5)
{
	Number _loc6_ = NAN;
	As3List *_t1;
	uint32_t _t2;
	const char *_t3;
	PropTween *_t4;
	AS3_SELF(self);
	_loc6_ = NAN;
	if (!any_is_null(param4)) {
		_loc6_ = (as3_streq(any_typeof(param4), "number") ? (any_to_num(param4) - param3) : any_to_num(param4));
		if (_loc6_ != 0) {
			_t1 = self->_tweens, _t2 = AS3_NN(As3List *, self->_tweens)->length, _t4 = PropTween_new(param1, param2, param3, _loc6_, ((_t3 = param5), as3_str_truthy(_t3) ? _t3 : param2), false, NULL, 0), List_set(_t1, (int32_t)(_t2), any_obj(_t4));
		}
	}
}

void TweenPlugin_updateTweens(TweenPlugin *self, Number param1)
{
	PropTween *_loc3_ = NULL;
	Number _loc4_ = NAN;
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = NAN;
	_loc2_ = (int32_t)(AS3_NN(As3List *, self->_tweens)->length);
	if (self->round_) {
		while (--_loc2_ > (-1)) {
			_loc3_ = AS3_ITEM_TO(PropTween *, List_get(self->_tweens, _loc2_), List_getObj(self->_tweens, _loc2_), &PropTween_class);
			_loc4_ = (AS3_NN(PropTween *, _loc3_)->start + (AS3_NN(PropTween *, _loc3_)->change * param1));
			if (_loc4_ > 0) {
				dyn_index_set_in(&TweenPlugin_class, AS3_NN(PropTween *, _loc3_)->target, any_str(AS3_NN(PropTween *, _loc3_)->property), any_num(AS3_SAR(AS3_INT((_loc4_ + 0.5)), 0)));
			} else {
				dyn_index_set_in(&TweenPlugin_class, AS3_NN(PropTween *, _loc3_)->target, any_str(AS3_NN(PropTween *, _loc3_)->property), any_num(AS3_SAR(AS3_INT((_loc4_ - 0.5)), 0)));
			}
		}
	} else {
		while (--_loc2_ > (-1)) {
			_loc3_ = AS3_ITEM_TO(PropTween *, List_get(self->_tweens, _loc2_), List_getObj(self->_tweens, _loc2_), &PropTween_class);
			dyn_index_set_in(&TweenPlugin_class, AS3_NN(PropTween *, _loc3_)->target, any_str(AS3_NN(PropTween *, _loc3_)->property), any_num((AS3_NN(PropTween *, _loc3_)->start + (AS3_NN(PropTween *, _loc3_)->change * param1))));
		}
	}
}

Number TweenPlugin_get_changeFactor(TweenPlugin *self)
{
	AS3_SELF(self);
	return self->_changeFactor;
	return NAN;
}

void TweenPlugin_set_changeFactor(TweenPlugin *self, Number param1)
{
	AS3_SELF(self);
	TweenPlugin_updateTweens((TweenPlugin *)self, param1);
	self->_changeFactor = param1;
}

void TweenPlugin_killProps(TweenPlugin *self, Any param1)
{
	int32_t _loc2_ = 0;
	const char *_t1;
	Any _t2;
	AS3_SELF(self);
	_loc2_ = (int32_t)(AS3_NN(As3List *, self->overwriteProps)->length);
	while (--_loc2_ > (-1)) {
		if (dyn_has_in(AS3_SCOPE_PUBLIC, param1, List_get(self->overwriteProps, _loc2_))) {
			List_spliceDrop(AS3_NN(As3List *, self->overwriteProps), _loc2_, 1, NULL);
		}
	}
	_loc2_ = (int32_t)(AS3_NN(As3List *, self->_tweens)->length);
	while (--_loc2_ > (-1)) {
		if (_t1 = AS3_NN(PropTween *, ((PropTween *)any_cast(List_get(self->_tweens, _loc2_), &PropTween_class)))->name, _t2 = param1, dyn_has_in(AS3_SCOPE_PUBLIC, _t2, any_str(_t1))) {
			List_spliceDrop(AS3_NN(As3List *, self->_tweens), _loc2_, 1, NULL);
		}
	}
}

void TweenPlugin_static_init(void)
{
}
