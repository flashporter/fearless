/* com/greensock/loading/display/ContentDisplay.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */
static As3DynSite _dx14; /* a dynamic access's site */
static As3DynSite _dx15; /* a dynamic access's site */
static As3DynSite _dx16; /* a dynamic access's site */

static Number ContentDisplay__DisplayObject_get_x(void *self);
static Number ContentDisplay__DisplayObject_get_y(void *self);
static Number ContentDisplay__DisplayObject_get_z(void *self);
static Number ContentDisplay__DisplayObject_get_rotationX(void *self);
static Number ContentDisplay__DisplayObject_get_rotationY(void *self);
static Number ContentDisplay__DisplayObject_get_rotationZ(void *self);
static Number ContentDisplay__DisplayObject_get_scaleX(void *self);
static Number ContentDisplay__DisplayObject_get_scaleY(void *self);
static Number ContentDisplay__DisplayObject_get_scaleZ(void *self);

Any ContentDisplay__transformProps = {.tag = ANY_T_NULL};

static const GameVT ContentDisplay_gvt = {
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
	.DisplayObject_get_x = (void *)ContentDisplay__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)ContentDisplay__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)ContentDisplay__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)ContentDisplay__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)ContentDisplay__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)ContentDisplay__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)ContentDisplay__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)ContentDisplay__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)ContentDisplay__DisplayObject_get_scaleZ,
};
static const As3GcRef ContentDisplay_gcRefs[] = {
	{(uint16_t)offsetof(ContentDisplay, _listeners), 1},
	{(uint16_t)offsetof(ContentDisplay, _dispatchTarget), 1},
	{(uint16_t)offsetof(ContentDisplay, name), 0},
	{(uint16_t)offsetof(ContentDisplay, _mask), 0},
	{(uint16_t)offsetof(ContentDisplay, _maskOwner), 0},
	{(uint16_t)offsetof(ContentDisplay, _parent), 0},
	{(uint16_t)offsetof(ContentDisplay, loadedBy), 0},
	{(uint16_t)offsetof(ContentDisplay, blendMode), 0},
	{(uint16_t)offsetof(ContentDisplay, ownFilters), 0},
	{(uint16_t)offsetof(ContentDisplay, scrollRect), 0},
	{(uint16_t)offsetof(ContentDisplay, opaqueBackground), 1},
	{(uint16_t)offsetof(ContentDisplay, accessibilityProperties), 1},
	{(uint16_t)offsetof(ContentDisplay, scale9Grid), 0},
	{(uint16_t)offsetof(ContentDisplay, _clipBd), 0},
	{(uint16_t)offsetof(ContentDisplay, _filterBd), 0},
	{(uint16_t)offsetof(ContentDisplay, _filterSrcBd), 0},
	{(uint16_t)offsetof(ContentDisplay, _filterLocBd), 0},
	{(uint16_t)offsetof(ContentDisplay, _cacheBd), 0},
	{(uint16_t)offsetof(ContentDisplay, _ct), 0},
	{(uint16_t)offsetof(ContentDisplay, _hitBox), 0},
	{(uint16_t)offsetof(ContentDisplay, holder), 0},
	{(uint16_t)offsetof(ContentDisplay, focusRect), 1},
	{(uint16_t)offsetof(ContentDisplay, contextMenu), 1},
	{(uint16_t)offsetof(ContentDisplay, accessibilityImplementation), 0},
	{(uint16_t)offsetof(ContentDisplay, _children), 0},
	{(uint16_t)offsetof(ContentDisplay, _outline), 0},
	{(uint16_t)offsetof(ContentDisplay, _still), 0},
	{(uint16_t)offsetof(ContentDisplay, hitArea), 0},
	{(uint16_t)offsetof(ContentDisplay, _soundTransform), 0},
	{(uint16_t)offsetof(ContentDisplay, _graphics), 0},
	{(uint16_t)offsetof(ContentDisplay, _dropTarget), 0},
	{(uint16_t)offsetof(ContentDisplay, _loader), 0},
	{(uint16_t)offsetof(ContentDisplay, _rawContent), 0},
	{(uint16_t)offsetof(ContentDisplay, _scaleMode), 0},
	{(uint16_t)offsetof(ContentDisplay, _hAlign), 0},
	{(uint16_t)offsetof(ContentDisplay, _vAlign), 0},
	{(uint16_t)offsetof(ContentDisplay, _cropContainer), 0},
	{(uint16_t)offsetof(ContentDisplay, _nativeRect), 0},
	{(uint16_t)offsetof(ContentDisplay, gcProtect), 1},
	{(uint16_t)offsetof(ContentDisplay, data), 1},
};
const As3Class ContentDisplay_class = {
	"ContentDisplay", &Sprite_class, NULL,
	.gvt = &ContentDisplay_gvt,
	.gcRefs = ContentDisplay_gcRefs,
	.gcRefCount = 40,
	.qualified = "com.greensock.loading.display::ContentDisplay",
};

