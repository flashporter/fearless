/* Core_sfxMedal.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Core_sfxMedal_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef Core_sfxMedal_gcRefs[] = {
	{(uint16_t)offsetof(Core_sfxMedal, _listeners), 1},
	{(uint16_t)offsetof(Core_sfxMedal, _dispatchTarget), 1},
	{(uint16_t)offsetof(Core_sfxMedal, _pcm), 0},
	{(uint16_t)offsetof(Core_sfxMedal, url), 0},
	{(uint16_t)offsetof(Core_sfxMedal, id3), 1},
};
const As3Class Core_sfxMedal_class = {
	"Core_sfxMedal", &SoundAsset_class, (void *(*)(void))Core_sfxMedal_new,
	.gvt = &Core_sfxMedal_gvt,
	.gcRefs = Core_sfxMedal_gcRefs,
	.gcRefCount = 5,
};

Core_sfxMedal *Core_sfxMedal_new(void)
{
	if (!Core_sfxMedal_inited)
		Core_sfxMedal_static_init();
	Core_sfxMedal *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Core_sfxMedal_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Core_sfxMedal_ctor(self);
	return self;
}

void Core_sfxMedal_ctor(Core_sfxMedal *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/26_Core_sfxMedal_Core_sfxMedal.mp3");
}

bool Core_sfxMedal_inited;
void Core_sfxMedal_static_init(void)
{
	if (Core_sfxMedal_inited)
		return;
	Core_sfxMedal_inited = true;
	SoundAsset_static_init();
}
