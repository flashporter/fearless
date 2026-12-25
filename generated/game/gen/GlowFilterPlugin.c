/* com/greensock/plugins/GlowFilterPlugin.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

Number GlowFilterPlugin_API = 1;
As3List *GlowFilterPlugin__propNames;

static const GameVT GlowFilterPlugin_gvt = {
	.TweenPlugin_onInitTween = (void *)GlowFilterPlugin_onInitTween,
	.TweenPlugin_killProps = (void *)TweenPlugin_killProps,
	.TweenPlugin_set_changeFactor = (void *)FilterPlugin_set_changeFactor,
};
static const As3GcRef GlowFilterPlugin_gcRefs[] = {
	{(uint16_t)offsetof(GlowFilterPlugin, propName), 0},
	{(uint16_t)offsetof(GlowFilterPlugin, overwriteProps), 0},
	{(uint16_t)offsetof(GlowFilterPlugin, onInitAllProps), 1},
	{(uint16_t)offsetof(GlowFilterPlugin, onComplete), 1},
	{(uint16_t)offsetof(GlowFilterPlugin, onEnable), 1},
	{(uint16_t)offsetof(GlowFilterPlugin, onDisable), 1},
	{(uint16_t)offsetof(GlowFilterPlugin, _tweens), 0},
	{(uint16_t)offsetof(GlowFilterPlugin, _target), 1},
	{(uint16_t)offsetof(GlowFilterPlugin, _type), 0},
	{(uint16_t)offsetof(GlowFilterPlugin, _filter), 0},
};
const As3Class GlowFilterPlugin_class = {
	"GlowFilterPlugin", &FilterPlugin_class, (void *(*)(void))GlowFilterPlugin_new,
	.gvt = &GlowFilterPlugin_gvt,
	.gcRefs = GlowFilterPlugin_gcRefs,
	.gcRefCount = 10,
	.qualified = "com.greensock.plugins::GlowFilterPlugin",
};

GlowFilterPlugin *GlowFilterPlugin_new(void)
{
	if (!GlowFilterPlugin_inited)
		GlowFilterPlugin_static_init();
	GlowFilterPlugin *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GlowFilterPlugin_class;
	self->priority = 0;
	AS3_STORE_WB_ANY(self->onInitAllProps, ANY_NULL);
	AS3_STORE_WB_ANY(self->onComplete, ANY_NULL);
	AS3_STORE_WB_ANY(self->onEnable, ANY_NULL);
	AS3_STORE_WB_ANY(self->onDisable, ANY_NULL);
	self->_changeFactor = 0;
	AS3_STORE_WB_ANY(self->_target, ANY_NULL);
	GlowFilterPlugin_ctor(self);
	return self;
}

void GlowFilterPlugin_ctor(GlowFilterPlugin *self)
{
	SUPER(FilterPlugin_ctor((FilterPlugin *)self));
	AS3_STORE_FIELD(const char *, self, self->propName, "glowFilter");
	AS3_STORE_FIELD(As3List *, self, self->overwriteProps, LIST(any_str("glowFilter")));
}

bool GlowFilterPlugin_onInitTween(GlowFilterPlugin *self, Any param1, Any param2, TweenLite *param3)
{
	Any _t1;
	Number _t2;
	Number _t3;
	int32_t _t4;
	int32_t _t5;
	BitmapFilter *_t6;
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_target, param1);
	AS3_STORE_FIELD(const void *, self, self->_type, &GlowFilter_class);
	_t1 = param2, _t6 = (BitmapFilter *)(_t3 = ((_t2 = any_to_num(dyn_get_site(&_dx1, &GlowFilterPlugin_class, param2, "strength"))), as3_truthy(_t2) ? _t2 : 1), _t5 = ((_t4 = AS3_INT(any_to_num(dyn_get_site(&_dx2, &GlowFilterPlugin_class, param2, "quality")))), (_t4 != 0) ? _t4 : 2), GlowFilter_new(16777215, 0, 0, 0, _t3, _t5, dyn_bool_site(&_dx3, &GlowFilterPlugin_class, param2, "inner"), dyn_bool_site(&_dx4, &GlowFilterPlugin_class, param2, "knockout"))), FilterPlugin_initFilter((FilterPlugin *)self, _t1, _t6, GlowFilterPlugin__propNames);
	return true;
	return false;
}

bool GlowFilterPlugin_inited;
void GlowFilterPlugin_static_init(void)
{
	if (GlowFilterPlugin_inited)
		return;
	GlowFilterPlugin_inited = true;
	GlowFilterPlugin__propNames = LIST(any_str("color"), any_str("alpha"), any_str("blurX"), any_str("blurY"), any_str("strength"), any_str("quality"), any_str("inner"), any_str("knockout"));
}
