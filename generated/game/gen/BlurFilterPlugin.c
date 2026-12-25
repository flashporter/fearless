/* com/greensock/plugins/BlurFilterPlugin.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

Number BlurFilterPlugin_API = 1;
As3List *BlurFilterPlugin__propNames;

static const GameVT BlurFilterPlugin_gvt = {
	.TweenPlugin_onInitTween = (void *)BlurFilterPlugin_onInitTween,
	.TweenPlugin_killProps = (void *)TweenPlugin_killProps,
	.TweenPlugin_set_changeFactor = (void *)FilterPlugin_set_changeFactor,
};
static const As3GcRef BlurFilterPlugin_gcRefs[] = {
	{(uint16_t)offsetof(BlurFilterPlugin, propName), 0},
	{(uint16_t)offsetof(BlurFilterPlugin, overwriteProps), 0},
	{(uint16_t)offsetof(BlurFilterPlugin, onInitAllProps), 1},
	{(uint16_t)offsetof(BlurFilterPlugin, onComplete), 1},
	{(uint16_t)offsetof(BlurFilterPlugin, onEnable), 1},
	{(uint16_t)offsetof(BlurFilterPlugin, onDisable), 1},
	{(uint16_t)offsetof(BlurFilterPlugin, _tweens), 0},
	{(uint16_t)offsetof(BlurFilterPlugin, _target), 1},
	{(uint16_t)offsetof(BlurFilterPlugin, _type), 0},
	{(uint16_t)offsetof(BlurFilterPlugin, _filter), 0},
};
const As3Class BlurFilterPlugin_class = {
	"BlurFilterPlugin", &FilterPlugin_class, (void *(*)(void))BlurFilterPlugin_new,
	.gvt = &BlurFilterPlugin_gvt,
	.gcRefs = BlurFilterPlugin_gcRefs,
	.gcRefCount = 10,
	.qualified = "com.greensock.plugins::BlurFilterPlugin",
};

BlurFilterPlugin *BlurFilterPlugin_new(void)
{
	if (!BlurFilterPlugin_inited)
		BlurFilterPlugin_static_init();
	BlurFilterPlugin *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &BlurFilterPlugin_class;
	self->priority = 0;
	AS3_STORE_WB_ANY(self->onInitAllProps, ANY_NULL);
	AS3_STORE_WB_ANY(self->onComplete, ANY_NULL);
	AS3_STORE_WB_ANY(self->onEnable, ANY_NULL);
	AS3_STORE_WB_ANY(self->onDisable, ANY_NULL);
	self->_changeFactor = 0;
	AS3_STORE_WB_ANY(self->_target, ANY_NULL);
	BlurFilterPlugin_ctor(self);
	return self;
}

void BlurFilterPlugin_ctor(BlurFilterPlugin *self)
{
	SUPER(FilterPlugin_ctor((FilterPlugin *)self));
	AS3_STORE_FIELD(const char *, self, self->propName, "blurFilter");
	AS3_STORE_FIELD(As3List *, self, self->overwriteProps, LIST(any_str("blurFilter")));
}

bool BlurFilterPlugin_onInitTween(BlurFilterPlugin *self, Any param1, Any param2, TweenLite *param3)
{
	Any _t1;
	int32_t _t2;
	BitmapFilter *_t3;
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_target, param1);
	AS3_STORE_FIELD(const void *, self, self->_type, &BlurFilter_class);
	_t1 = param2, _t3 = (BitmapFilter *)BlurFilter_new(0, 0, ((_t2 = AS3_INT(any_to_num(dyn_get_site(&_dx1, &BlurFilterPlugin_class, param2, "quality")))), (_t2 != 0) ? _t2 : 2)), FilterPlugin_initFilter((FilterPlugin *)self, _t1, _t3, BlurFilterPlugin__propNames);
	return true;
	return false;
}

bool BlurFilterPlugin_inited;
void BlurFilterPlugin_static_init(void)
{
	if (BlurFilterPlugin_inited)
		return;
	BlurFilterPlugin_inited = true;
	BlurFilterPlugin__propNames = LIST(any_str("blurX"), any_str("blurY"), any_str("quality"));
}
