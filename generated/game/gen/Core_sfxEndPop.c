/* Core_sfxEndPop.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Core_sfxEndPop_gvt = {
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
static const As3GcRef Core_sfxEndPop_gcRefs[] = {
	{(uint16_t)offsetof(Core_sfxEndPop, _listeners), 1},
	{(uint16_t)offsetof(Core_sfxEndPop, _dispatchTarget), 1},
	{(uint16_t)offsetof(Core_sfxEndPop, _pcm), 0},
	{(uint16_t)offsetof(Core_sfxEndPop, url), 0},
	{(uint16_t)offsetof(Core_sfxEndPop, id3), 1},
};
const As3Class Core_sfxEndPop_class = {
	"Core_sfxEndPop", &SoundAsset_class, (void *(*)(void))Core_sfxEndPop_new,
	.gvt = &Core_sfxEndPop_gvt,
	.gcRefs = Core_sfxEndPop_gcRefs,
	.gcRefCount = 5,
};

Core_sfxEndPop *Core_sfxEndPop_new(void)
{
	if (!Core_sfxEndPop_inited)
		Core_sfxEndPop_static_init();
	Core_sfxEndPop *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Core_sfxEndPop_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Core_sfxEndPop_ctor(self);
	return self;
}

void Core_sfxEndPop_ctor(Core_sfxEndPop *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/76_Core_sfxEndPop_Core_sfxEndPop.mp3");
}

bool Core_sfxEndPop_inited;
void Core_sfxEndPop_static_init(void)
{
	if (Core_sfxEndPop_inited)
		return;
	Core_sfxEndPop_inited = true;
	SoundAsset_static_init();
}
