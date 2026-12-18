/* org/flixel/system/debug/VCR_ImgFlixel.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const char *VCR_ImgFlixel__IFlexDisplayObject_get_name(void *self);
static void VCR_ImgFlixel__IFlexDisplayObject_set_name(void *self, const char *v);
static bool VCR_ImgFlixel__IFlexDisplayObject_get_visible(void *self);
static void VCR_ImgFlixel__IFlexDisplayObject_set_visible(void *self, bool v);
static Number VCR_ImgFlixel__IFlexDisplayObject_get_alpha(void *self);
static void VCR_ImgFlixel__IFlexDisplayObject_set_alpha(void *self, Number v);
static bool VCR_ImgFlixel__IFlexDisplayObject_get_cacheAsBitmap(void *self);
static void VCR_ImgFlixel__IFlexDisplayObject_set_cacheAsBitmap(void *self, bool v);
static Any VCR_ImgFlixel__IFlexDisplayObject_get_opaqueBackground(void *self);
static void VCR_ImgFlixel__IFlexDisplayObject_set_opaqueBackground(void *self, Any v);
static Rectangle *VCR_ImgFlixel__IFlexDisplayObject_get_scrollRect(void *self);
static void VCR_ImgFlixel__IFlexDisplayObject_set_scrollRect(void *self, Rectangle *v);
static As3List *VCR_ImgFlixel__IFlexDisplayObject_get_filters(void *self);
static void VCR_ImgFlixel__IFlexDisplayObject_set_filters(void *self, As3List *v);
static const char *VCR_ImgFlixel__IFlexDisplayObject_get_blendMode(void *self);
static void VCR_ImgFlixel__IFlexDisplayObject_set_blendMode(void *self, const char *v);
static Rectangle *VCR_ImgFlixel__IFlexDisplayObject_get_scale9Grid(void *self);
static void VCR_ImgFlixel__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v);
static AccessibilityProperties *VCR_ImgFlixel__IFlexDisplayObject_get_accessibilityProperties(void *self);
static void VCR_ImgFlixel__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v);

static const GameVT VCR_ImgFlixel_gvt = {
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
	.IFlexDisplayObject_get_name = (void *)VCR_ImgFlixel__IFlexDisplayObject_get_name,
	.IFlexDisplayObject_set_name = (void *)VCR_ImgFlixel__IFlexDisplayObject_set_name,
	.IFlexDisplayObject_get_parent = (void *)DisplayObject_get_parent,
	.IFlexDisplayObject_get_mask = (void *)DisplayObject_get_mask,
	.IFlexDisplayObject_set_mask = (void *)DisplayObject_set_mask,
	.IFlexDisplayObject_get_visible = (void *)VCR_ImgFlixel__IFlexDisplayObject_get_visible,
	.IFlexDisplayObject_set_visible = (void *)VCR_ImgFlixel__IFlexDisplayObject_set_visible,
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
	.IFlexDisplayObject_get_alpha = (void *)VCR_ImgFlixel__IFlexDisplayObject_get_alpha,
	.IFlexDisplayObject_set_alpha = (void *)VCR_ImgFlixel__IFlexDisplayObject_set_alpha,
	.IFlexDisplayObject_get_width = (void *)BitmapAsset_get_width,
	.IFlexDisplayObject_set_width = (void *)BitmapAsset_set_width,
	.IFlexDisplayObject_get_height = (void *)BitmapAsset_get_height,
	.IFlexDisplayObject_set_height = (void *)BitmapAsset_set_height,
	.IFlexDisplayObject_get_cacheAsBitmap = (void *)VCR_ImgFlixel__IFlexDisplayObject_get_cacheAsBitmap,
	.IFlexDisplayObject_set_cacheAsBitmap = (void *)VCR_ImgFlixel__IFlexDisplayObject_set_cacheAsBitmap,
	.IFlexDisplayObject_get_opaqueBackground = (void *)VCR_ImgFlixel__IFlexDisplayObject_get_opaqueBackground,
	.IFlexDisplayObject_set_opaqueBackground = (void *)VCR_ImgFlixel__IFlexDisplayObject_set_opaqueBackground,
	.IFlexDisplayObject_get_scrollRect = (void *)VCR_ImgFlixel__IFlexDisplayObject_get_scrollRect,
	.IFlexDisplayObject_set_scrollRect = (void *)VCR_ImgFlixel__IFlexDisplayObject_set_scrollRect,
	.IFlexDisplayObject_get_filters = (void *)VCR_ImgFlixel__IFlexDisplayObject_get_filters,
	.IFlexDisplayObject_set_filters = (void *)VCR_ImgFlixel__IFlexDisplayObject_set_filters,
	.IFlexDisplayObject_get_blendMode = (void *)VCR_ImgFlixel__IFlexDisplayObject_get_blendMode,
	.IFlexDisplayObject_set_blendMode = (void *)VCR_ImgFlixel__IFlexDisplayObject_set_blendMode,
	.IFlexDisplayObject_get_transform = (void *)DisplayObject_get_transform,
	.IFlexDisplayObject_set_transform = (void *)DisplayObject_set_transform,
	.IFlexDisplayObject_get_scale9Grid = (void *)VCR_ImgFlixel__IFlexDisplayObject_get_scale9Grid,
	.IFlexDisplayObject_set_scale9Grid = (void *)VCR_ImgFlixel__IFlexDisplayObject_set_scale9Grid,
	.IFlexDisplayObject_globalToLocal = (void *)DisplayObject_globalToLocal,
	.IFlexDisplayObject_localToGlobal = (void *)DisplayObject_localToGlobal,
	.IFlexDisplayObject_getBounds = (void *)DisplayObject_getBounds,
	.IFlexDisplayObject_getRect = (void *)DisplayObject_getRect,
	.IFlexDisplayObject_get_loaderInfo = (void *)DisplayObject_get_loaderInfo,
	.IFlexDisplayObject_hitTestObject = (void *)DisplayObject_hitTestObject,
	.IFlexDisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.IFlexDisplayObject_get_accessibilityProperties = (void *)VCR_ImgFlixel__IFlexDisplayObject_get_accessibilityProperties,
	.IFlexDisplayObject_set_accessibilityProperties = (void *)VCR_ImgFlixel__IFlexDisplayObject_set_accessibilityProperties,
	.IFlexDisplayObject_get_measuredHeight = (void *)BitmapAsset_get_measuredHeight,
	.IFlexDisplayObject_get_measuredWidth = (void *)BitmapAsset_get_measuredWidth,
	.IFlexDisplayObject_move = (void *)BitmapAsset_move,
	.IFlexDisplayObject_setActualSize = (void *)BitmapAsset_setActualSize,
	.ILayoutDirectionElement_get_layoutDirection = (void *)BitmapAsset_get_layoutDirection,
	.ILayoutDirectionElement_set_layoutDirection = (void *)BitmapAsset_set_layoutDirection,
	.ILayoutDirectionElement_invalidateLayoutDirection = (void *)BitmapAsset_invalidateLayoutDirection,
};
static const As3GcRef VCR_ImgFlixel_gcRefs[] = {
	{(uint16_t)offsetof(VCR_ImgFlixel, _listeners), 1},
	{(uint16_t)offsetof(VCR_ImgFlixel, _dispatchTarget), 1},
	{(uint16_t)offsetof(VCR_ImgFlixel, name), 0},
	{(uint16_t)offsetof(VCR_ImgFlixel, _mask), 0},
	{(uint16_t)offsetof(VCR_ImgFlixel, _maskOwner), 0},
	{(uint16_t)offsetof(VCR_ImgFlixel, _parent), 0},
	{(uint16_t)offsetof(VCR_ImgFlixel, loadedBy), 0},
	{(uint16_t)offsetof(VCR_ImgFlixel, blendMode), 0},
	{(uint16_t)offsetof(VCR_ImgFlixel, filters), 0},
	{(uint16_t)offsetof(VCR_ImgFlixel, scrollRect), 0},
	{(uint16_t)offsetof(VCR_ImgFlixel, opaqueBackground), 1},
	{(uint16_t)offsetof(VCR_ImgFlixel, accessibilityProperties), 1},
	{(uint16_t)offsetof(VCR_ImgFlixel, scale9Grid), 0},
	{(uint16_t)offsetof(VCR_ImgFlixel, _clipBd), 0},
	{(uint16_t)offsetof(VCR_ImgFlixel, _filterBd), 0},
	{(uint16_t)offsetof(VCR_ImgFlixel, _cacheBd), 0},
	{(uint16_t)offsetof(VCR_ImgFlixel, _ct), 0},
	{(uint16_t)offsetof(VCR_ImgFlixel, bitmapData), 0},
	{(uint16_t)offsetof(VCR_ImgFlixel, pixelSnapping), 0},
	{(uint16_t)offsetof(VCR_ImgFlixel, layoutFeaturesClass), 0},
	{(uint16_t)offsetof(VCR_ImgFlixel, layoutFeatures), 0},
	{(uint16_t)offsetof(VCR_ImgFlixel, _layoutDirection), 0},
};
const As3Class VCR_ImgFlixel_class = {
	"VCR_ImgFlixel", &BitmapAsset_class, (void *(*)(void))VCR_ImgFlixel_new,
	.gvt = &VCR_ImgFlixel_gvt,
	.gcRefs = VCR_ImgFlixel_gcRefs,
	.gcRefCount = 22,
};

VCR_ImgFlixel *VCR_ImgFlixel_new(void)
{
	if (!VCR_ImgFlixel_inited)
		VCR_ImgFlixel_static_init();
	VCR_ImgFlixel *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &VCR_ImgFlixel_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	Bitmap_fields((Bitmap *)self);
	self->_height = NAN;
	AS3_STORE_FIELD(const char *, self, self->_layoutDirection, "ltr");
	VCR_ImgFlixel_ctor(self);
	return self;
}

void VCR_ImgFlixel_ctor(VCR_ImgFlixel *self)
{
	SUPER(BitmapAsset_ctor((BitmapAsset *)self, NULL, "auto", false));
	((Bitmap *)self)->bitmapData = Embed_bitmapData("_assets/6_org.flixel.system.debug.VCR_ImgFlixel.png");
}

bool VCR_ImgFlixel_inited;
void VCR_ImgFlixel_static_init(void)
{
	if (VCR_ImgFlixel_inited)
		return;
	VCR_ImgFlixel_inited = true;
	BitmapAsset_static_init();
}

static const char *VCR_ImgFlixel__IFlexDisplayObject_get_name(void *self)
{
	return ((DisplayObject *)self)->name;
}
static void VCR_ImgFlixel__IFlexDisplayObject_set_name(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((DisplayObject *)self)->name, v);
}
static bool VCR_ImgFlixel__IFlexDisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static void VCR_ImgFlixel__IFlexDisplayObject_set_visible(void *self, bool v)
{
	((DisplayObject *)self)->visible = v;
}
static Number VCR_ImgFlixel__IFlexDisplayObject_get_alpha(void *self)
{
	return ((DisplayObject *)self)->alpha;
}
static void VCR_ImgFlixel__IFlexDisplayObject_set_alpha(void *self, Number v)
{
	((DisplayObject *)self)->alpha = v;
}
static bool VCR_ImgFlixel__IFlexDisplayObject_get_cacheAsBitmap(void *self)
{
	return ((DisplayObject *)self)->cacheAsBitmap;
}
static void VCR_ImgFlixel__IFlexDisplayObject_set_cacheAsBitmap(void *self, bool v)
{
	((DisplayObject *)self)->cacheAsBitmap = v;
}
static Any VCR_ImgFlixel__IFlexDisplayObject_get_opaqueBackground(void *self)
{
	return ((DisplayObject *)self)->opaqueBackground;
}
static void VCR_ImgFlixel__IFlexDisplayObject_set_opaqueBackground(void *self, Any v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->opaqueBackground, v);
}
static Rectangle *VCR_ImgFlixel__IFlexDisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
static void VCR_ImgFlixel__IFlexDisplayObject_set_scrollRect(void *self, Rectangle *v)
{
	AS3_STORE_WB(Rectangle *, ((DisplayObject *)self)->scrollRect, v);
}
static As3List *VCR_ImgFlixel__IFlexDisplayObject_get_filters(void *self)
{
	return ((DisplayObject *)self)->filters;
}
static void VCR_ImgFlixel__IFlexDisplayObject_set_filters(void *self, As3List *v)
{
	AS3_STORE_WB(As3List *, ((DisplayObject *)self)->filters, v);
}
static const char *VCR_ImgFlixel__IFlexDisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static void VCR_ImgFlixel__IFlexDisplayObject_set_blendMode(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((DisplayObject *)self)->blendMode, v);
}
static Rectangle *VCR_ImgFlixel__IFlexDisplayObject_get_scale9Grid(void *self)
{
	return ((DisplayObject *)self)->scale9Grid;
}
static void VCR_ImgFlixel__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v)
{
	AS3_STORE_WB(Rectangle *, ((DisplayObject *)self)->scale9Grid, v);
}
static AccessibilityProperties *VCR_ImgFlixel__IFlexDisplayObject_get_accessibilityProperties(void *self)
{
	return AS3_ANY_TO(AccessibilityProperties *, ((DisplayObject *)self)->accessibilityProperties, &AccessibilityProperties_class);
}
static void VCR_ImgFlixel__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->accessibilityProperties, any_obj(v));
}
