/* Core_sfxJump1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Core_sfxJump1_gvt = {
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
static const As3GcRef Core_sfxJump1_gcRefs[] = {
	{(uint16_t)offsetof(Core_sfxJump1, _listeners), 1},
	{(uint16_t)offsetof(Core_sfxJump1, _dispatchTarget), 1},
	{(uint16_t)offsetof(Core_sfxJump1, _pcm), 0},
	{(uint16_t)offsetof(Core_sfxJump1, url), 0},
	{(uint16_t)offsetof(Core_sfxJump1, id3), 0},
};
const As3Class Core_sfxJump1_class = {
	"Core_sfxJump1", &SoundAsset_class, (void *(*)(void))Core_sfxJump1_new,
	.gvt = &Core_sfxJump1_gvt,
	.gcRefs = Core_sfxJump1_gcRefs,
	.gcRefCount = 5,
};

Core_sfxJump1 *Core_sfxJump1_new(void)
{
	if (!Core_sfxJump1_inited)
		Core_sfxJump1_static_init();
	Core_sfxJump1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Core_sfxJump1_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Core_sfxJump1_ctor(self);
	return self;
}

void Core_sfxJump1_ctor(Core_sfxJump1 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/111_Core_sfxJump1_Core_sfxJump1.mp3");
}

bool Core_sfxJump1_inited;
void Core_sfxJump1_static_init(void)
{
	if (Core_sfxJump1_inited)
		return;
	Core_sfxJump1_inited = true;
	SoundAsset_static_init();
}
