/* com/greensock/plugins/DropShadowFilterPlugin.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

Number DropShadowFilterPlugin_API = 1;
As3List *DropShadowFilterPlugin__propNames;

static const GameVT DropShadowFilterPlugin_gvt = {
	.TweenPlugin_onInitTween = (void *)DropShadowFilterPlugin_onInitTween,
	.TweenPlugin_killProps = (void *)TweenPlugin_killProps,
	.TweenPlugin_set_changeFactor = (void *)FilterPlugin_set_changeFactor,
};
static const As3GcRef DropShadowFilterPlugin_gcRefs[] = {
	{(uint16_t)offsetof(DropShadowFilterPlugin, propName), 0},
	{(uint16_t)offsetof(DropShadowFilterPlugin, overwriteProps), 0},
	{(uint16_t)offsetof(DropShadowFilterPlugin, onInitAllProps), 1},
	{(uint16_t)offsetof(DropShadowFilterPlugin, onComplete), 1},
	{(uint16_t)offsetof(DropShadowFilterPlugin, onEnable), 1},
	{(uint16_t)offsetof(DropShadowFilterPlugin, onDisable), 1},
	{(uint16_t)offsetof(DropShadowFilterPlugin, _tweens), 0},
	{(uint16_t)offsetof(DropShadowFilterPlugin, _target), 1},
	{(uint16_t)offsetof(DropShadowFilterPlugin, _type), 0},
	{(uint16_t)offsetof(DropShadowFilterPlugin, _filter), 0},
};
const As3Class DropShadowFilterPlugin_class = {
	"DropShadowFilterPlugin", &FilterPlugin_class, (void *(*)(void))DropShadowFilterPlugin_new,
	.gvt = &DropShadowFilterPlugin_gvt,
	.gcRefs = DropShadowFilterPlugin_gcRefs,
	.gcRefCount = 10,
	.qualified = "com.greensock.plugins::DropShadowFilterPlugin",
};

DropShadowFilterPlugin *DropShadowFilterPlugin_new(void)
{
	if (!DropShadowFilterPlugin_inited)
		DropShadowFilterPlugin_static_init();
	DropShadowFilterPlugin *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &DropShadowFilterPlugin_class;
	self->priority = 0;
	AS3_STORE_WB_ANY(self->onInitAllProps, ANY_NULL);
	AS3_STORE_WB_ANY(self->onComplete, ANY_NULL);
	AS3_STORE_WB_ANY(self->onEnable, ANY_NULL);
	AS3_STORE_WB_ANY(self->onDisable, ANY_NULL);
	self->_changeFactor = 0;
	AS3_STORE_WB_ANY(self->_target, ANY_NULL);
	DropShadowFilterPlugin_ctor(self);
	return self;
}

void DropShadowFilterPlugin_ctor(DropShadowFilterPlugin *self)
{
	SUPER(FilterPlugin_ctor((FilterPlugin *)self));
	AS3_STORE_FIELD(const char *, self, self->propName, "dropShadowFilter");
	AS3_STORE_FIELD(As3List *, self, self->overwriteProps, LIST(any_str("dropShadowFilter")));
}

bool DropShadowFilterPlugin_onInitTween(DropShadowFilterPlugin *self, Any param1, Any param2, TweenLite *param3)
{
	Any _t1;
	int32_t _t2;
	int32_t _t3;
	BitmapFilter *_t4;
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_target, param1);
	AS3_STORE_FIELD(const void *, self, self->_type, &DropShadowFilter_class);
	_t1 = param2, _t4 = (BitmapFilter *)(_t3 = ((_t2 = AS3_INT(any_to_num(dyn_get_site(&_dx1, &DropShadowFilterPlugin_class, param2, "quality")))), (_t2 != 0) ? _t2 : 2), DropShadowFilter_new(0, 45, 0, 0, 0, 0, 1, _t3, dyn_bool_site(&_dx2, &DropShadowFilterPlugin_class, param2, "inner"), dyn_bool_site(&_dx3, &DropShadowFilterPlugin_class, param2, "knockout"), dyn_bool_site(&_dx4, &DropShadowFilterPlugin_class, param2, "hideObject"))), FilterPlugin_initFilter((FilterPlugin *)self, _t1, _t4, DropShadowFilterPlugin__propNames);
	return true;
	return false;
}

bool DropShadowFilterPlugin_inited;
void DropShadowFilterPlugin_static_init(void)
{
	if (DropShadowFilterPlugin_inited)
		return;
	DropShadowFilterPlugin_inited = true;
	DropShadowFilterPlugin__propNames = LIST(any_str("distance"), any_str("angle"), any_str("color"), any_str("alpha"), any_str("blurX"), any_str("blurY"), any_str("strength"), any_str("quality"), any_str("inner"), any_str("knockout"), any_str("hideObject"));
}
