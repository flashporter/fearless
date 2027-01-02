/* org/flixel/system/FlxWindow.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number FlxWindow__DisplayObject_get_x(void *self);
static Number FlxWindow__DisplayObject_get_y(void *self);
static Number FlxWindow__DisplayObject_get_z(void *self);
static Number FlxWindow__DisplayObject_get_rotationX(void *self);
static Number FlxWindow__DisplayObject_get_rotationY(void *self);
static Number FlxWindow__DisplayObject_get_rotationZ(void *self);
static Number FlxWindow__DisplayObject_get_scaleX(void *self);
static Number FlxWindow__DisplayObject_get_scaleY(void *self);
static Number FlxWindow__DisplayObject_get_scaleZ(void *self);

static const GameVT FlxWindow_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.FlxWindow_destroy = (void *)FlxWindow_destroy,
	.FlxWindow_updateSize = (void *)FlxWindow_updateSize,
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
	.DisplayObject_get_x = (void *)FlxWindow__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)FlxWindow__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)FlxWindow__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)FlxWindow__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)FlxWindow__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)FlxWindow__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)FlxWindow__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)FlxWindow__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)FlxWindow__DisplayObject_get_scaleZ,
};
static const As3GcRef FlxWindow_gcRefs[] = {
	{(uint16_t)offsetof(FlxWindow, _listeners), 1},
	{(uint16_t)offsetof(FlxWindow, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxWindow, name), 0},
	{(uint16_t)offsetof(FlxWindow, _mask), 0},
	{(uint16_t)offsetof(FlxWindow, _maskOwner), 0},
	{(uint16_t)offsetof(FlxWindow, _parent), 0},
	{(uint16_t)offsetof(FlxWindow, loadedBy), 0},
	{(uint16_t)offsetof(FlxWindow, blendMode), 0},
	{(uint16_t)offsetof(FlxWindow, ownFilters), 0},
	{(uint16_t)offsetof(FlxWindow, scrollRect), 0},
	{(uint16_t)offsetof(FlxWindow, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxWindow, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxWindow, scale9Grid), 0},
	{(uint16_t)offsetof(FlxWindow, _clipBd), 0},
	{(uint16_t)offsetof(FlxWindow, _filterBd), 0},
	{(uint16_t)offsetof(FlxWindow, _filterSrcBd), 0},
	{(uint16_t)offsetof(FlxWindow, _filterLocBd), 0},
	{(uint16_t)offsetof(FlxWindow, _cacheBd), 0},
	{(uint16_t)offsetof(FlxWindow, _ct), 0},
	{(uint16_t)offsetof(FlxWindow, nativeProjection), 1},
	{(uint16_t)offsetof(FlxWindow, _hitBox), 0},
	{(uint16_t)offsetof(FlxWindow, holder), 0},
	{(uint16_t)offsetof(FlxWindow, focusRect), 1},
	{(uint16_t)offsetof(FlxWindow, contextMenu), 1},
	{(uint16_t)offsetof(FlxWindow, accessibilityImplementation), 0},
	{(uint16_t)offsetof(FlxWindow, _children), 0},
	{(uint16_t)offsetof(FlxWindow, _outline), 0},
	{(uint16_t)offsetof(FlxWindow, _still), 0},
	{(uint16_t)offsetof(FlxWindow, hitArea), 0},
	{(uint16_t)offsetof(FlxWindow, _soundTransform), 0},
	{(uint16_t)offsetof(FlxWindow, _graphics), 0},
	{(uint16_t)offsetof(FlxWindow, _dropTarget), 0},
	{(uint16_t)offsetof(FlxWindow, ImgHandle), 0},
	{(uint16_t)offsetof(FlxWindow, minSize), 0},
	{(uint16_t)offsetof(FlxWindow, maxSize), 0},
	{(uint16_t)offsetof(FlxWindow, _bounds), 0},
	{(uint16_t)offsetof(FlxWindow, _background), 0},
	{(uint16_t)offsetof(FlxWindow, _header), 0},
	{(uint16_t)offsetof(FlxWindow, _shadow), 0},
	{(uint16_t)offsetof(FlxWindow, _title), 0},
	{(uint16_t)offsetof(FlxWindow, _handle), 0},
	{(uint16_t)offsetof(FlxWindow, _drag), 0},
};
const As3Class FlxWindow_class = {
	"FlxWindow", &Sprite_class, NULL,
	.gvt = &FlxWindow_gvt,
	.gcRefs = FlxWindow_gcRefs,
	.gcRefCount = 42,
	.qualified = "org.flixel.system::FlxWindow",
};

FlxWindow *FlxWindow_new(const char *param1, Number param2, Number param3, bool param4, Rectangle *param5, uint32_t param6, uint32_t param7)
{
	if (!FlxWindow_inited)
		FlxWindow_static_init();
	FlxWindow *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxWindow_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	FlxWindow_ctor(self, param1, param2, param3, param4, param5, param6, param7);
	return self;
}

void FlxWindow_ctor(FlxWindow *self, const char *param1, Number param2, Number param3, bool param4, Rectangle *param5, uint32_t param6, uint32_t param7)
{
	FlxWindow *_t1;
	FlxWindow *_t2;
	FlxWindow *_t3;
	FlxWindow *_t4;
	FlxWindow *_t5;
	FlxWindow *_t6;
	FlxWindow *_t7;
	FlxWindow *_t8;
	TextField *_t9;
	TextFormat *_t10;
	FlxWindow *_t11;
	AS3_STORE_FIELD(const void *, self, self->ImgHandle, &FlxWindow_ImgHandle_class);
	SUPER(Sprite_ctor((Sprite *)self));
	self->_width = AS3_UINT(param2);
	self->_height = AS3_UINT(param3);
	AS3_STORE_FIELD(Rectangle *, self, self->_bounds, param5);
	_t1 = self, AS3_STORE_FIELD(Point *, AS3_NN(FlxWindow *, _t1), AS3_NN(FlxWindow *, _t1)->minSize, Point_alloc(50, 30));
	if (self->_bounds != NULL) {
		_t2 = self, AS3_STORE_FIELD(Point *, AS3_NN(FlxWindow *, _t2), AS3_NN(FlxWindow *, _t2)->maxSize, Point_alloc(self->_bounds->width, self->_bounds->height));
	} else {
		_t3 = self, AS3_STORE_FIELD(Point *, AS3_NN(FlxWindow *, _t3), AS3_NN(FlxWindow *, _t3)->maxSize, Point_alloc(1.7976931348623157e+308, 1.7976931348623157e+308));
	}
	_t4 = self, AS3_STORE_FIELD(Point *, AS3_NN(FlxWindow *, _t4), AS3_NN(FlxWindow *, _t4)->_drag, Point_alloc(0, 0));
	self->_resizable = param4;
	_t5 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(FlxWindow *, _t5), AS3_NN(FlxWindow *, _t5)->_shadow, Bitmap_new(BitmapData_new(1, 2, true, 4278190080u), "auto", false));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_shadow);
	_t6 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(FlxWindow *, _t6), AS3_NN(FlxWindow *, _t6)->_background, Bitmap_new(BitmapData_new(1, 1, true, param6), "auto", false));
	as3_shown_num(&AS3_NN(Bitmap *, self->_background)->y, offsetof(Bitmap, y), 15);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_background);
	_t7 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(FlxWindow *, _t7), AS3_NN(FlxWindow *, _t7)->_header, Bitmap_new(BitmapData_new(1, 15, true, param7), "auto", false));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_header);
	_t8 = self, AS3_STORE_FIELD(TextField *, AS3_NN(FlxWindow *, _t8), AS3_NN(FlxWindow *, _t8)->_title, TextField_new());
	as3_shown_num(&AS3_NN(TextField *, self->_title)->x, offsetof(TextField, x), 2);
	V_DisplayObject_set_height(self->_title, 16);
	AS3_NN(TextField *, self->_title)->selectable = false;
	TextField_set_multiline(self->_title, false);
	_t9 = self->_title, TextField_set_defaultTextFormat(_t9, (_t10 = TextFormat_new("Courier", any_num(12), any_num(16777215), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL))));
	TextField_set_text(self->_title, param1);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_title);
	if (self->_resizable) {
		_t11 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(FlxWindow *, _t11), AS3_NN(FlxWindow *, _t11)->_handle, AS3_ANY_TO(Bitmap *, as3_newv(self->ImgHandle, 0, NULL), &Bitmap_class));
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_handle);
	}
	if (((int64_t)self->_width != (int64_t)0) || ((int64_t)self->_height != (int64_t)0)) {
		V_FlxWindow_updateSize(self);
	}
	FlxWindow_bound((FlxWindow *)self);
	V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)FlxWindow_init), false, 0, false);
}

void FlxWindow_destroy(FlxWindow *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(Point *, self, self->minSize, NULL);
	AS3_STORE_FIELD(Point *, self, self->maxSize, NULL);
	AS3_STORE_FIELD(Rectangle *, self, self->_bounds, NULL);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_shadow);
	AS3_STORE_FIELD(Bitmap *, self, self->_shadow, NULL);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_background);
	AS3_STORE_FIELD(Bitmap *, self, self->_background, NULL);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_header);
	AS3_STORE_FIELD(Bitmap *, self, self->_header, NULL);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_title);
	AS3_STORE_FIELD(TextField *, self, self->_title, NULL);
	if (self->_handle != NULL) {
		DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_handle);
	}
	AS3_STORE_FIELD(Bitmap *, self, self->_handle, NULL);
	AS3_STORE_FIELD(Point *, self, self->_drag, NULL);
}

void FlxWindow_resize(FlxWindow *self, Number param1, Number param2)
{
	AS3_SELF(self);
	self->_width = AS3_UINT(param1);
	self->_height = AS3_UINT(param2);
	V_FlxWindow_updateSize(self);
}

void FlxWindow_reposition(FlxWindow *self, Number param1, Number param2)
{
	AS3_SELF(self);
	as3_shown_num(&self->x, offsetof(FlxWindow, x), param1);
	as3_shown_num(&self->y, offsetof(FlxWindow, y), param2);
	FlxWindow_bound((FlxWindow *)self);
}

void FlxWindow_init(FlxWindow *self, Event *param1)
{
	AS3_SELF(self);
	if (DisplayObject_get_root((DisplayObject *)self) == NULL) {
		return;
	}
	V_EventDispatcher_removeEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)FlxWindow_init), false);
	V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), MouseEvent_MOUSE_MOVE, any_fn(self, (void *)FlxWindow_onMouseMove), false, 0, false);
	V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), MouseEvent_MOUSE_DOWN, any_fn(self, (void *)FlxWindow_onMouseDown), false, 0, false);
	V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), MouseEvent_MOUSE_UP, any_fn(self, (void *)FlxWindow_onMouseUp), false, 0, false);
}

void FlxWindow_onMouseMove(FlxWindow *self, MouseEvent *param1)
{
	FlxWindow *_t1;
	AS3_SELF(self);
	if (self->_dragging) {
		self->_overHeader = true;
		FlxWindow_reposition((FlxWindow *)self, (DisplayObject_get_mouseX((DisplayObject *)DisplayObject_get_parent((DisplayObject *)self)) - self->_drag->x), (DisplayObject_get_mouseY((DisplayObject *)DisplayObject_get_parent((DisplayObject *)self)) - self->_drag->y));
	} else if (self->_resizing) {
		self->_overHandle = true;
		FlxWindow_resize((FlxWindow *)self, (DisplayObject_get_mouseX((DisplayObject *)self) - self->_drag->x), (DisplayObject_get_mouseY((DisplayObject *)self) - self->_drag->y));
	} else if ((((DisplayObject_get_mouseX((DisplayObject *)self) >= 0) && (DisplayObject_get_mouseX((DisplayObject *)self) <= self->_width)) && (DisplayObject_get_mouseY((DisplayObject *)self) >= 0)) && (DisplayObject_get_mouseY((DisplayObject *)self) <= self->_height)) {
		self->_overHeader = ((DisplayObject_get_mouseX((DisplayObject *)self) <= V_DisplayObject_get_width(self->_header)) && (DisplayObject_get_mouseY((DisplayObject *)self) <= V_DisplayObject_get_height(self->_header)));
		if (self->_resizable) {
			self->_overHandle = ((DisplayObject_get_mouseX((DisplayObject *)self) >= (self->_width - V_DisplayObject_get_width(self->_handle))) && (DisplayObject_get_mouseY((DisplayObject *)self) >= (self->_height - V_DisplayObject_get_height(self->_handle))));
		}
	} else {
		_t1 = self, AS3_NN(FlxWindow *, _t1)->_overHandle = (self->_overHeader = false);
	}
	FlxWindow_updateGUI((FlxWindow *)self);
}

void FlxWindow_onMouseDown(FlxWindow *self, MouseEvent *param1)
{
	AS3_SELF(self);
	if (self->_overHeader) {
		self->_dragging = true;
		self->_drag->x = DisplayObject_get_mouseX((DisplayObject *)self);
		self->_drag->y = DisplayObject_get_mouseY((DisplayObject *)self);
	} else if (self->_overHandle) {
		self->_resizing = true;
		self->_drag->x = (self->_width - DisplayObject_get_mouseX((DisplayObject *)self));
		self->_drag->y = (self->_height - DisplayObject_get_mouseY((DisplayObject *)self));
	}
}

void FlxWindow_onMouseUp(FlxWindow *self, MouseEvent *param1)
{
	AS3_SELF(self);
	self->_dragging = false;
	self->_resizing = false;
}

void FlxWindow_bound(FlxWindow *self)
{
	AS3_SELF(self);
	if (self->_bounds != NULL) {
		as3_shown_num(&self->x, offsetof(FlxWindow, x), FlxU_bound(self->x, Rectangle_get_left(self->_bounds), (Rectangle_get_right(self->_bounds) - self->_width)));
		as3_shown_num(&self->y, offsetof(FlxWindow, y), FlxU_bound(self->y, Rectangle_get_top(self->_bounds), (Rectangle_get_bottom(self->_bounds) - self->_height)));
	}
}

void FlxWindow_updateSize(FlxWindow *self)
{
	FlxWindow *_t1;
	Number _t2;
	FlxWindow *_t3;
	Number _t4;
	AS3_SELF(self);
	_t1 = self, (_t2 = FlxU_bound((Number)(self->_width), self->minSize->x, self->maxSize->x), AS3_NN(FlxWindow *, _t1)->_width = AS3_UINT(_t2), _t2);
	_t3 = self, (_t4 = FlxU_bound((Number)(self->_height), self->minSize->y, self->maxSize->y), AS3_NN(FlxWindow *, _t3)->_height = AS3_UINT(_t4), _t4);
	as3_shown_num(&AS3_NN(Bitmap *, self->_header)->scaleX, offsetof(Bitmap, scaleX), (Number)(self->_width));
	as3_shown_num(&AS3_NN(Bitmap *, self->_background)->scaleX, offsetof(Bitmap, scaleX), (Number)(self->_width));
	as3_shown_num(&AS3_NN(Bitmap *, self->_background)->scaleY, offsetof(Bitmap, scaleY), (Number)(((int64_t)self->_height - 15)));
	as3_shown_num(&AS3_NN(Bitmap *, self->_shadow)->scaleX, offsetof(Bitmap, scaleX), (Number)(self->_width));
	as3_shown_num(&AS3_NN(Bitmap *, self->_shadow)->y, offsetof(Bitmap, y), (Number)(self->_height));
	V_DisplayObject_set_width(self->_title, (Number)(((int64_t)self->_width - 4)));
	if (self->_resizable) {
		as3_shown_num(&AS3_NN(Bitmap *, self->_handle)->x, offsetof(Bitmap, x), (self->_width - V_DisplayObject_get_width(self->_handle)));
		as3_shown_num(&AS3_NN(Bitmap *, self->_handle)->y, offsetof(Bitmap, y), (self->_height - V_DisplayObject_get_height(self->_handle)));
	}
}

void FlxWindow_updateGUI(FlxWindow *self)
{
	AS3_SELF(self);
	if (self->_overHeader || self->_overHandle) {
		if (DisplayObject_get_alpha((DisplayObject *)self->_title) != 1) {
			DisplayObject_set_alpha((DisplayObject *)self->_title, 1);
		}
	} else if (DisplayObject_get_alpha((DisplayObject *)self->_title) != 0.65) {
		DisplayObject_set_alpha((DisplayObject *)self->_title, 0.65);
	}
}

bool FlxWindow_inited;
void FlxWindow_static_init(void)
{
	if (FlxWindow_inited)
		return;
	FlxWindow_inited = true;
	Sprite_static_init();
}

static Number FlxWindow__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number FlxWindow__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number FlxWindow__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number FlxWindow__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number FlxWindow__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number FlxWindow__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number FlxWindow__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number FlxWindow__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number FlxWindow__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
