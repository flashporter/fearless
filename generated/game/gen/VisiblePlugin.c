/* com/greensock/plugins/VisiblePlugin.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */

Number VisiblePlugin_API = 1;

static const GameVT VisiblePlugin_gvt = {
	.TweenPlugin_onInitTween = (void *)VisiblePlugin_onInitTween,
	.TweenPlugin_killProps = (void *)TweenPlugin_killProps,
	.TweenPlugin_set_changeFactor = (void *)VisiblePlugin_set_changeFactor,
};
static const As3GcRef VisiblePlugin_gcRefs[] = {
	{(uint16_t)offsetof(VisiblePlugin, propName), 0},
	{(uint16_t)offsetof(VisiblePlugin, overwriteProps), 0},
	{(uint16_t)offsetof(VisiblePlugin, onInitAllProps), 1},
	{(uint16_t)offsetof(VisiblePlugin, onComplete), 1},
	{(uint16_t)offsetof(VisiblePlugin, onEnable), 1},
	{(uint16_t)offsetof(VisiblePlugin, onDisable), 1},
	{(uint16_t)offsetof(VisiblePlugin, _tweens), 0},
	{(uint16_t)offsetof(VisiblePlugin, _target), 1},
	{(uint16_t)offsetof(VisiblePlugin, _tween), 0},
};
const As3Class VisiblePlugin_class = {
	"VisiblePlugin", &TweenPlugin_class, (void *(*)(void))VisiblePlugin_new,
	.gvt = &VisiblePlugin_gvt,
	.gcRefs = VisiblePlugin_gcRefs,
	.gcRefCount = 9,
	.qualified = "com.greensock.plugins::VisiblePlugin",
};

VisiblePlugin *VisiblePlugin_new(void)
{
	VisiblePlugin *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &VisiblePlugin_class;
	self->priority = 0;
	AS3_STORE_WB_ANY(self->onInitAllProps, ANY_NULL);
	AS3_STORE_WB_ANY(self->onComplete, ANY_NULL);
	AS3_STORE_WB_ANY(self->onEnable, ANY_NULL);
	AS3_STORE_WB_ANY(self->onDisable, ANY_NULL);
	self->_changeFactor = 0;
	AS3_STORE_WB_ANY(self->_target, ANY_NULL);
	VisiblePlugin_ctor(self);
	return self;
}

void VisiblePlugin_ctor(VisiblePlugin *self)
{
	SUPER(TweenPlugin_ctor((TweenPlugin *)self));
	AS3_STORE_FIELD(const char *, self, self->propName, "visible");
	AS3_STORE_FIELD(As3List *, self, self->overwriteProps, LIST(any_str("visible")));
}

bool VisiblePlugin_onInitTween(VisiblePlugin *self, Any param1, Any param2, TweenLite *param3)
{
	VisiblePlugin *_t1;
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_target, param1);
	AS3_STORE_FIELD(TweenLite *, self, self->_tween, param3);
	self->_initVal = dyn_bool_site(&_dx1, NULL, self->_target, "visible");
	_t1 = self, AS3_NN(VisiblePlugin *, _t1)->_visible = any_to_bool(param2);
	return true;
	return false;
}

void VisiblePlugin_set_changeFactor(VisiblePlugin *self, Number param1)
{
	AS3_SELF(self);
	if ((param1 == 1) && (((AS3_NN(TweenLite *, self->_tween)->cachedDuration == AS3_NN(TweenLite *, self->_tween)->cachedTime) || (AS3_NN(TweenLite *, self->_tween)->cachedTime == 0)))) {
		dyn_set_site(&_dx2, NULL, self->_target, "visible", any_bool(self->_visible));
	} else {
		dyn_set_site(&_dx3, NULL, self->_target, "visible", any_bool(self->_initVal));
	}
}

void VisiblePlugin_static_init(void)
{
}
