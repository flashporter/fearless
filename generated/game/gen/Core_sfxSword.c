/* Core_sfxSword.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Core_sfxSword_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
const As3Class Core_sfxSword_class = {
	"Core_sfxSword", &SoundAsset_class, (void *(*)(void))Core_sfxSword_new,
	.gvt = &Core_sfxSword_gvt,
};

Core_sfxSword *Core_sfxSword_new(void)
{
	if (!Core_sfxSword_inited)
		Core_sfxSword_static_init();
	Core_sfxSword *self = as3_alloc_obj(sizeof *self);
	self->klass = &Core_sfxSword_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Core_sfxSword_ctor(self);
	return self;
}

void Core_sfxSword_ctor(Core_sfxSword *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/110_Core_sfxSword_Core_sfxSword.mp3");
}

bool Core_sfxSword_inited;
void Core_sfxSword_static_init(void)
{
	if (Core_sfxSword_inited)
		return;
	Core_sfxSword_inited = true;
	SoundAsset_static_init();
}
