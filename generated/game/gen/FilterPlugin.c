/* com/greensock/plugins/FilterPlugin.as (translated by as2c: do not edit, fix the tool) */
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

Number FilterPlugin_VERSION = 2.03;
Number FilterPlugin_API = 1;

static const GameVT FilterPlugin_gvt = {
	.TweenPlugin_onInitTween = (void *)TweenPlugin_onInitTween,
	.TweenPlugin_killProps = (void *)TweenPlugin_killProps,
	.TweenPlugin_set_changeFactor = (void *)FilterPlugin_set_changeFactor,
};
static const As3GcRef FilterPlugin_gcRefs[] = {
	{(uint16_t)offsetof(FilterPlugin, propName), 0},
	{(uint16_t)offsetof(FilterPlugin, overwriteProps), 0},
	{(uint16_t)offsetof(FilterPlugin, onInitAllProps), 1},
	{(uint16_t)offsetof(FilterPlugin, onComplete), 1},
	{(uint16_t)offsetof(FilterPlugin, onEnable), 1},
	{(uint16_t)offsetof(FilterPlugin, onDisable), 1},
	{(uint16_t)offsetof(FilterPlugin, _tweens), 0},
	{(uint16_t)offsetof(FilterPlugin, _target), 1},
	{(uint16_t)offsetof(FilterPlugin, _type), 0},
	{(uint16_t)offsetof(FilterPlugin, _filter), 0},
};
const As3Class FilterPlugin_class = {
	"FilterPlugin", &TweenPlugin_class, (void *(*)(void))FilterPlugin_new,
	.gvt = &FilterPlugin_gvt,
	.gcRefs = FilterPlugin_gcRefs,
	.gcRefCount = 10,
};

FilterPlugin *FilterPlugin_new(void)
{
	FilterPlugin *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FilterPlugin_class;
	self->priority = 0;
	AS3_STORE_WB_ANY(self->onInitAllProps, ANY_NULL);
	AS3_STORE_WB_ANY(self->onComplete, ANY_NULL);
	AS3_STORE_WB_ANY(self->onEnable, ANY_NULL);
	AS3_STORE_WB_ANY(self->onDisable, ANY_NULL);
	self->_changeFactor = 0;
	AS3_STORE_WB_ANY(self->_target, ANY_NULL);
	FilterPlugin_ctor(self);
	return self;
}

void FilterPlugin_ctor(FilterPlugin *self)
{
	SUPER(TweenPlugin_ctor((TweenPlugin *)self));
}

void FilterPlugin_initFilter(FilterPlugin *self, Any param1, BitmapFilter *param2, As3List *param3)
{
	const char *_loc5_ = NULL;
	Number _loc6_ = NAN;
	HexColorsPlugin *_loc7_ = NULL;
	As3List *_loc4_ = NULL;
	Any _loc8_ = ANY_NULL;
	FilterPlugin *_t1;
	As3List *_t2;
	uint32_t _t3;
	PropTween *_t4;
	AS3_SELF(self);
	_loc5_ = NULL;
	_loc6_ = 0;
	_loc7_ = NULL;
	_loc4_ = ((As3List *)any_to_obj(dyn_get_site(&_dx1, NULL, self->_target, "filters")));
	_loc8_ = (as3_is(any_to_inst(param1), &BitmapFilter_class) ? any_obj(Dict_new()) : param1);
	self->_index = (-1);
	if (!any_is_null(dyn_get_site(&_dx2, NULL, _loc8_, "index"))) {
		self->_index = AS3_INT(any_to_num(dyn_get_site(&_dx3, NULL, _loc8_, "index")));
	} else {
		_loc6_ = (int32_t)(AS3_NN(As3List *, _loc4_)->length);
		while (as3_truthy(_loc6_--)) {
			if (as3_is_value(List_get(_loc4_, AS3_INT(_loc6_)), any_classref(self->_type))) {
				self->_index = AS3_INT(_loc6_);
				break;
			}
		}
	}
	if (((self->_index == (-1)) || any_is_null(List_get(_loc4_, self->_index))) || any_eq(dyn_get_site(&_dx4, NULL, _loc8_, "addFilter"), any_bool(true))) {
		_t1 = self, AS3_NN(FilterPlugin *, _t1)->_index = (!any_is_null(dyn_get_site(&_dx5, NULL, _loc8_, "index")) ? AS3_INT(any_to_num(dyn_get_site(&_dx6, NULL, _loc8_, "index"))) : (int32_t)(AS3_NN(As3List *, _loc4_)->length));
		List_set(_loc4_, self->_index, any_obj(param2));
		dyn_set_site(&_dx7, NULL, self->_target, "filters", any_obj(_loc4_));
	}
	AS3_STORE_FIELD(BitmapFilter *, self, self->_filter, AS3_ITEM_TO(BitmapFilter *, List_get(_loc4_, self->_index), List_getObj(_loc4_, self->_index), &BitmapFilter_class));
	if (any_eq(dyn_get_site(&_dx8, NULL, _loc8_, "remove"), any_bool(true))) {
		self->_remove = true;
		AS3_STORE_WB_ANY(self->onComplete, any_fn(self, (void *)FilterPlugin_onCompleteTween));
	}
	_loc6_ = (int32_t)(AS3_NN(As3List *, param3)->length);
	while (as3_truthy(_loc6_--)) {
		_loc5_ = any_coerce_str(List_get(param3, AS3_INT(_loc6_)));
		if (dyn_has_in(AS3_SCOPE_PUBLIC, param1, any_str(_loc5_)) && !any_eq(dyn_index_in(NULL, any_obj(self->_filter), any_str(_loc5_)), dyn_index_in(NULL, param1, any_str(_loc5_)))) {
			if ((as3_streq(_loc5_, "color") || as3_streq(_loc5_, "highlightColor")) || as3_streq(_loc5_, "shadowColor")) {
				_loc7_ = HexColorsPlugin_new();
				HexColorsPlugin_initColor((HexColorsPlugin *)_loc7_, any_obj(self->_filter), _loc5_, AS3_UINT(any_to_num(dyn_index_in(NULL, any_obj(self->_filter), any_str(_loc5_)))), AS3_UINT(any_to_num(dyn_index_in(NULL, param1, any_str(_loc5_)))));
				_t2 = self->_tweens, _t3 = AS3_NN(As3List *, self->_tweens)->length, _t4 = PropTween_new(any_obj(_loc7_), "changeFactor", 0, 1, _loc5_, false, NULL, 0), List_set(_t2, (int32_t)(_t3), any_obj(_t4));
			} else if (((as3_streq(_loc5_, "quality") || as3_streq(_loc5_, "inner")) || as3_streq(_loc5_, "knockout")) || as3_streq(_loc5_, "hideObject")) {
				dyn_index_set_in(NULL, any_obj(self->_filter), any_str(_loc5_), dyn_index_in(NULL, param1, any_str(_loc5_)));
			} else {
				TweenPlugin_addTween((TweenPlugin *)self, any_obj(self->_filter), _loc5_, any_to_num(dyn_index_in(NULL, any_obj(self->_filter), any_str(_loc5_))), dyn_index_in(NULL, param1, any_str(_loc5_)), _loc5_);
			}
		}
	}
}