ContentDisplay *ContentDisplay_new(LoaderItem *param1)
{
	if (!ContentDisplay_inited)
		ContentDisplay_static_init();
	ContentDisplay *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ContentDisplay_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	AS3_STORE_FIELD(const char *, self, self->_scaleMode, "stretch");
	AS3_STORE_FIELD(const char *, self, self->_hAlign, "center");
	AS3_STORE_FIELD(const char *, self, self->_vAlign, "center");
	self->_bgAlpha = 0;
	self->_fitWidth = NAN;
	self->_fitHeight = NAN;
	ContentDisplay_ctor(self, param1);
	return self;
}

void ContentDisplay_ctor(ContentDisplay *self, LoaderItem *param1)
{
	SUPER(Sprite_ctor((Sprite *)self));
	ContentDisplay_set_loader(self, param1);
}

void ContentDisplay_dispose(ContentDisplay *self, bool param1, bool param2)
{
	AS3_SELF(self);
	ContentDisplay_set_rawContent(self, any_obj(NULL));
	if (DisplayObject_get_parent((DisplayObject *)self) != NULL) {
		DisplayObjectContainer_removeChild((DisplayObjectContainer *)(DisplayObject_get_parent((DisplayObject *)self)), (DisplayObject *)self);
	}
	AS3_STORE_WB_ANY(self->gcProtect, any_obj(NULL));
	if (self->_loader != NULL) {
		if (param1) {
			LoaderCore_unload((LoaderCore *)self->_loader);
		}
		if (param2) {
			LoaderCore_dispose((LoaderCore *)self->_loader, false);
			AS3_STORE_FIELD(LoaderItem *, self, self->_loader, NULL);
		}
	}
}

