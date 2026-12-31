/* Core_musicMain.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Core_musicMain_gvt = {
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
static const As3GcRef Core_musicMain_gcRefs[] = {
	{(uint16_t)offsetof(Core_musicMain, _listeners), 1},
	{(uint16_t)offsetof(Core_musicMain, _dispatchTarget), 1},
	{(uint16_t)offsetof(Core_musicMain, _pcm), 0},
	{(uint16_t)offsetof(Core_musicMain, url), 0},
	{(uint16_t)offsetof(Core_musicMain, id3), 1},
};
const As3Class Core_musicMain_class = {
	"Core_musicMain", &SoundAsset_class, (void *(*)(void))Core_musicMain_new,
	.gvt = &Core_musicMain_gvt,
	.gcRefs = Core_musicMain_gcRefs,
	.gcRefCount = 5,
};

Core_musicMain *Core_musicMain_new(void)
{
	if (!Core_musicMain_inited)
		Core_musicMain_static_init();
	Core_musicMain *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Core_musicMain_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Core_musicMain_ctor(self);
	return self;
}

void Core_musicMain_ctor(Core_musicMain *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/25_Core_musicMain_Core_musicMain.mp3");
}

bool Core_musicMain_inited;
void Core_musicMain_static_init(void)
{
	if (Core_musicMain_inited)
		return;
	Core_musicMain_inited = true;
	SoundAsset_static_init();
}
