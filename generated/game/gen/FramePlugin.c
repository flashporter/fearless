/* com/greensock/plugins/FramePlugin.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number FramePlugin_API = 1;

static const GameVT FramePlugin_gvt = {
	.TweenPlugin_onInitTween = (void *)FramePlugin_onInitTween,
	.TweenPlugin_killProps = (void *)TweenPlugin_killProps,
	.TweenPlugin_set_changeFactor = (void *)FramePlugin_set_changeFactor,
};
static const As3GcRef FramePlugin_gcRefs[] = {
	{(uint16_t)offsetof(FramePlugin, propName), 0},
	{(uint16_t)offsetof(FramePlugin, overwriteProps), 0},
	{(uint16_t)offsetof(FramePlugin, onInitAllProps), 1},
	{(uint16_t)offsetof(FramePlugin, onComplete), 1},
	{(uint16_t)offsetof(FramePlugin, onEnable), 1},
	{(uint16_t)offsetof(FramePlugin, onDisable), 1},
	{(uint16_t)offsetof(FramePlugin, _tweens), 0},
	{(uint16_t)offsetof(FramePlugin, _target), 0},
};
const As3Class FramePlugin_class = {
	"FramePlugin", &TweenPlugin_class, (void *(*)(void))FramePlugin_new,
	.gvt = &FramePlugin_gvt,
	.gcRefs = FramePlugin_gcRefs,
	.gcRefCount = 8,
	.qualified = "com.greensock.plugins::FramePlugin",
};

FramePlugin *FramePlugin_new(void)
{
	FramePlugin *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FramePlugin_class;
	self->priority = 0;
	AS3_STORE_WB_ANY(self->onInitAllProps, ANY_NULL);
	AS3_STORE_WB_ANY(self->onComplete, ANY_NULL);
	AS3_STORE_WB_ANY(self->onEnable, ANY_NULL);
	AS3_STORE_WB_ANY(self->onDisable, ANY_NULL);
	self->_changeFactor = 0;
	FramePlugin_ctor(self);
	return self;
}

void FramePlugin_ctor(FramePlugin *self)
{
	SUPER(TweenPlugin_ctor((TweenPlugin *)self));
	AS3_STORE_FIELD(const char *, self, self->propName, "frame");
	AS3_STORE_FIELD(As3List *, self, self->overwriteProps, LIST(any_str("frame"), any_str("frameLabel")));
	self->round_ = true;
}

bool FramePlugin_onInitTween(FramePlugin *self, Any param1, Any param2, TweenLite *param3)
{
	AS3_SELF(self);
	if (!(as3_is(any_to_inst(param1), &MovieClip_class)) || isnan((Number)(any_to_num(param2)))) {
		return false;
	}
	AS3_STORE_FIELD(MovieClip *, self, self->_target, AS3_AS(any_to_inst(param1), MovieClip));
	self->frame = MovieClip_get_currentFrame(self->_target);
	TweenPlugin_addTween((TweenPlugin *)self, any_obj(self), "frame", self->frame, param2, "frame");
	return true;
	return false;
}

void FramePlugin_set_changeFactor(FramePlugin *self, Number param1)
{
	AS3_SELF(self);
	TweenPlugin_updateTweens((TweenPlugin *)self, param1);
	MovieClip_gotoAndStop((MovieClip *)self->_target, any_num(self->frame), NULL);
}

void FramePlugin_static_init(void)
{
}