void ContentDisplay__update(ContentDisplay *self)
{
	Any _loc5_ = ANY_NULL;
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	Number _loc8_ = NAN;
	Number _loc9_ = NAN;
	Number _loc10_ = NAN;
	Number _loc11_ = NAN;
	Number _loc12_ = NAN;
	Number _loc13_ = NAN;
	Number _loc1_ = NAN;
	Number _loc2_ = NAN;
	DisplayObject *_loc3_ = NULL;
	Matrix *_loc4_ = NULL;
	Number _t1;
	Number _t2;
	ContentDisplay *_t3;
	DisplayObject *_t4;
	Sprite *_t5;
	DisplayObject *_t6;
	AS3_SELF(self);
	_loc5_ = any_obj(NULL);
	_loc6_ = NAN;
	_loc7_ = NAN;
	_loc8_ = NAN;
	_loc9_ = NAN;
	_loc10_ = NAN;
	_loc11_ = NAN;
	_loc12_ = NAN;
	_loc13_ = NAN;
	_loc1_ = ((self->_centerRegistration && (self->_fitWidth > 0)) ? ((Number)self->_fitWidth / (-2)) : 0);
	_loc2_ = ((self->_centerRegistration && (self->_fitHeight > 0)) ? ((Number)self->_fitHeight / (-2)) : 0);
	Graphics_clear((Graphics *)(Sprite_get_graphics((Sprite *)self)));
	if ((self->_fitWidth > 0) && (self->_fitHeight > 0)) {
		Graphics_beginFill((Graphics *)(Sprite_get_graphics((Sprite *)self)), self->_bgColor, self->_bgAlpha);
		Graphics_drawRect((Graphics *)(Sprite_get_graphics((Sprite *)self)), _loc1_, _loc2_, self->_fitWidth, self->_fitHeight);
		Graphics_endFill((Graphics *)(Sprite_get_graphics((Sprite *)self)));
	}
	if (self->_rawContent == NULL) {
		return;
	}
	_loc3_ = self->_rawContent;
	_loc4_ = Transform_get_matrix(DisplayObject_get_transform(_loc3_));
	if (as3_is((void *)_loc3_, &Video_class)) {
		_loc5_ = any_rect(self->_nativeRect);
		_loc6_ = V_DisplayObject_get_width(_loc3_);
		_loc7_ = V_DisplayObject_get_height(_loc3_);
	} else {
		if (as3_is((void *)_loc3_, &Loader_class)) {
			_loc5_ = any_obj(Loader_get_contentLoaderInfo(((Loader *)as3_cast((void *)_loc3_, &Loader_class))));
		} else if ((self->_loader != NULL) && dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(self->_loader), any_str("getClass"))) {
			_loc5_ = any_obj(DisplayObject_get_loaderInfo(_loc3_));
		} else {
			_loc5_ = any_rect(DisplayObject_getBounds((DisplayObject *)_loc3_, _loc3_));
		}
		_loc6_ = (_t1 = (any_to_num(dyn_get_site(&_dx1, NULL, _loc5_, "width")) * Math_abs(_loc4_->a)), (_t1 + (any_to_num(dyn_get_site(&_dx2, NULL, _loc5_, "height")) * Math_abs(_loc4_->b))));
		_loc7_ = (_t2 = (any_to_num(dyn_get_site(&_dx3, NULL, _loc5_, "width")) * Math_abs(_loc4_->c)), (_t2 + (any_to_num(dyn_get_site(&_dx4, NULL, _loc5_, "height")) * Math_abs(_loc4_->d))));
	}
	if ((self->_fitWidth > 0) && (self->_fitHeight > 0)) {
		_loc8_ = self->_fitWidth;
		_loc9_ = self->_fitHeight;
		_loc10_ = (_loc8_ - _loc6_);
		_loc11_ = (_loc9_ - _loc7_);
		if (!as3_streq(self->_scaleMode, "none")) {
			_loc12_ = ((Number)_loc8_ / _loc9_);
			_loc13_ = ((Number)(any_to_num(dyn_get_site(&_dx5, NULL, _loc5_, "width"))) / (any_to_num(dyn_get_site(&_dx6, NULL, _loc5_, "height"))));
			if (((_loc13_ < _loc12_) && as3_streq(self->_scaleMode, "proportionalInside")) || ((_loc13_ > _loc12_) && as3_streq(self->_scaleMode, "proportionalOutside"))) {
				_loc8_ = (_loc9_ * _loc13_);
			}
			if (((_loc13_ > _loc12_) && as3_streq(self->_scaleMode, "proportionalInside")) || ((_loc13_ < _loc12_) && as3_streq(self->_scaleMode, "proportionalOutside"))) {
				_loc9_ = ((Number)_loc8_ / _loc13_);
			}
			if (!as3_streq(self->_scaleMode, "heightOnly")) {
				V_DisplayObject_set_width(_loc3_, (V_DisplayObject_get_width(_loc3_) * ((Number)_loc8_ / _loc6_)));
				_loc10_ = (self->_fitWidth - _loc8_);
			}
			if (!as3_streq(self->_scaleMode, "widthOnly")) {
				V_DisplayObject_set_height(_loc3_, (V_DisplayObject_get_height(_loc3_) * ((Number)_loc9_ / _loc7_)));
				_loc11_ = (self->_fitHeight - _loc9_);
			}
		}
		if (as3_streq(self->_hAlign, "left")) {
			_loc10_ = 0;
		} else if (!as3_streq(self->_hAlign, "right")) {
			_loc10_ /= 2;
		}
		if (as3_streq(self->_vAlign, "top")) {
			_loc11_ = 0;
		} else if (!as3_streq(self->_vAlign, "bottom")) {
			_loc11_ /= 2;
		}
		if (self->_crop) {
			if ((self->_cropContainer == NULL) || ((void *)DisplayObject_get_parent(_loc3_) != (void *)self->_cropContainer)) {
				_t3 = self, AS3_STORE_FIELD(Sprite *, AS3_NN(ContentDisplay *, _t3), AS3_NN(ContentDisplay *, _t3)->_cropContainer, Sprite_new());
				_t4 = (DisplayObject *)self->_cropContainer, DisplayObjectContainer_addChildAt((DisplayObjectContainer *)self, _t4, DisplayObjectContainer_getChildIndex((DisplayObjectContainer *)self, _loc3_));
				DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_cropContainer, _loc3_);
			}
			as3_shown_num(&AS3_NN(Sprite *, self->_cropContainer)->x, offsetof(Sprite, x), _loc1_);
			as3_shown_num(&AS3_NN(Sprite *, self->_cropContainer)->y, offsetof(Sprite, y), _loc2_);
			_t5 = self->_cropContainer, AS3_STORE_FIELD(Rectangle *, AS3_NN(Sprite *, _t5), AS3_NN(Sprite *, _t5)->scrollRect, Rectangle_alloc(0, 0, self->_fitWidth, self->_fitHeight));
			as3_shown_num(&AS3_NN(DisplayObject *, _loc3_)->x, offsetof(DisplayObject, x), _loc10_);
			as3_shown_num(&AS3_NN(DisplayObject *, _loc3_)->y, offsetof(DisplayObject, y), _loc11_);
		} else {
			if (self->_cropContainer != NULL) {
				_t6 = _loc3_, DisplayObjectContainer_addChildAt((DisplayObjectContainer *)self, _t6, DisplayObjectContainer_getChildIndex((DisplayObjectContainer *)self, (DisplayObject *)self->_cropContainer));
				AS3_STORE_FIELD(Sprite *, self, self->_cropContainer, NULL);
			}
			as3_shown_num(&AS3_NN(DisplayObject *, _loc3_)->x, offsetof(DisplayObject, x), (_loc1_ + _loc10_));
			as3_shown_num(&AS3_NN(DisplayObject *, _loc3_)->y, offsetof(DisplayObject, y), (_loc2_ + _loc11_));
		}
	} else {
		as3_shown_num(&AS3_NN(DisplayObject *, _loc3_)->x, offsetof(DisplayObject, x), (self->_centerRegistration ? ((Number)_loc6_ / (-2)) : 0));
		as3_shown_num(&AS3_NN(DisplayObject *, _loc3_)->y, offsetof(DisplayObject, y), (self->_centerRegistration ? ((Number)_loc7_ / (-2)) : 0));
	}
}

