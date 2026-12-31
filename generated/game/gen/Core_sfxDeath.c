/* Core_sfxDeath.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Core_sfxDeath_gvt = {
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
static const As3GcRef Core_sfxDeath_gcRefs[] = {
	{(uint16_t)offsetof(Core_sfxDeath, _listeners), 1},
	{(uint16_t)offsetof(Core_sfxDeath, _dispatchTarget), 1},
	{(uint16_t)offsetof(Core_sfxDeath, _pcm), 0},
	{(uint16_t)offsetof(Core_sfxDeath, url), 0},
	{(uint16_t)offsetof(Core_sfxDeath, id3), 1},
};
const As3Class Core_sfxDeath_class = {
	"Core_sfxDeath", &SoundAsset_class, (void *(*)(void))Core_sfxDeath_new,
	.gvt = &Core_sfxDeath_gvt,
	.gcRefs = Core_sfxDeath_gcRefs,
	.gcRefCount = 5,
};

Core_sfxDeath *Core_sfxDeath_new(void)
{
	if (!Core_sfxDeath_inited)
		Core_sfxDeath_static_init();
	Core_sfxDeath *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Core_sfxDeath_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Core_sfxDeath_ctor(self);
	return self;
}

void Core_sfxDeath_ctor(Core_sfxDeath *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/24_Core_sfxDeath_Core_sfxDeath.mp3");
}

bool Core_sfxDeath_inited;
void Core_sfxDeath_static_init(void)
{
	if (Core_sfxDeath_inited)
		return;
	Core_sfxDeath_inited = true;
	SoundAsset_static_init();
}
