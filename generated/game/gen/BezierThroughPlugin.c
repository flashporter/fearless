/* com/greensock/plugins/BezierThroughPlugin.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number BezierThroughPlugin_API = 1;

static const GameVT BezierThroughPlugin_gvt = {
	.TweenPlugin_onInitTween = (void *)BezierThroughPlugin_onInitTween,
	.TweenPlugin_killProps = (void *)BezierPlugin_killProps,
	.TweenPlugin_set_changeFactor = (void *)BezierPlugin_set_changeFactor,
};
static const As3GcRef BezierThroughPlugin_gcRefs[] = {
	{(uint16_t)offsetof(BezierThroughPlugin, propName), 0},
	{(uint16_t)offsetof(BezierThroughPlugin, overwriteProps), 0},
	{(uint16_t)offsetof(BezierThroughPlugin, onInitAllProps), 1},
	{(uint16_t)offsetof(BezierThroughPlugin, onComplete), 1},
	{(uint16_t)offsetof(BezierThroughPlugin, onEnable), 1},
	{(uint16_t)offsetof(BezierThroughPlugin, onDisable), 1},
	{(uint16_t)offsetof(BezierThroughPlugin, _tweens), 0},
	{(uint16_t)offsetof(BezierThroughPlugin, _target), 1},
	{(uint16_t)offsetof(BezierThroughPlugin, _orientData), 0},
	{(uint16_t)offsetof(BezierThroughPlugin, _future), 1},
	{(uint16_t)offsetof(BezierThroughPlugin, _beziers), 1},
};
const As3Class BezierThroughPlugin_class = {
	"BezierThroughPlugin", &BezierPlugin_class, (void *(*)(void))BezierThroughPlugin_new,
	.gvt = &BezierThroughPlugin_gvt,
	.gcRefs = BezierThroughPlugin_gcRefs,
	.gcRefCount = 11,
	.qualified = "com.greensock.plugins::BezierThroughPlugin",
};

BezierThroughPlugin *BezierThroughPlugin_new(void)
{
	if (!BezierThroughPlugin_inited)
		BezierThroughPlugin_static_init();
	BezierThroughPlugin *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &BezierThroughPlugin_class;
	self->priority = 0;
	AS3_STORE_WB_ANY(self->onInitAllProps, ANY_NULL);
	AS3_STORE_WB_ANY(self->onComplete, ANY_NULL);
	AS3_STORE_WB_ANY(self->onEnable, ANY_NULL);
	AS3_STORE_WB_ANY(self->onDisable, ANY_NULL);
	self->_changeFactor = 0;
	AS3_STORE_WB_ANY(self->_target, ANY_NULL);
	AS3_STORE_WB_ANY(self->_beziers, ANY_NULL);
	BezierThroughPlugin_ctor(self);
	return self;
}

void BezierThroughPlugin_ctor(BezierThroughPlugin *self)
{
	SUPER(BezierPlugin_ctor((BezierPlugin *)self));
	AS3_STORE_FIELD(const char *, self, self->propName, "bezierThrough");
}

bool BezierThroughPlugin_onInitTween(BezierThroughPlugin *self, Any param1, Any param2, TweenLite *param3)
{
	AS3_SELF(self);
	if (!(as3_is(any_to_inst(param2), &As3List_class))) {
		return false;
	}
	BezierPlugin_init((BezierPlugin *)self, param3, (As3List *)as3_as(any_to_inst(param2), &As3List_class), true);
	return true;
	return false;
}

bool BezierThroughPlugin_inited;
void BezierThroughPlugin_static_init(void)
{
	if (BezierThroughPlugin_inited)
		return;
	BezierThroughPlugin_inited = true;
	BezierPlugin_static_init();
}
