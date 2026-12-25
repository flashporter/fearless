/* com/greensock/plugins/BevelFilterPlugin.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

Number BevelFilterPlugin_API = 1;
As3List *BevelFilterPlugin__propNames;

static const GameVT BevelFilterPlugin_gvt = {
	.TweenPlugin_onInitTween = (void *)BevelFilterPlugin_onInitTween,
	.TweenPlugin_killProps = (void *)TweenPlugin_killProps,
	.TweenPlugin_set_changeFactor = (void *)FilterPlugin_set_changeFactor,
};
static const As3GcRef BevelFilterPlugin_gcRefs[] = {
	{(uint16_t)offsetof(BevelFilterPlugin, propName), 0},
	{(uint16_t)offsetof(BevelFilterPlugin, overwriteProps), 0},
	{(uint16_t)offsetof(BevelFilterPlugin, onInitAllProps), 1},
	{(uint16_t)offsetof(BevelFilterPlugin, onComplete), 1},
	{(uint16_t)offsetof(BevelFilterPlugin, onEnable), 1},
	{(uint16_t)offsetof(BevelFilterPlugin, onDisable), 1},
	{(uint16_t)offsetof(BevelFilterPlugin, _tweens), 0},
	{(uint16_t)offsetof(BevelFilterPlugin, _target), 1},
	{(uint16_t)offsetof(BevelFilterPlugin, _type), 0},
	{(uint16_t)offsetof(BevelFilterPlugin, _filter), 0},
};
const As3Class BevelFilterPlugin_class = {
	"BevelFilterPlugin", &FilterPlugin_class, (void *(*)(void))BevelFilterPlugin_new,
	.gvt = &BevelFilterPlugin_gvt,
	.gcRefs = BevelFilterPlugin_gcRefs,
	.gcRefCount = 10,
	.qualified = "com.greensock.plugins::BevelFilterPlugin",
};

BevelFilterPlugin *BevelFilterPlugin_new(void)
{
	if (!BevelFilterPlugin_inited)
		BevelFilterPlugin_static_init();
	BevelFilterPlugin *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &BevelFilterPlugin_class;
	self->priority = 0;
	AS3_STORE_WB_ANY(self->onInitAllProps, ANY_NULL);
	AS3_STORE_WB_ANY(self->onComplete, ANY_NULL);
	AS3_STORE_WB_ANY(self->onEnable, ANY_NULL);
	AS3_STORE_WB_ANY(self->onDisable, ANY_NULL);
	self->_changeFactor = 0;
	AS3_STORE_WB_ANY(self->_target, ANY_NULL);
	BevelFilterPlugin_ctor(self);
	return self;
}

void BevelFilterPlugin_ctor(BevelFilterPlugin *self)
{
	SUPER(FilterPlugin_ctor((FilterPlugin *)self));
	AS3_STORE_FIELD(const char *, self, self->propName, "bevelFilter");
	AS3_STORE_FIELD(As3List *, self, self->overwriteProps, LIST(any_str("bevelFilter")));
}

bool BevelFilterPlugin_onInitTween(BevelFilterPlugin *self, Any param1, Any param2, TweenLite *param3)
{
	Any _t1;
	int32_t _t2;
	BitmapFilter *_t3;
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_target, param1);
	AS3_STORE_FIELD(const void *, self, self->_type, &BevelFilter_class);
	_t1 = param2, _t3 = (BitmapFilter *)BevelFilter_new(0, 0, 16777215, 0.5, 0, 0.5, 2, 2, 0, ((_t2 = AS3_INT(any_to_num(dyn_get_site(&_dx1, &BevelFilterPlugin_class, param2, "quality")))), (_t2 != 0) ? _t2 : 2), "inner", false), FilterPlugin_initFilter((FilterPlugin *)self, _t1, _t3, BevelFilterPlugin__propNames);
	return true;
	return false;
}

bool BevelFilterPlugin_inited;
void BevelFilterPlugin_static_init(void)
{
	if (BevelFilterPlugin_inited)
		return;
	BevelFilterPlugin_inited = true;
	BevelFilterPlugin__propNames = LIST(any_str("distance"), any_str("angle"), any_str("highlightColor"), any_str("highlightAlpha"), any_str("shadowColor"), any_str("shadowAlpha"), any_str("blurX"), any_str("blurY"), any_str("strength"), any_str("quality"));
}