Number ContentDisplay_get_fitWidth(ContentDisplay *self)
{
	AS3_SELF(self);
	return self->_fitWidth;
	return NAN;
}

void ContentDisplay_set_fitWidth(ContentDisplay *self, Number param1)
{
	AS3_SELF(self);
	self->_fitWidth = param1;
	ContentDisplay__update((ContentDisplay *)self);
}

Number ContentDisplay_get_fitHeight(ContentDisplay *self)
{
	AS3_SELF(self);
	return self->_fitHeight;
	return NAN;
}

void ContentDisplay_set_fitHeight(ContentDisplay *self, Number param1)
{
	AS3_SELF(self);
	self->_fitHeight = param1;
	ContentDisplay__update((ContentDisplay *)self);
}

const char *ContentDisplay_get_scaleMode(ContentDisplay *self)
{
	AS3_SELF(self);
	return self->_scaleMode;
	return NULL;
}

void ContentDisplay_set_scaleMode(ContentDisplay *self, const char *param1)
{
	DisplayObject *_t1;
	AS3_SELF(self);
	if (self->_rawContent != NULL) {
		_t1 = self->_rawContent, as3_shown_num(&AS3_NN(DisplayObject *, _t1)->scaleX, offsetof(DisplayObject, scaleX), (as3_shown_num(&AS3_NN(DisplayObject *, self->_rawContent)->scaleY, offsetof(DisplayObject, scaleY), 1)));
	}
	AS3_STORE_FIELD(const char *, self, self->_scaleMode, param1);
	ContentDisplay__update((ContentDisplay *)self);
}

bool ContentDisplay_get_centerRegistration(ContentDisplay *self)
{
	AS3_SELF(self);
	return self->_centerRegistration;
	return false;
}

void ContentDisplay_set_centerRegistration(ContentDisplay *self, bool param1)
{
	AS3_SELF(self);
	self->_centerRegistration = param1;
	ContentDisplay__update((ContentDisplay *)self);
}

bool ContentDisplay_get_crop(ContentDisplay *self)
{
	AS3_SELF(self);
	return self->_crop;
	return false;
}

void ContentDisplay_set_crop(ContentDisplay *self, bool param1)
{
	AS3_SELF(self);
	self->_crop = param1;
	ContentDisplay__update((ContentDisplay *)self);
}

const char *ContentDisplay_get_hAlign(ContentDisplay *self)
{
	AS3_SELF(self);
	return self->_hAlign;
	return NULL;
}

void ContentDisplay_set_hAlign(ContentDisplay *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_hAlign, param1);
	ContentDisplay__update((ContentDisplay *)self);
}

const char *ContentDisplay_get_vAlign(ContentDisplay *self)
{
	AS3_SELF(self);
	return self->_vAlign;
	return NULL;
}

void ContentDisplay_set_vAlign(ContentDisplay *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_vAlign, param1);
	ContentDisplay__update((ContentDisplay *)self);
}

