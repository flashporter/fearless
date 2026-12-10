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
const As3Class AutoAlphaPlugin_class = {
	"AutoAlphaPlugin", &TweenPlugin_class, (void *(*)(void))AutoAlphaPlugin_new,
	.gvt = &AutoAlphaPlugin_gvt,
};

AutoAlphaPlugin *AutoAlphaPlugin_new(void)
{
	AutoAlphaPlugin *self = as3_alloc_obj(sizeof *self);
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
	AS3_SELF(self);
	SUPER(TweenPlugin_killProps((TweenPlugin *)self, param1));
	self->_ignoreVisible = dyn_has_in(AS3_SCOPE_PUBLIC, param1, any_str("visible"));
}

void AutoAlphaPlugin_set_changeFactor(AutoAlphaPlugin *self, Number param1)
{
	AS3_SELF(self);
	TweenPlugin_updateTweens((TweenPlugin *)self, param1);
	if (!self->_ignoreVisible) {
		dyn_set_site(&_dx3, NULL, self->_target, "visible", any_bool(!any_eq(dyn_get_site(&_dx2, NULL, self->_target, "alpha"), any_num(0))));
	}
}

void AutoAlphaPlugin_static_init(void)
{
}
