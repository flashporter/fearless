/* com/greensock/plugins/AutoAlphaPlugin.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */

Number AutoAlphaPlugin_API = 1;

static const GameVT AutoAlphaPlugin_gvt = {
	.TweenPlugin_onInitTween = (void *)AutoAlphaPlugin_onInitTween,
	.TweenPlugin_killProps = (void *)AutoAlphaPlugin_killProps,
	.TweenPlugin_set_changeFactor = (void *)AutoAlphaPlugin_set_changeFactor,
};
static const As3GcRef AutoAlphaPlugin_gcRefs[] = {
	{(uint16_t)offsetof(AutoAlphaPlugin, propName), 0},
	{(uint16_t)offsetof(AutoAlphaPlugin, overwriteProps), 0},
	{(uint16_t)offsetof(AutoAlphaPlugin, onInitAllProps), 1},
	{(uint16_t)offsetof(AutoAlphaPlugin, onComplete), 1},
	{(uint16_t)offsetof(AutoAlphaPlugin, onEnable), 1},
	{(uint16_t)offsetof(AutoAlphaPlugin, onDisable), 1},
	{(uint16_t)offsetof(AutoAlphaPlugin, _tweens), 0},
	{(uint16_t)offsetof(AutoAlphaPlugin, _target), 1},
};
const As3Class AutoAlphaPlugin_class = {
	"AutoAlphaPlugin", &TweenPlugin_class, (void *(*)(void))AutoAlphaPlugin_new,
	.gvt = &AutoAlphaPlugin_gvt,
	.gcRefs = AutoAlphaPlugin_gcRefs,
	.gcRefCount = 8,
	.qualified = "com.greensock.plugins::AutoAlphaPlugin",
};

AutoAlphaPlugin *AutoAlphaPlugin_new(void)
{
	AutoAlphaPlugin *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &AutoAlphaPlugin_class;
	self->priority = 0;
	AS3_STORE_WB_ANY(self->onInitAllProps, ANY_NULL);
	AS3_STORE_WB_ANY(self->onComplete, ANY_NULL);
	AS3_STORE_WB_ANY(self->onEnable, ANY_NULL);
	AS3_STORE_WB_ANY(self->onDisable, ANY_NULL);
	self->_changeFactor = 0;
	AS3_STORE_WB_ANY(self->_target, ANY_NULL);
	AutoAlphaPlugin_ctor(self);
	return self;
}

void AutoAlphaPlugin_ctor(AutoAlphaPlugin *self)
{
	SUPER(TweenPlugin_ctor((TweenPlugin *)self));
	AS3_STORE_FIELD(const char *, self, self->propName, "autoAlpha");
	AS3_STORE_FIELD(As3List *, self, self->overwriteProps, LIST(any_str("alpha"), any_str("visible")));
}

bool AutoAlphaPlugin_onInitTween(AutoAlphaPlugin *self, Any param1, Any param2, TweenLite *param3)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_target, param1);
	TweenPlugin_addTween((TweenPlugin *)self, param1, "alpha", any_to_num(dyn_get_site(&_dx1, NULL, param1, "alpha")), param2, "alpha");
	return true;
	return false;
}

void AutoAlphaPlugin_killProps(AutoAlphaPlugin *self, Any param1)
{
	AutoAlphaPlugin *_t1;
	AS3_SELF(self);
	SUPER(TweenPlugin_killProps((TweenPlugin *)self, param1));
	_t1 = self, AS3_NN(AutoAlphaPlugin *, _t1)->_ignoreVisible = dyn_has_in(AS3_SCOPE_PUBLIC, param1, any_str("visible"));
}

void AutoAlphaPlugin_set_changeFactor(AutoAlphaPlugin *self, Number param1)
{
	Any _t1;
	AS3_SELF(self);
	TweenPlugin_updateTweens((TweenPlugin *)self, param1);
	if (!self->_ignoreVisible) {
		_t1 = self->_target, dyn_set_site(&_dx3, NULL, _t1, "visible", any_bool(!any_eq(dyn_get_site(&_dx2, NULL, self->_target, "alpha"), any_num(0))));
	}
}

void AutoAlphaPlugin_static_init(void)
{
}
