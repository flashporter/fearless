/* org/flixel/system/FlxWindow_ImgHandle.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const char *FlxWindow_ImgHandle__IFlexDisplayObject_get_name(void *self);
static void FlxWindow_ImgHandle__IFlexDisplayObject_set_name(void *self, const char *v);
static bool FlxWindow_ImgHandle__IFlexDisplayObject_get_visible(void *self);
static void FlxWindow_ImgHandle__IFlexDisplayObject_set_visible(void *self, bool v);
static Number FlxWindow_ImgHandle__IFlexDisplayObject_get_alpha(void *self);
static void FlxWindow_ImgHandle__IFlexDisplayObject_set_alpha(void *self, Number v);
static bool FlxWindow_ImgHandle__IFlexDisplayObject_get_cacheAsBitmap(void *self);
static void FlxWindow_ImgHandle__IFlexDisplayObject_set_cacheAsBitmap(void *self, bool v);
static Any FlxWindow_ImgHandle__IFlexDisplayObject_get_opaqueBackground(void *self);
static void FlxWindow_ImgHandle__IFlexDisplayObject_set_opaqueBackground(void *self, Any v);
static Rectangle *FlxWindow_ImgHandle__IFlexDisplayObject_get_scrollRect(void *self);
static void FlxWindow_ImgHandle__IFlexDisplayObject_set_scrollRect(void *self, Rectangle *v);
static As3List *FlxWindow_ImgHandle__IFlexDisplayObject_get_filters(void *self);
static void FlxWindow_ImgHandle__IFlexDisplayObject_set_filters(void *self, As3List *v);
static const char *FlxWindow_ImgHandle__IFlexDisplayObject_get_blendMode(void *self);
static void FlxWindow_ImgHandle__IFlexDisplayObject_set_blendMode(void *self, const char *v);
static Rectangle *FlxWindow_ImgHandle__IFlexDisplayObject_get_scale9Grid(void *self);
static void FlxWindow_ImgHandle__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v);
static AccessibilityProperties *FlxWindow_ImgHandle__IFlexDisplayObject_get_accessibilityProperties(void *self);
static void FlxWindow_ImgHandle__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v);

static const GameVT FlxWindow_ImgHandle_gvt = {
	.DisplayObject_contentRect = (void *)Bitmap_contentRect,
	.DisplayObject_contentBox = (void *)Bitmap_contentBox,
	.DisplayObject_renderContent = (void *)Bitmap_renderContent,
	.DisplayObject_sigOf = (void *)DisplayObject_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_get_rotation = (void *)BitmapAsset_get_rotation,
	.DisplayObject_set_rotation = (void *)BitmapAsset_set_rotation,
	.DisplayObject_addBounds = (void *)DisplayObject_addBounds,
	.DisplayObject_get_width = (void *)BitmapAsset_get_width,
	.DisplayObject_set_width = (void *)BitmapAsset_set_width,
	.DisplayObject_get_height = (void *)BitmapAsset_get_height,
	.DisplayObject_set_height = (void *)BitmapAsset_set_height,
	.DisplayObject_contentHitTest = (void *)DisplayObject_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObject_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_renderTree = (void *)DisplayObject_renderTree,
	.DisplayObject_contentCacheKey = (void *)DisplayObject_contentCacheKey,
	.DisplayObject_pixelContent = (void *)DisplayObject_pixelContent,
	.DisplayObject_contentRecordable = (void *)DisplayObject_contentRecordable,
	.DisplayObject_drawContent = (void *)DisplayObject_drawContent,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
	.DisplayObject_get_x = (void *)BitmapAsset_get_x,
	.DisplayObject_get_y = (void *)BitmapAsset_get_y,
	.DisplayObject_get_z = (void *)BitmapAsset_get_z,
	.DisplayObject_get_rotationX = (void *)BitmapAsset_get_rotationX,
	.DisplayObject_get_rotationY = (void *)BitmapAsset_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)BitmapAsset_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)BitmapAsset_get_scaleX,
	.DisplayObject_get_scaleY = (void *)BitmapAsset_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)BitmapAsset_get_scaleZ,
	.IFlexDisplayObject_get_root = (void *)DisplayObject_get_root,
	.IFlexDisplayObject_get_stage = (void *)DisplayObject_get_stage,
	.IFlexDisplayObject_get_name = (void *)FlxWindow_ImgHandle__IFlexDisplayObject_get_name,
	.IFlexDisplayObject_set_name = (void *)FlxWindow_ImgHandle__IFlexDisplayObject_set_name,
	.IFlexDisplayObject_get_parent = (void *)DisplayObject_get_parent,
	.IFlexDisplayObject_get_mask = (void *)DisplayObject_get_mask,
	.IFlexDisplayObject_set_mask = (void *)DisplayObject_set_mask,
	.IFlexDisplayObject_get_visible = (void *)FlxWindow_ImgHandle__IFlexDisplayObject_get_visible,
	.IFlexDisplayObject_set_visible = (void *)FlxWindow_ImgHandle__IFlexDisplayObject_set_visible,
	.IFlexDisplayObject_get_x = (void *)BitmapAsset_get_x,
	.IFlexDisplayObject_set_x = (void *)BitmapAsset_set_x,
	.IFlexDisplayObject_get_y = (void *)BitmapAsset_get_y,
	.IFlexDisplayObject_set_y = (void *)BitmapAsset_set_y,
	.IFlexDisplayObject_get_scaleX = (void *)BitmapAsset_get_scaleX,
	.IFlexDisplayObject_set_scaleX = (void *)BitmapAsset_set_scaleX,
	.IFlexDisplayObject_get_scaleY = (void *)BitmapAsset_get_scaleY,
	.IFlexDisplayObject_set_scaleY = (void *)BitmapAsset_set_scaleY,
	.IFlexDisplayObject_get_mouseX = (void *)DisplayObject_get_mouseX,
	.IFlexDisplayObject_get_mouseY = (void *)DisplayObject_get_mouseY,
	.IFlexDisplayObject_get_rotation = (void *)BitmapAsset_get_rotation,
	.IFlexDisplayObject_set_rotation = (void *)BitmapAsset_set_rotation,
	.IFlexDisplayObject_get_alpha = (void *)FlxWindow_ImgHandle__IFlexDisplayObject_get_alpha,
	.IFlexDisplayObject_set_alpha = (void *)FlxWindow_ImgHandle__IFlexDisplayObject_set_alpha,
	.IFlexDisplayObject_get_width = (void *)BitmapAsset_get_width,
	.IFlexDisplayObject_set_width = (void *)BitmapAsset_set_width,
	.IFlexDisplayObject_get_height = (void *)BitmapAsset_get_height,
	.IFlexDisplayObject_set_height = (void *)BitmapAsset_set_height,
	.IFlexDisplayObject_get_cacheAsBitmap = (void *)FlxWindow_ImgHandle__IFlexDisplayObject_get_cacheAsBitmap,
	.IFlexDisplayObject_set_cacheAsBitmap = (void *)FlxWindow_ImgHandle__IFlexDisplayObject_set_cacheAsBitmap,
	.IFlexDisplayObject_get_opaqueBackground = (void *)FlxWindow_ImgHandle__IFlexDisplayObject_get_opaqueBackground,
	.IFlexDisplayObject_set_opaqueBackground = (void *)FlxWindow_ImgHandle__IFlexDisplayObject_set_opaqueBackground,
	.IFlexDisplayObject_get_scrollRect = (void *)FlxWindow_ImgHandle__IFlexDisplayObject_get_scrollRect,
	.IFlexDisplayObject_set_scrollRect = (void *)FlxWindow_ImgHandle__IFlexDisplayObject_set_scrollRect,
	.IFlexDisplayObject_get_filters = (void *)FlxWindow_ImgHandle__IFlexDisplayObject_get_filters,
	.IFlexDisplayObject_set_filters = (void *)FlxWindow_ImgHandle__IFlexDisplayObject_set_filters,
	.IFlexDisplayObject_get_blendMode = (void *)FlxWindow_ImgHandle__IFlexDisplayObject_get_blendMode,
	.IFlexDisplayObject_set_blendMode = (void *)FlxWindow_ImgHandle__IFlexDisplayObject_set_blendMode,
	.IFlexDisplayObject_get_transform = (void *)DisplayObject_get_transform,
	.IFlexDisplayObject_set_transform = (void *)DisplayObject_set_transform,
	.IFlexDisplayObject_get_scale9Grid = (void *)FlxWindow_ImgHandle__IFlexDisplayObject_get_scale9Grid,
	.IFlexDisplayObject_set_scale9Grid = (void *)FlxWindow_ImgHandle__IFlexDisplayObject_set_scale9Grid,
	.IFlexDisplayObject_globalToLocal = (void *)DisplayObject_globalToLocal,
	.IFlexDisplayObject_localToGlobal = (void *)DisplayObject_localToGlobal,
	.IFlexDisplayObject_getBounds = (void *)DisplayObject_getBounds,
	.IFlexDisplayObject_getRect = (void *)DisplayObject_getRect,
	.IFlexDisplayObject_get_loaderInfo = (void *)DisplayObject_get_loaderInfo,
	.IFlexDisplayObject_hitTestObject = (void *)DisplayObject_hitTestObject,
	.IFlexDisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.IFlexDisplayObject_get_accessibilityProperties = (void *)FlxWindow_ImgHandle__IFlexDisplayObject_get_accessibilityProperties,
	.IFlexDisplayObject_set_accessibilityProperties = (void *)FlxWindow_ImgHandle__IFlexDisplayObject_set_accessibilityProperties,
	.IFlexDisplayObject_get_measuredHeight = (void *)BitmapAsset_get_measuredHeight,
	.IFlexDisplayObject_get_measuredWidth = (void *)BitmapAsset_get_measuredWidth,
	.IFlexDisplayObject_move = (void *)BitmapAsset_move,
	.IFlexDisplayObject_setActualSize = (void *)BitmapAsset_setActualSize,
	.ILayoutDirectionElement_get_layoutDirection = (void *)BitmapAsset_get_layoutDirection,
	.ILayoutDirectionElement_set_layoutDirection = (void *)BitmapAsset_set_layoutDirection,
	.ILayoutDirectionElement_invalidateLayoutDirection = (void *)BitmapAsset_invalidateLayoutDirection,
};
static const As3GcRef FlxWindow_ImgHandle_gcRefs[] = {
	{(uint16_t)offsetof(FlxWindow_ImgHandle, _listeners), 1},
	{(uint16_t)offsetof(FlxWindow_ImgHandle, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxWindow_ImgHandle, name), 0},
	{(uint16_t)offsetof(FlxWindow_ImgHandle, _mask), 0},
	{(uint16_t)offsetof(FlxWindow_ImgHandle, _maskOwner), 0},
	{(uint16_t)offsetof(FlxWindow_ImgHandle, _parent), 0},
	{(uint16_t)offsetof(FlxWindow_ImgHandle, loadedBy), 0},
	{(uint16_t)offsetof(FlxWindow_ImgHandle, blendMode), 0},
	{(uint16_t)offsetof(FlxWindow_ImgHandle, filters), 0},
	{(uint16_t)offsetof(FlxWindow_ImgHandle, scrollRect), 0},
	{(uint16_t)offsetof(FlxWindow_ImgHandle, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxWindow_ImgHandle, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxWindow_ImgHandle, scale9Grid), 0},
	{(uint16_t)offsetof(FlxWindow_ImgHandle, _clipBd), 0},
	{(uint16_t)offsetof(FlxWindow_ImgHandle, _filterBd), 0},
	{(uint16_t)offsetof(FlxWindow_ImgHandle, _cacheBd), 0},
	{(uint16_t)offsetof(FlxWindow_ImgHandle, _ct), 0},
	{(uint16_t)offsetof(FlxWindow_ImgHandle, bitmapData), 0},
	{(uint16_t)offsetof(FlxWindow_ImgHandle, pixelSnapping), 0},
	{(uint16_t)offsetof(FlxWindow_ImgHandle, layoutFeaturesClass), 0},
	{(uint16_t)offsetof(FlxWindow_ImgHandle, layoutFeatures), 0},
	{(uint16_t)offsetof(FlxWindow_ImgHandle, _layoutDirection), 0},
};
const As3Class FlxWindow_ImgHandle_class = {
	"FlxWindow_ImgHandle", &BitmapAsset_class, (void *(*)(void))FlxWindow_ImgHandle_new,
	.gvt = &FlxWindow_ImgHandle_gvt,
	.gcRefs = FlxWindow_ImgHandle_gcRefs,
	.gcRefCount = 22,
};

FlxWindow_ImgHandle *FlxWindow_ImgHandle_new(void)
{
	if (!FlxWindow_ImgHandle_inited)
		FlxWindow_ImgHandle_static_init();
	FlxWindow_ImgHandle *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxWindow_ImgHandle_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	Bitmap_fields((Bitmap *)self);
	self->_height = NAN;
	AS3_STORE_FIELD(const char *, self, self->_layoutDirection, "ltr");
	FlxWindow_ImgHandle_ctor(self);
	return self;
}

void FlxWindow_ImgHandle_ctor(FlxWindow_ImgHandle *self)
{
	SUPER(BitmapAsset_ctor((BitmapAsset *)self, NULL, "auto", false));
	((Bitmap *)self)->bitmapData = Embed_bitmapData("_assets/9_org.flixel.system.FlxWindow_ImgHandle.png");
}

bool FlxWindow_ImgHandle_inited;
void FlxWindow_ImgHandle_static_init(void)
{
	if (FlxWindow_ImgHandle_inited)
		return;
	FlxWindow_ImgHandle_inited = true;
	BitmapAsset_static_init();
}

static const char *FlxWindow_ImgHandle__IFlexDisplayObject_get_name(void *self)
{
	return ((DisplayObject *)self)->name;
}
static void FlxWindow_ImgHandle__IFlexDisplayObject_set_name(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((DisplayObject *)self)->name, v);
}
static bool FlxWindow_ImgHandle__IFlexDisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static void FlxWindow_ImgHandle__IFlexDisplayObject_set_visible(void *self, bool v)
{
	((DisplayObject *)self)->visible = v;
}
static Number FlxWindow_ImgHandle__IFlexDisplayObject_get_alpha(void *self)
{
	return ((DisplayObject *)self)->alpha;
}
static void FlxWindow_ImgHandle__IFlexDisplayObject_set_alpha(void *self, Number v)
{
	((DisplayObject *)self)->alpha = v;
}
static bool FlxWindow_ImgHandle__IFlexDisplayObject_get_cacheAsBitmap(void *self)
{
	return ((DisplayObject *)self)->cacheAsBitmap;
}
static void FlxWindow_ImgHandle__IFlexDisplayObject_set_cacheAsBitmap(void *self, bool v)
{
	((DisplayObject *)self)->cacheAsBitmap = v;
}
static Any FlxWindow_ImgHandle__IFlexDisplayObject_get_opaqueBackground(void *self)
{
	return ((DisplayObject *)self)->opaqueBackground;
}
static void FlxWindow_ImgHandle__IFlexDisplayObject_set_opaqueBackground(void *self, Any v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->opaqueBackground, v);
}
static Rectangle *FlxWindow_ImgHandle__IFlexDisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
static void FlxWindow_ImgHandle__IFlexDisplayObject_set_scrollRect(void *self, Rectangle *v)
{
	AS3_STORE_WB(Rectangle *, ((DisplayObject *)self)->scrollRect, v);
}
static As3List *FlxWindow_ImgHandle__IFlexDisplayObject_get_filters(void *self)
{
	return ((DisplayObject *)self)->filters;
}
static void FlxWindow_ImgHandle__IFlexDisplayObject_set_filters(void *self, As3List *v)
{
	AS3_STORE_WB(As3List *, ((DisplayObject *)self)->filters, v);
}
static const char *FlxWindow_ImgHandle__IFlexDisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static void FlxWindow_ImgHandle__IFlexDisplayObject_set_blendMode(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((DisplayObject *)self)->blendMode, v);
}
static Rectangle *FlxWindow_ImgHandle__IFlexDisplayObject_get_scale9Grid(void *self)
{
	return ((DisplayObject *)self)->scale9Grid;
}
static void FlxWindow_ImgHandle__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v)
{
	AS3_STORE_WB(Rectangle *, ((DisplayObject *)self)->scale9Grid, v);
}
static AccessibilityProperties *FlxWindow_ImgHandle__IFlexDisplayObject_get_accessibilityProperties(void *self)
{
	return AS3_ANY_TO(AccessibilityProperties *, ((DisplayObject *)self)->accessibilityProperties, &AccessibilityProperties_class);
}
static void FlxWindow_ImgHandle__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->accessibilityProperties, any_obj(v));
}
