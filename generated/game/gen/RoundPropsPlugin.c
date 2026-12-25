/* com/greensock/plugins/RoundPropsPlugin.as (translated by as2c: do not edit, fix the tool) */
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

Number RoundPropsPlugin_API = 1;

static const GameVT RoundPropsPlugin_gvt = {
	.TweenPlugin_onInitTween = (void *)RoundPropsPlugin_onInitTween,
	.TweenPlugin_killProps = (void *)TweenPlugin_killProps,
	.TweenPlugin_set_changeFactor = (void *)TweenPlugin_set_changeFactor,
};
static const As3GcRef RoundPropsPlugin_gcRefs[] = {
	{(uint16_t)offsetof(RoundPropsPlugin, propName), 0},
	{(uint16_t)offsetof(RoundPropsPlugin, overwriteProps), 0},
	{(uint16_t)offsetof(RoundPropsPlugin, onInitAllProps), 1},
	{(uint16_t)offsetof(RoundPropsPlugin, onComplete), 1},
	{(uint16_t)offsetof(RoundPropsPlugin, onEnable), 1},
	{(uint16_t)offsetof(RoundPropsPlugin, onDisable), 1},
	{(uint16_t)offsetof(RoundPropsPlugin, _tweens), 0},
	{(uint16_t)offsetof(RoundPropsPlugin, _tween), 0},
};
const As3Class RoundPropsPlugin_class = {
	"RoundPropsPlugin", &TweenPlugin_class, (void *(*)(void))RoundPropsPlugin_new,
	.gvt = &RoundPropsPlugin_gvt,
	.gcRefs = RoundPropsPlugin_gcRefs,
	.gcRefCount = 8,
	.qualified = "com.greensock.plugins::RoundPropsPlugin",
};

RoundPropsPlugin *RoundPropsPlugin_new(void)
{
	RoundPropsPlugin *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &RoundPropsPlugin_class;
	self->priority = 0;
	AS3_STORE_WB_ANY(self->onInitAllProps, ANY_NULL);
	AS3_STORE_WB_ANY(self->onComplete, ANY_NULL);
	AS3_STORE_WB_ANY(self->onEnable, ANY_NULL);
	AS3_STORE_WB_ANY(self->onDisable, ANY_NULL);
	self->_changeFactor = 0;
	RoundPropsPlugin_ctor(self);
	return self;
}

void RoundPropsPlugin_ctor(RoundPropsPlugin *self)
{
	SUPER(TweenPlugin_ctor((TweenPlugin *)self));
	AS3_STORE_FIELD(const char *, self, self->propName, "roundProps");
	AS3_STORE_FIELD(As3List *, self, self->overwriteProps, LIST(any_str("roundProps")));
	self->round_ = true;
	self->priority = (-1);
	AS3_STORE_WB_ANY(self->onInitAllProps, any_fn(self, (void *)RoundPropsPlugin__initAllProps));
}

bool RoundPropsPlugin_onInitTween(RoundPropsPlugin *self, Any param1, Any param2, TweenLite *param3)
{
	RoundPropsPlugin *_t1;
	AS3_SELF(self);
	AS3_STORE_FIELD(TweenLite *, self, self->_tween, param3);
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(RoundPropsPlugin *, _t1), AS3_NN(RoundPropsPlugin *, _t1)->overwriteProps, List_concat(AS3_NN(As3List *, self->overwriteProps), any_obj((As3List *)as3_as(any_to_inst(param2), &As3List_class))));
	return true;
	return false;
}

