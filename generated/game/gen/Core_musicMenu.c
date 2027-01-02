/* Core_musicMenu.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Core_musicMenu_gvt = {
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
static const As3GcRef Core_musicMenu_gcRefs[] = {
	{(uint16_t)offsetof(Core_musicMenu, _listeners), 1},
	{(uint16_t)offsetof(Core_musicMenu, _dispatchTarget), 1},
	{(uint16_t)offsetof(Core_musicMenu, _pcm), 0},
	{(uint16_t)offsetof(Core_musicMenu, url), 0},
	{(uint16_t)offsetof(Core_musicMenu, id3), 0},
};
const As3Class Core_musicMenu_class = {
	"Core_musicMenu", &SoundAsset_class, (void *(*)(void))Core_musicMenu_new,
	.gvt = &Core_musicMenu_gvt,
	.gcRefs = Core_musicMenu_gcRefs,
	.gcRefCount = 5,
};

Core_musicMenu *Core_musicMenu_new(void)
{
	if (!Core_musicMenu_inited)
		Core_musicMenu_static_init();
	Core_musicMenu *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Core_musicMenu_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Core_musicMenu_ctor(self);
	return self;
}

void Core_musicMenu_ctor(Core_musicMenu *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/113_Core_musicMenu_Core_musicMenu.mp3");
}

bool Core_musicMenu_inited;
void Core_musicMenu_static_init(void)
{
	if (Core_musicMenu_inited)
		return;
	Core_musicMenu_inited = true;
	SoundAsset_static_init();
}