uint32_t ContentDisplay_get_bgColor(ContentDisplay *self)
{
	AS3_SELF(self);
	return self->_bgColor;
	return 0;
}

void ContentDisplay_set_bgColor(ContentDisplay *self, uint32_t param1)
{
	AS3_SELF(self);
	self->_bgColor = param1;
	ContentDisplay__update((ContentDisplay *)self);
}

Number ContentDisplay_get_bgAlpha(ContentDisplay *self)
{
	AS3_SELF(self);
	return self->_bgAlpha;
	return NAN;
}

void ContentDisplay_set_bgAlpha(ContentDisplay *self, Number param1)
{
	AS3_SELF(self);
	self->_bgAlpha = param1;
	ContentDisplay__update((ContentDisplay *)self);
}

Any ContentDisplay_get_rawContent(ContentDisplay *self)
{
	AS3_SELF(self);
	return any_obj(self->_rawContent);
	return ANY_UNDEF;
}

void ContentDisplay_set_rawContent(ContentDisplay *self, Any param1)
{
	ContentDisplay *_t1;
	AS3_SELF(self);
	if ((self->_rawContent != NULL) && !any_eq(any_obj(self->_rawContent), param1)) {
		if ((void *)DisplayObject_get_parent(self->_rawContent) == (void *)self) {
			DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, self->_rawContent);
		} else if ((self->_cropContainer != NULL) && ((void *)DisplayObject_get_parent(self->_rawContent) == (void *)self->_cropContainer)) {
			DisplayObjectContainer_removeChild((DisplayObjectContainer *)self->_cropContainer, self->_rawContent);
			DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_cropContainer);
			AS3_STORE_FIELD(Sprite *, self, self->_cropContainer, NULL);
		}
	}
	AS3_STORE_FIELD(DisplayObject *, self, self->_rawContent, AS3_AS(any_to_inst(param1), DisplayObject));
	if (self->_rawContent == NULL) {
		return;
	}
	if ((DisplayObject_get_parent(self->_rawContent) == NULL) || (((void *)DisplayObject_get_parent(self->_rawContent) != (void *)self) && ((void *)DisplayObject_get_parent(self->_rawContent) != (void *)self->_cropContainer))) {
		DisplayObjectContainer_addChildAt((DisplayObjectContainer *)self, AS3_AS((void *)self->_rawContent, DisplayObject), 0);
	}
	_t1 = self, AS3_STORE_FIELD(Rectangle *, AS3_NN(ContentDisplay *, _t1), AS3_NN(ContentDisplay *, _t1)->_nativeRect, Rectangle_alloc(0, 0, V_DisplayObject_get_width(self->_rawContent), V_DisplayObject_get_height(self->_rawContent)));
	ContentDisplay__update((ContentDisplay *)self);
}

LoaderItem *ContentDisplay_get_loader(ContentDisplay *self)
{
	AS3_SELF(self);
	return self->_loader;
	return NULL;
}

