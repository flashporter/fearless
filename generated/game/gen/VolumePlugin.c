/* com/greensock/plugins/VolumePlugin.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

Number VolumePlugin_API = 1;

static const GameVT VolumePlugin_gvt = {
	.TweenPlugin_onInitTween = (void *)VolumePlugin_onInitTween,
	.TweenPlugin_killProps = (void *)TweenPlugin_killProps,
	.TweenPlugin_set_changeFactor = (void *)VolumePlugin_set_changeFactor,
};
static const As3GcRef VolumePlugin_gcRefs[] = {
	{(uint16_t)offsetof(VolumePlugin, propName), 0},
	{(uint16_t)offsetof(VolumePlugin, overwriteProps), 0},
	{(uint16_t)offsetof(VolumePlugin, onInitAllProps), 1},
	{(uint16_t)offsetof(VolumePlugin, onComplete), 1},
	{(uint16_t)offsetof(VolumePlugin, onEnable), 1},
	{(uint16_t)offsetof(VolumePlugin, onDisable), 1},
	{(uint16_t)offsetof(VolumePlugin, _tweens), 0},
	{(uint16_t)offsetof(VolumePlugin, _target), 1},
	{(uint16_t)offsetof(VolumePlugin, _st), 0},
};
const As3Class VolumePlugin_class = {
	"VolumePlugin", &TweenPlugin_class, (void *(*)(void))VolumePlugin_new,
	.gvt = &VolumePlugin_gvt,
	.gcRefs = VolumePlugin_gcRefs,
	.gcRefCount = 9,
	.qualified = "com.greensock.plugins::VolumePlugin",
};

VolumePlugin *VolumePlugin_new(void)
{
	VolumePlugin *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &VolumePlugin_class;
	self->priority = 0;
	AS3_STORE_WB_ANY(self->onInitAllProps, ANY_NULL);
	AS3_STORE_WB_ANY(self->onComplete, ANY_NULL);
	AS3_STORE_WB_ANY(self->onEnable, ANY_NULL);
	AS3_STORE_WB_ANY(self->onDisable, ANY_NULL);
	self->_changeFactor = 0;
	AS3_STORE_WB_ANY(self->_target, ANY_NULL);
	VolumePlugin_ctor(self);
	return self;
}

void VolumePlugin_ctor(VolumePlugin *self)
{
	SUPER(TweenPlugin_ctor((TweenPlugin *)self));
	AS3_STORE_FIELD(const char *, self, self->propName, "volume");
	AS3_STORE_FIELD(As3List *, self, self->overwriteProps, LIST(any_str("volume")));
}

bool VolumePlugin_onInitTween(VolumePlugin *self, Any param1, Any param2, TweenLite *param3)
{
	AS3_SELF(self);
	if ((isnan((Number)(any_to_num(param2))) || dyn_has_in(AS3_SCOPE_PUBLIC, param1, any_str("volume"))) || !(dyn_has_in(AS3_SCOPE_PUBLIC, param1, any_str("soundTransform")))) {
		return false;
	}
	AS3_STORE_WB_ANY(self->_target, param1);
	AS3_STORE_FIELD(SoundTransform *, self, self->_st, AS3_ANY_TO(SoundTransform *, dyn_get_site(&_dx1, NULL, self->_target, "soundTransform"), &SoundTransform_class));
	TweenPlugin_addTween((TweenPlugin *)self, any_obj(self->_st), "volume", AS3_NN(SoundTransform *, self->_st)->volume, param2, "volume");
	return true;
	return false;
}

void VolumePlugin_set_changeFactor(VolumePlugin *self, Number param1)
{
	AS3_SELF(self);
	TweenPlugin_updateTweens((TweenPlugin *)self, param1);
	dyn_set_site(&_dx2, NULL, self->_target, "soundTransform", any_obj(self->_st));
}

void VolumePlugin_static_init(void)
{
}
