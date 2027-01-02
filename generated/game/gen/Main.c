/* Main.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number Main__DisplayObject_get_x(void *self);
static Number Main__DisplayObject_get_y(void *self);
static Number Main__DisplayObject_get_z(void *self);
static Number Main__DisplayObject_get_rotationX(void *self);
static Number Main__DisplayObject_get_rotationY(void *self);
static Number Main__DisplayObject_get_rotationZ(void *self);
static Number Main__DisplayObject_get_scaleX(void *self);
static Number Main__DisplayObject_get_scaleY(void *self);
static Number Main__DisplayObject_get_scaleZ(void *self);

static const GameVT Main_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.DisplayObject_dropPictures = (void *)DisplayObject_dropPictures,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.DisplayObject_renderLayered = (void *)DisplayObjectContainer_renderLayered,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_get_rotation = (void *)DisplayObject_get_rotation,
	.DisplayObject_set_rotation = (void *)DisplayObject_set_rotation,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_addPoints = (void *)DisplayObjectContainer_addPoints,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObjectContainer_underChildren,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_contentDrawn = (void *)Sprite_contentDrawn,
	.DisplayObject_contentPolygons = (void *)Sprite_contentPolygons,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.DisplayObject_filterReach = (void *)DisplayObjectContainer_filterReach,
	.EventDispatcher_nativeHears = (void *)DisplayObjectContainer_nativeHears,
	.DisplayObjectContainer_mouseArea = (void *)Sprite_mouseArea,
	.InteractiveObject_tabByItself = (void *)Sprite_tabByItself,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
	.DisplayObject_get_x = (void *)Main__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)Main__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)Main__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)Main__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)Main__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)Main__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)Main__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)Main__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)Main__DisplayObject_get_scaleZ,
};
static const As3GcRef Main_gcRefs[] = {
	{(uint16_t)offsetof(Main, _listeners), 1},
	{(uint16_t)offsetof(Main, _dispatchTarget), 1},
	{(uint16_t)offsetof(Main, name), 0},
	{(uint16_t)offsetof(Main, _mask), 0},
	{(uint16_t)offsetof(Main, _maskOwner), 0},
	{(uint16_t)offsetof(Main, _parent), 0},
	{(uint16_t)offsetof(Main, loadedBy), 0},
	{(uint16_t)offsetof(Main, blendMode), 0},
	{(uint16_t)offsetof(Main, ownFilters), 0},
	{(uint16_t)offsetof(Main, scrollRect), 0},
	{(uint16_t)offsetof(Main, opaqueBackground), 1},
	{(uint16_t)offsetof(Main, accessibilityProperties), 1},
	{(uint16_t)offsetof(Main, scale9Grid), 0},
	{(uint16_t)offsetof(Main, _clipBd), 0},
	{(uint16_t)offsetof(Main, _filterBd), 0},
	{(uint16_t)offsetof(Main, _filterSrcBd), 0},
	{(uint16_t)offsetof(Main, _filterLocBd), 0},
	{(uint16_t)offsetof(Main, _cacheBd), 0},
	{(uint16_t)offsetof(Main, _ct), 0},
	{(uint16_t)offsetof(Main, nativeProjection), 1},
	{(uint16_t)offsetof(Main, _hitBox), 0},
	{(uint16_t)offsetof(Main, holder), 0},
	{(uint16_t)offsetof(Main, focusRect), 1},
	{(uint16_t)offsetof(Main, contextMenu), 1},
	{(uint16_t)offsetof(Main, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Main, _children), 0},
	{(uint16_t)offsetof(Main, _outline), 0},
	{(uint16_t)offsetof(Main, _still), 0},
	{(uint16_t)offsetof(Main, hitArea), 0},
	{(uint16_t)offsetof(Main, _soundTransform), 0},
	{(uint16_t)offsetof(Main, _graphics), 0},
	{(uint16_t)offsetof(Main, _dropTarget), 0},
};
const As3Class Main_class = {
	"Main", &Sprite_class, (void *(*)(void))Main_new,
	.gvt = &Main_gvt,
	.gcRefs = Main_gcRefs,
	.gcRefCount = 32,
};

Main *Main_new(void)
{
	if (!Main_inited)
		Main_static_init();
	Main *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Main_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	Main_ctor(self);
	return self;
}

void Main_ctor(Main *self)
{
	SUPER(Sprite_ctor((Sprite *)self));
	if (DisplayObject_get_stage((DisplayObject *)self) != NULL) {
		Main_init((Main *)self, NULL);
	} else {
		V_EventDispatcher_addEventListener(self, Event_ADDED_TO_STAGE, any_fn(self, (void *)Main_init), false, 0, false);
	}
}

void Main_init(Main *self, Event *param1)
{
	Core *_loc2_ = NULL;
	AS3_SELF(self);
	V_EventDispatcher_removeEventListener(self, Event_ADDED_TO_STAGE, any_fn(self, (void *)Main_init), false);
	_loc2_ = Core_new();
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)_loc2_);
}

bool Main_inited;
void Main_static_init(void)
{
	if (Main_inited)
		return;
	Main_inited = true;
	Sprite_static_init();
}

static Number Main__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number Main__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number Main__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number Main__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number Main__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number Main__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number Main__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number Main__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number Main__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
