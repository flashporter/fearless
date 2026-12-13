/* com/greensock/plugins/FrameLabelPlugin.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */

Number FrameLabelPlugin_API = 1;

static const GameVT FrameLabelPlugin_gvt = {
	.TweenPlugin_onInitTween = (void *)FrameLabelPlugin_onInitTween,
	.TweenPlugin_killProps = (void *)TweenPlugin_killProps,
	.TweenPlugin_set_changeFactor = (void *)FramePlugin_set_changeFactor,
};
static const As3GcRef FrameLabelPlugin_gcRefs[] = {
	{(uint16_t)offsetof(FrameLabelPlugin, propName), 0},
	{(uint16_t)offsetof(FrameLabelPlugin, overwriteProps), 0},
	{(uint16_t)offsetof(FrameLabelPlugin, onInitAllProps), 1},
	{(uint16_t)offsetof(FrameLabelPlugin, onComplete), 1},
	{(uint16_t)offsetof(FrameLabelPlugin, onEnable), 1},
	{(uint16_t)offsetof(FrameLabelPlugin, onDisable), 1},
	{(uint16_t)offsetof(FrameLabelPlugin, _tweens), 0},
	{(uint16_t)offsetof(FrameLabelPlugin, _target), 0},
};
const As3Class FrameLabelPlugin_class = {
	"FrameLabelPlugin", &FramePlugin_class, (void *(*)(void))FrameLabelPlugin_new,
	.gvt = &FrameLabelPlugin_gvt,
	.gcRefs = FrameLabelPlugin_gcRefs,
	.gcRefCount = 8,
};

FrameLabelPlugin *FrameLabelPlugin_new(void)
{
	FrameLabelPlugin *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FrameLabelPlugin_class;
	self->priority = 0;
	AS3_STORE_WB_ANY(self->onInitAllProps, ANY_NULL);
	AS3_STORE_WB_ANY(self->onComplete, ANY_NULL);
	AS3_STORE_WB_ANY(self->onEnable, ANY_NULL);
	AS3_STORE_WB_ANY(self->onDisable, ANY_NULL);
	self->_changeFactor = 0;
	FrameLabelPlugin_ctor(self);
	return self;
}

void FrameLabelPlugin_ctor(FrameLabelPlugin *self)
{
	SUPER(FramePlugin_ctor((FramePlugin *)self));
	AS3_STORE_FIELD(const char *, self, self->propName, "frameLabel");
}

bool FrameLabelPlugin_onInitTween(FrameLabelPlugin *self, Any param1, Any param2, TweenLite *param3)
{
	As3List *_loc4_ = NULL;
	const char *_loc5_ = NULL;
	int32_t _loc6_ = 0;
	Number _loc7_ = NAN;
	AS3_SELF(self);
	if (as3_is((void *)(intptr_t)(!(any_to_bool(AS3_NN(TweenLite *, param3)->target))), &MovieClip_class)) {
		return false;
	}
	AS3_STORE_FIELD(MovieClip *, self, self->_target, AS3_AS(any_to_inst(param1), MovieClip));
	self->frame = MovieClip_get_currentFrame(self->_target);
	_loc4_ = ((As3List *)any_to_obj(dyn_get_site(&_dx1, NULL, any_obj(self->_target), "currentLabels")));
	_loc5_ = any_coerce_str(param2);
	_loc6_ = MovieClip_get_currentFrame(self->_target);
	_loc7_ = (int32_t)(AS3_NN(As3List *, _loc4_)->length);
	while (as3_truthy(_loc7_--)) {
		if (as3_streq(any_to_str(dyn_get_site(&_dx2, NULL, List_get(_loc4_, AS3_INT(_loc7_)), "name")), _loc5_)) {
			_loc6_ = AS3_INT(any_to_num(dyn_get_site(&_dx3, NULL, List_get(_loc4_, AS3_INT(_loc7_)), "frame")));
			break;
		}
	}
	if (self->frame != _loc6_) {
		TweenPlugin_addTween((TweenPlugin *)self, any_obj(self), "frame", self->frame, any_num(_loc6_), "frame");
	}
	return true;
	return false;
}

void FrameLabelPlugin_static_init(void)
{
}
