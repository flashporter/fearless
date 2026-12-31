/* Core_sfxJump3.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Core_sfxJump3_gvt = {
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
static const As3GcRef Core_sfxJump3_gcRefs[] = {
	{(uint16_t)offsetof(Core_sfxJump3, _listeners), 1},
	{(uint16_t)offsetof(Core_sfxJump3, _dispatchTarget), 1},
	{(uint16_t)offsetof(Core_sfxJump3, _pcm), 0},
	{(uint16_t)offsetof(Core_sfxJump3, url), 0},
	{(uint16_t)offsetof(Core_sfxJump3, id3), 1},
};
const As3Class Core_sfxJump3_class = {
	"Core_sfxJump3", &SoundAsset_class, (void *(*)(void))Core_sfxJump3_new,
	.gvt = &Core_sfxJump3_gvt,
	.gcRefs = Core_sfxJump3_gcRefs,
	.gcRefCount = 5,
};

Core_sfxJump3 *Core_sfxJump3_new(void)
{
	if (!Core_sfxJump3_inited)
		Core_sfxJump3_static_init();
	Core_sfxJump3 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Core_sfxJump3_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Core_sfxJump3_ctor(self);
	return self;
}

void Core_sfxJump3_ctor(Core_sfxJump3 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/75_Core_sfxJump3_Core_sfxJump3.mp3");
}

bool Core_sfxJump3_inited;
void Core_sfxJump3_static_init(void)
{
	if (Core_sfxJump3_inited)
		return;
	Core_sfxJump3_inited = true;
	SoundAsset_static_init();
}
