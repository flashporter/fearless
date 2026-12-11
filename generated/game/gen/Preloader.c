/* Preloader.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number Preloader__DisplayObject_get_x(void *self);
static Number Preloader__DisplayObject_get_y(void *self);
static Number Preloader__DisplayObject_get_z(void *self);
static Number Preloader__DisplayObject_get_rotationX(void *self);
static Number Preloader__DisplayObject_get_rotationY(void *self);
static Number Preloader__DisplayObject_get_rotationZ(void *self);
static Number Preloader__DisplayObject_get_scaleX(void *self);
static Number Preloader__DisplayObject_get_scaleY(void *self);
static Number Preloader__DisplayObject_get_scaleZ(void *self);

static const GameVT Preloader_gvt = {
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
	.DisplayObject_get_x = (void *)Preloader__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)Preloader__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)Preloader__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)Preloader__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)Preloader__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)Preloader__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)Preloader__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)Preloader__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)Preloader__DisplayObject_get_scaleZ,
};
const As3Class Preloader_class = {
	"Preloader", &FlxPreloader_class, (void *(*)(void))Preloader_new,
	.gvt = &Preloader_gvt,
};

Preloader *Preloader_new(void)
{
	if (!Preloader_inited)
		Preloader_static_init();
	Preloader *self = as3_alloc_obj(sizeof *self);
	self->klass = &Preloader_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	self->ldpercent = NAN;
	self->minDisplayTime = NAN;
	self->mochiWait = false;
	self->mochiPercent = 0;
	self->startTime = 0;
	AS3_STORE_WB_ANY(self->extobj, ANY_NULL);
	AS3_STORE_FIELD(LoaderMax *, self, self->extqueue, NULL);
	self->extdone = true;
	self->fct = 0;
	Preloader_ctor(self);
	return self;
}

void Preloader_ctor(Preloader *self)
{
	AS3_STORE_FIELD(const char *, self, self->className, "Main");
	AS3_STORE_FIELD(const char *, self, self->myURL, "uploads.ungrounded.net");
	AS3_STORE_FIELD(const char *, self, self->fullURL, "http://www.newgrounds.com/portal/view/619262");
	SUPER(FlxPreloader_ctor((FlxPreloader *)self));
	self->minDisplayTime = 8;
}

bool Preloader_inited;
void Preloader_static_init(void)
{
	if (Preloader_inited)
		return;
	Preloader_inited = true;
	FlxPreloader_static_init();
}

static Number Preloader__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number Preloader__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number Preloader__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number Preloader__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number Preloader__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number Preloader__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number Preloader__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number Preloader__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number Preloader__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