void FilterPlugin_onCompleteTween(FilterPlugin *self)
{
	As3List *_loc1_ = NULL;
	Number _loc2_ = NAN;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = 0;
	if (self->_remove) {
		_loc1_ = ((As3List *)any_to_obj(dyn_get_site(&_dx9, NULL, self->_target, "filters")));
		if (!(as3_is_value(List_get(_loc1_, self->_index), any_classref(self->_type)))) {
			_loc2_ = (int32_t)(AS3_NN(As3List *, _loc1_)->length);
			while (as3_truthy(_loc2_--)) {
				if (as3_is_value(List_get(_loc1_, AS3_INT(_loc2_)), any_classref(self->_type))) {
					List_spliceDrop(AS3_NN(As3List *, _loc1_), AS3_INT(_loc2_), 1, NULL);
					break;
				}
			}
		} else {
			List_spliceDrop(AS3_NN(As3List *, _loc1_), self->_index, 1, NULL);
		}
		dyn_set_site(&_dx10, NULL, self->_target, "filters", any_obj(_loc1_));
	}
}

void FilterPlugin_set_changeFactor(FilterPlugin *self, Number param1)
{
	PropTween *_loc3_ = NULL;
	Number _loc2_ = NAN;
	As3List *_loc4_ = NULL;
	Number _t1;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc2_ = (int32_t)(AS3_NN(As3List *, self->_tweens)->length);
	_loc4_ = ((As3List *)any_to_obj(dyn_get_site(&_dx11, NULL, self->_target, "filters")));
	while (as3_truthy(_loc2_--)) {
		_loc3_ = AS3_ITEM_TO(PropTween *, List_get(self->_tweens, AS3_INT(_loc2_)), List_getObj(self->_tweens, AS3_INT(_loc2_)), &PropTween_class);
		dyn_index_set_in(NULL, AS3_NN(PropTween *, _loc3_)->target, any_str(AS3_NN(PropTween *, _loc3_)->property), any_num((AS3_NN(PropTween *, _loc3_)->start + (AS3_NN(PropTween *, _loc3_)->change * param1))));
	}
	if (!(as3_is_value(List_get(_loc4_, self->_index), any_classref(self->_type)))) {
		_loc2_ = AS3_INT((_t1 = AS3_NN(As3List *, _loc4_)->length, self->_index = AS3_INT(_t1), _t1));
		while (as3_truthy(_loc2_--)) {
			if (as3_is_value(List_get(_loc4_, AS3_INT(_loc2_)), any_classref(self->_type))) {
				self->_index = AS3_INT(_loc2_);
				break;
			}
		}
	}
	List_set(_loc4_, self->_index, any_obj(self->_filter));
	dyn_set_site(&_dx12, NULL, self->_target, "filters", any_obj(_loc4_));
}

void FilterPlugin_static_init(void)
{
}
