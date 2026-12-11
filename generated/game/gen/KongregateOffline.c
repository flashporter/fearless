/* flash/display/KongregateOffline.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number KongregateOffline__DisplayObject_get_x(void *self);
static Number KongregateOffline__DisplayObject_get_y(void *self);
static Number KongregateOffline__DisplayObject_get_z(void *self);
static Number KongregateOffline__DisplayObject_get_rotationX(void *self);
static Number KongregateOffline__DisplayObject_get_rotationY(void *self);
static Number KongregateOffline__DisplayObject_get_rotationZ(void *self);
static Number KongregateOffline__DisplayObject_get_scaleX(void *self);
static Number KongregateOffline__DisplayObject_get_scaleY(void *self);
static Number KongregateOffline__DisplayObject_get_scaleZ(void *self);

static const GameVT KongregateOffline_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)MovieClip_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_get_rotation = (void *)DisplayObject_get_rotation,
	.DisplayObject_set_rotation = (void *)DisplayObject_set_rotation,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_renderTree = (void *)MovieClip_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
	.DisplayObject_get_x = (void *)KongregateOffline__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)KongregateOffline__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)KongregateOffline__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)KongregateOffline__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)KongregateOffline__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)KongregateOffline__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)KongregateOffline__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)KongregateOffline__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)KongregateOffline__DisplayObject_get_scaleZ,
};
const As3Class KongregateOffline_class = {
	"KongregateOffline", &MovieClip_class, (void *(*)(void))KongregateOffline_new,
	.gvt = &KongregateOffline_gvt,
};

KongregateOffline *KongregateOffline_new(void)
{
	if (!KongregateOffline_inited)
		KongregateOffline_static_init();
	KongregateOffline *self = as3_alloc_obj(sizeof *self);
	self->klass = &KongregateOffline_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	KongregateOffline_fields((KongregateOffline *)self);
	KongregateOffline_ctor(self);
	return self;
}

void KongregateOffline_ctor(KongregateOffline *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
}

bool KongregateOffline_isApiUrl(const char *url)
{
	return ((url != NULL) && (as3_str_indexOf(AS3_NN(const char *, as3_str_toLowerCase(AS3_NN(const char *, url))), "kongregate.com/flash/api", 0) >= 0));
	return false;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void KongregateOffline_fields(KongregateOffline *self)
{
	AS3_STORE_FIELD(KongregateOfflinePart *, self, self->services, KongregateOfflinePart_new());
	AS3_STORE_FIELD(KongregateOfflinePart *, self, self->user, KongregateOfflinePart_new());
	AS3_STORE_FIELD(KongregateOfflinePart *, self, self->scores, KongregateOfflinePart_new());
	AS3_STORE_FIELD(KongregateOfflinePart *, self, self->stats, KongregateOfflinePart_new());
	AS3_STORE_FIELD(KongregateOfflinePart *, self, self->mtx, KongregateOfflinePart_new());
	AS3_STORE_FIELD(KongregateOfflinePart *, self, self->sharedContent, KongregateOfflinePart_new());
	AS3_STORE_FIELD(KongregateOfflinePart *, self, self->images, KongregateOfflinePart_new());
}

bool KongregateOffline_inited;
void KongregateOffline_static_init(void)
{
	if (KongregateOffline_inited)
		return;
	KongregateOffline_inited = true;
	MovieClip_static_init();
}

static Number KongregateOffline__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number KongregateOffline__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number KongregateOffline__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number KongregateOffline__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number KongregateOffline__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number KongregateOffline__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number KongregateOffline__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number KongregateOffline__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number KongregateOffline__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
