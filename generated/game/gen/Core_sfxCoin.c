/* Core_sfxCoin.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Core_sfxCoin_gvt = {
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
const As3Class Core_sfxCoin_class = {
	"Core_sfxCoin", &SoundAsset_class, (void *(*)(void))Core_sfxCoin_new,
	.gvt = &Core_sfxCoin_gvt,
};

Core_sfxCoin *Core_sfxCoin_new(void)
{
	if (!Core_sfxCoin_inited)
		Core_sfxCoin_static_init();
	Core_sfxCoin *self = as3_alloc_obj(sizeof *self);
	self->klass = &Core_sfxCoin_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Core_sfxCoin_ctor(self);
	return self;
}

void Core_sfxCoin_ctor(Core_sfxCoin *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/77_Core_sfxCoin_Core_sfxCoin.mp3");
}

bool Core_sfxCoin_inited;
void Core_sfxCoin_static_init(void)
{
	if (Core_sfxCoin_inited)
		return;
	Core_sfxCoin_inited = true;
	SoundAsset_static_init();
}