void ContentDisplay_set_loader(ContentDisplay *self, LoaderItem *param1)
{
	const char *_loc2_ = NULL;
	const char *_loc3_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	const char *_t2;
	Any _t3;
	ContentDisplay *_t4;
	ContentDisplay *_t5;
	ContentDisplay *_t6;
	ContentDisplay *_t7;
	Any _t8;
	Any _t9;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = NULL;
	AS3_STORE_FIELD(LoaderItem *, self, self->_loader, param1);
	if (self->_loader == NULL) {
		return;
	}
	if (!(dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(self->_loader), any_str("setContentDisplay")))) {
		as3_throw(any_obj(Error_new("Incompatible loader used for a ContentDisplay", 0)));
	}
	AS3_STORE_FIELD(const char *, self, self->name, AS3_NN(LoaderItem *, self->_loader)->name);
	for (_o1 = ContentDisplay__transformProps, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc3_ = any_coerce_str(List_get(_l1, _i1));
		if (dyn_has_in(AS3_SCOPE_PUBLIC, AS3_NN(LoaderItem *, self->_loader)->vars, any_str(_loc3_))) {
			_loc2_ = any_typeof(dyn_index_in(NULL, ContentDisplay__transformProps, any_str(_loc3_)));
			_t2 = _loc3_, _t3 = (as3_streq(_loc2_, "number") ? any_num(any_to_num(dyn_index_in(NULL, AS3_NN(LoaderItem *, self->_loader)->vars, any_str(_loc3_)))) : ((as3_streq(_loc2_, "string") ? any_str(any_String(dyn_index_in(NULL, AS3_NN(LoaderItem *, self->_loader)->vars, any_str(_loc3_)))) : any_bool(any_to_bool(dyn_index_in(NULL, AS3_NN(LoaderItem *, self->_loader)->vars, any_str(_loc3_))))))), dyn_index_set_in(NULL, any_obj(self), any_str(_t2), _t3);
		}
	}
	_t4 = self, AS3_NN(ContentDisplay *, _t4)->_bgColor = AS3_UINT(any_to_num(dyn_get_site(&_dx7, NULL, AS3_NN(LoaderItem *, self->_loader)->vars, "bgColor")));
	_t5 = self, AS3_NN(ContentDisplay *, _t5)->_bgAlpha = (dyn_has_in(AS3_SCOPE_PUBLIC, AS3_NN(LoaderItem *, self->_loader)->vars, any_str("bgAlpha")) ? any_to_num(dyn_get_site(&_dx8, NULL, AS3_NN(LoaderItem *, self->_loader)->vars, "bgAlpha")) : ((dyn_has_in(AS3_SCOPE_PUBLIC, AS3_NN(LoaderItem *, self->_loader)->vars, any_str("bgColor")) ? 1 : 0)));
	_t6 = self, AS3_NN(ContentDisplay *, _t6)->_fitWidth = (dyn_has_in(AS3_SCOPE_PUBLIC, AS3_NN(LoaderItem *, self->_loader)->vars, any_str("fitWidth")) ? any_to_num(dyn_get_site(&_dx9, NULL, AS3_NN(LoaderItem *, self->_loader)->vars, "fitWidth")) : any_to_num(dyn_get_site(&_dx10, NULL, AS3_NN(LoaderItem *, self->_loader)->vars, "width")));
	_t7 = self, AS3_NN(ContentDisplay *, _t7)->_fitHeight = (dyn_has_in(AS3_SCOPE_PUBLIC, AS3_NN(LoaderItem *, self->_loader)->vars, any_str("fitHeight")) ? any_to_num(dyn_get_site(&_dx11, NULL, AS3_NN(LoaderItem *, self->_loader)->vars, "fitHeight")) : any_to_num(dyn_get_site(&_dx12, NULL, AS3_NN(LoaderItem *, self->_loader)->vars, "height")));
	ContentDisplay__update((ContentDisplay *)self);
	if (as3_is(any_to_inst(dyn_get_site(&_dx13, NULL, AS3_NN(LoaderItem *, self->_loader)->vars, "container")), &DisplayObjectContainer_class)) {
		DisplayObjectContainer_addChild((DisplayObjectContainer *)(AS3_AS(any_to_inst(dyn_get_site(&_dx14, NULL, AS3_NN(LoaderItem *, self->_loader)->vars, "container")), DisplayObjectContainer)), (DisplayObject *)self);
	}
	if (!any_eq(V_LoaderCore_get_content(self->_loader), any_obj(self))) {
		dyn_callv_site(&_dx15, NULL, (((_t8 = any_obj(self->_loader)), any_is_null(_t8) ? ANY_NULL : _t8)), "setContentDisplay", 1, (Any[]){any_obj(self)});
	}
	ContentDisplay_set_rawContent(self, dyn_get_site(&_dx16, NULL, (((_t9 = any_obj(self->_loader)), any_is_null(_t9) ? ANY_NULL : _t9)), "rawContent"));
}

bool ContentDisplay_inited;
void ContentDisplay_static_init(void)
{
	if (ContentDisplay_inited)
		return;
	ContentDisplay_inited = true;
	Sprite_static_init();
	ContentDisplay__transformProps = any_obj(Dict_of(17, "x", any_num(1), "y", any_num(1), "z", any_num(1), "rotationX", any_num(1), "rotationY", any_num(1), "rotationZ", any_num(1), "scaleX", any_num(1), "scaleY", any_num(1), "rotation", any_num(1), "alpha", any_num(1), "visible", any_bool(true), "blendMode", any_str("normal"), "centerRegistration", any_bool(false), "crop", any_bool(false), "scaleMode", any_str("stretch"), "hAlign", any_str("center"), "vAlign", any_str("center")));
}

static Number ContentDisplay__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number ContentDisplay__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number ContentDisplay__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number ContentDisplay__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number ContentDisplay__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number ContentDisplay__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number ContentDisplay__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number ContentDisplay__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number ContentDisplay__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
