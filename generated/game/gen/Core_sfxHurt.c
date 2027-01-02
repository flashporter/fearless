/* Core_sfxHurt.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Core_sfxHurt_gvt = {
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
static const As3GcRef Core_sfxHurt_gcRefs[] = {
	{(uint16_t)offsetof(Core_sfxHurt, _listeners), 1},
	{(uint16_t)offsetof(Core_sfxHurt, _dispatchTarget), 1},
	{(uint16_t)offsetof(Core_sfxHurt, _pcm), 0},
	{(uint16_t)offsetof(Core_sfxHurt, url), 0},
	{(uint16_t)offsetof(Core_sfxHurt, id3), 0},
};
const As3Class Core_sfxHurt_class = {
	"Core_sfxHurt", &SoundAsset_class, (void *(*)(void))Core_sfxHurt_new,
	.gvt = &Core_sfxHurt_gvt,
	.gcRefs = Core_sfxHurt_gcRefs,
	.gcRefCount = 5,
};

Core_sfxHurt *Core_sfxHurt_new(void)
{
	if (!Core_sfxHurt_inited)
		Core_sfxHurt_static_init();
	Core_sfxHurt *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Core_sfxHurt_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Core_sfxHurt_ctor(self);
	return self;
}

void Core_sfxHurt_ctor(Core_sfxHurt *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/78_Core_sfxHurt_Core_sfxHurt.mp3");
}

bool Core_sfxHurt_inited;
void Core_sfxHurt_static_init(void)
{
	if (Core_sfxHurt_inited)
		return;
	Core_sfxHurt_inited = true;
	SoundAsset_static_init();
}
