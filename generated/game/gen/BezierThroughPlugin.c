/* com/greensock/plugins/BezierThroughPlugin.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number BezierThroughPlugin_API = 1;

static const GameVT BezierThroughPlugin_gvt = {
	.TweenPlugin_onInitTween = (void *)BezierThroughPlugin_onInitTween,
	.TweenPlugin_killProps = (void *)BezierPlugin_killProps,
	.TweenPlugin_set_changeFactor = (void *)BezierPlugin_set_changeFactor,
};
const As3Class BezierThroughPlugin_class = {
	"BezierThroughPlugin", &BezierPlugin_class, (void *(*)(void))BezierThroughPlugin_new,
	.gvt = &BezierThroughPlugin_gvt,
};

BezierThroughPlugin *BezierThroughPlugin_new(void)
{
	if (!BezierThroughPlugin_inited)
		BezierThroughPlugin_static_init();
	BezierThroughPlugin *self = as3_alloc_obj(sizeof *self);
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
	BezierPlugin_init((BezierPlugin *)self, param3, ((As3List *)any_to_obj(param2)), true);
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