void RoundPropsPlugin__initAllProps(RoundPropsPlugin *self)
{
	const char *_loc1_ = NULL;
	const char *_loc2_ = NULL;
	PropTween *_loc4_ = NULL;
	As3List *_loc3_ = NULL;
	int32_t _loc5_ = 0;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = NULL;
	_loc4_ = NULL;
	_loc3_ = ((As3List *)any_to_obj(dyn_get_site(&_dx1, NULL, AS3_NN(TweenLite *, self->_tween)->vars, "roundProps")));
	_loc5_ = (int32_t)(List_length(AS3_NN(As3List *, _loc3_)));
	while (--_loc5_ > (-1)) {
		_loc1_ = any_coerce_str(List_get(_loc3_, _loc5_));
		_loc4_ = AS3_NN(TweenLite *, self->_tween)->cachedPT1;
		while (_loc4_ != NULL) {
			if (as3_streq(AS3_NN(PropTween *, _loc4_)->name, _loc1_)) {
				if (AS3_NN(PropTween *, _loc4_)->isPlugin) {
					dyn_set_site(&_dx2, NULL, AS3_NN(PropTween *, _loc4_)->target, "round", any_bool(true));
				} else {
					RoundPropsPlugin_add((RoundPropsPlugin *)self, AS3_NN(PropTween *, _loc4_)->target, _loc1_, AS3_NN(PropTween *, _loc4_)->start, AS3_NN(PropTween *, _loc4_)->change);
					RoundPropsPlugin__removePropTween((RoundPropsPlugin *)self, _loc4_);
					dyn_index_set_in(NULL, AS3_NN(TweenLite *, self->_tween)->propTweenLookup, any_str(_loc1_), dyn_get_site(&_dx3, NULL, AS3_NN(TweenLite *, self->_tween)->propTweenLookup, "roundProps"));
				}
			} else if ((AS3_NN(PropTween *, _loc4_)->isPlugin && as3_streq(AS3_NN(PropTween *, _loc4_)->name, "_MULTIPLE_")) && !(dyn_bool_site(&_dx4, NULL, AS3_NN(PropTween *, _loc4_)->target, "round"))) {
				_loc2_ = AS3_CAT(" ", any_to_str(dyn_callv_site(&_dx6, NULL, dyn_get_site(&_dx5, NULL, AS3_NN(PropTween *, _loc4_)->target, "overwriteProps"), "join", 1, (Any[]){any_str(" ")})), " ");
				if (as3_str_indexOf(AS3_NN(const char *, _loc2_), AS3_CAT(" ", _loc1_, " "), 0) != (-1)) {
					dyn_set_site(&_dx7, NULL, AS3_NN(PropTween *, _loc4_)->target, "round", any_bool(true));
				}
			}
			_loc4_ = AS3_NN(PropTween *, _loc4_)->nextNode;
		}
	}
}

void RoundPropsPlugin__removePropTween(RoundPropsPlugin *self, PropTween *param1)
{
	AS3_SELF(self);
	if (AS3_NN(PropTween *, param1)->nextNode != NULL) {
		AS3_STORE_WB(PropTween *, AS3_NN(PropTween *, AS3_NN(PropTween *, param1)->nextNode)->prevNode, AS3_NN(PropTween *, param1)->prevNode);
	}
	if (AS3_NN(PropTween *, param1)->prevNode != NULL) {
		AS3_STORE_WB(PropTween *, AS3_NN(PropTween *, AS3_NN(PropTween *, param1)->prevNode)->nextNode, AS3_NN(PropTween *, param1)->nextNode);
	} else if (AS3_NN(TweenLite *, self->_tween)->cachedPT1 == param1) {
		AS3_STORE_WB(PropTween *, AS3_NN(TweenLite *, self->_tween)->cachedPT1, AS3_NN(PropTween *, param1)->nextNode);
	}
	if (AS3_NN(PropTween *, param1)->isPlugin && dyn_bool_site(&_dx8, NULL, AS3_NN(PropTween *, param1)->target, "onDisable")) {
		dyn_callv_site(&_dx9, NULL, AS3_NN(PropTween *, param1)->target, "onDisable", 0, NULL);
	}
}

void RoundPropsPlugin_add(RoundPropsPlugin *self, Any param1, const char *param2, Number param3, Number param4)
{
	AS3_SELF(self);
	TweenPlugin_addTween((TweenPlugin *)self, param1, param2, param3, any_num((param3 + param4)), param2);
	List_setU(self->overwriteProps, List_length(AS3_NN(As3List *, self->overwriteProps)), any_str(param2));
}

void RoundPropsPlugin_static_init(void)
{
}
