/* Core_sfxBurn.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Core_sfxBurn_gvt = {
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
static const As3GcRef Core_sfxBurn_gcRefs[] = {
	{(uint16_t)offsetof(Core_sfxBurn, _listeners), 1},
	{(uint16_t)offsetof(Core_sfxBurn, _dispatchTarget), 1},
	{(uint16_t)offsetof(Core_sfxBurn, _pcm), 0},
	{(uint16_t)offsetof(Core_sfxBurn, url), 0},
	{(uint16_t)offsetof(Core_sfxBurn, id3), 0},
};
const As3Class Core_sfxBurn_class = {
	"Core_sfxBurn", &SoundAsset_class, (void *(*)(void))Core_sfxBurn_new,
	.gvt = &Core_sfxBurn_gvt,
	.gcRefs = Core_sfxBurn_gcRefs,
	.gcRefCount = 5,
};

Core_sfxBurn *Core_sfxBurn_new(void)
{
	if (!Core_sfxBurn_inited)
		Core_sfxBurn_static_init();
	Core_sfxBurn *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Core_sfxBurn_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Core_sfxBurn_ctor(self);
	return self;
}

void Core_sfxBurn_ctor(Core_sfxBurn *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/23_Core_sfxBurn_Core_sfxBurn.mp3");
}

bool Core_sfxBurn_inited;
void Core_sfxBurn_static_init(void)
{
	if (Core_sfxBurn_inited)
		return;
	Core_sfxBurn_inited = true;
	SoundAsset_static_init();
}
