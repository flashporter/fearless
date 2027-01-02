/* org/flixel/system/FlxDebugger.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number FlxDebugger__DisplayObject_get_x(void *self);
static Number FlxDebugger__DisplayObject_get_y(void *self);
static Number FlxDebugger__DisplayObject_get_z(void *self);
static Number FlxDebugger__DisplayObject_get_rotationX(void *self);
static Number FlxDebugger__DisplayObject_get_rotationY(void *self);
static Number FlxDebugger__DisplayObject_get_rotationZ(void *self);
static Number FlxDebugger__DisplayObject_get_scaleX(void *self);
static Number FlxDebugger__DisplayObject_get_scaleY(void *self);
static Number FlxDebugger__DisplayObject_get_scaleZ(void *self);

static const GameVT FlxDebugger_gvt = {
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
	.DisplayObject_get_x = (void *)FlxDebugger__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)FlxDebugger__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)FlxDebugger__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)FlxDebugger__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)FlxDebugger__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)FlxDebugger__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)FlxDebugger__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)FlxDebugger__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)FlxDebugger__DisplayObject_get_scaleZ,
};
static const As3GcRef FlxDebugger_gcRefs[] = {
	{(uint16_t)offsetof(FlxDebugger, _listeners), 1},
	{(uint16_t)offsetof(FlxDebugger, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxDebugger, name), 0},
	{(uint16_t)offsetof(FlxDebugger, _mask), 0},
	{(uint16_t)offsetof(FlxDebugger, _maskOwner), 0},
	{(uint16_t)offsetof(FlxDebugger, _parent), 0},
	{(uint16_t)offsetof(FlxDebugger, loadedBy), 0},
	{(uint16_t)offsetof(FlxDebugger, blendMode), 0},
	{(uint16_t)offsetof(FlxDebugger, ownFilters), 0},
	{(uint16_t)offsetof(FlxDebugger, scrollRect), 0},
	{(uint16_t)offsetof(FlxDebugger, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxDebugger, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxDebugger, scale9Grid), 0},
	{(uint16_t)offsetof(FlxDebugger, _clipBd), 0},
	{(uint16_t)offsetof(FlxDebugger, _filterBd), 0},
	{(uint16_t)offsetof(FlxDebugger, _filterSrcBd), 0},
	{(uint16_t)offsetof(FlxDebugger, _filterLocBd), 0},
	{(uint16_t)offsetof(FlxDebugger, _cacheBd), 0},
	{(uint16_t)offsetof(FlxDebugger, _ct), 0},
	{(uint16_t)offsetof(FlxDebugger, nativeProjection), 1},
	{(uint16_t)offsetof(FlxDebugger, _hitBox), 0},
	{(uint16_t)offsetof(FlxDebugger, holder), 0},
	{(uint16_t)offsetof(FlxDebugger, focusRect), 1},
	{(uint16_t)offsetof(FlxDebugger, contextMenu), 1},
	{(uint16_t)offsetof(FlxDebugger, accessibilityImplementation), 0},
	{(uint16_t)offsetof(FlxDebugger, _children), 0},
	{(uint16_t)offsetof(FlxDebugger, _outline), 0},
	{(uint16_t)offsetof(FlxDebugger, _still), 0},
	{(uint16_t)offsetof(FlxDebugger, hitArea), 0},
	{(uint16_t)offsetof(FlxDebugger, _soundTransform), 0},
	{(uint16_t)offsetof(FlxDebugger, _graphics), 0},
	{(uint16_t)offsetof(FlxDebugger, _dropTarget), 0},
	{(uint16_t)offsetof(FlxDebugger, perf), 0},
	{(uint16_t)offsetof(FlxDebugger, log_), 0},
	{(uint16_t)offsetof(FlxDebugger, watch), 0},
	{(uint16_t)offsetof(FlxDebugger, vcr), 0},
	{(uint16_t)offsetof(FlxDebugger, vis), 0},
	{(uint16_t)offsetof(FlxDebugger, _screen), 0},
};
const As3Class FlxDebugger_class = {
	"FlxDebugger", &Sprite_class, NULL,
	.gvt = &FlxDebugger_gvt,
	.gcRefs = FlxDebugger_gcRefs,
	.gcRefCount = 38,
	.qualified = "org.flixel.system::FlxDebugger",
};

FlxDebugger *FlxDebugger_new(Number param1, Number param2)
{
	if (!FlxDebugger_inited)
		FlxDebugger_static_init();
	FlxDebugger *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxDebugger_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	FlxDebugger_ctor(self, param1, param2);
	return self;
}

void FlxDebugger_ctor(FlxDebugger *self, Number param1, Number param2)
{
	TextField *_loc3_ = NULL;
	const char *_loc4_ = NULL;
	Rectangle *_loc5_ = NULL;
	FlxDebugger *_t1;
	TextField *_t2;
	TextFormat *_t3;
	FlxDebugger *_t4;
	FlxDebugger *_t5;
	FlxDebugger *_t6;
	FlxDebugger *_t7;
	FlxDebugger *_t8;
	SUPER(Sprite_ctor((Sprite *)self));
	as3_shown_bool(&self->visible, offsetof(FlxDebugger, visible), false);
	self->hasMouse = false;
	_t1 = self, AS3_STORE_FIELD(Point *, AS3_NN(FlxDebugger *, _t1), AS3_NN(FlxDebugger *, _t1)->_screen, Point_alloc(param1, param2));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)Bitmap_new(BitmapData_new(AS3_INT(param1), 15, true, 2130706432), "auto", false));
	_loc3_ = TextField_new();
	as3_shown_num(&AS3_NN(TextField *, _loc3_)->x, offsetof(TextField, x), 2);
	V_DisplayObject_set_width(_loc3_, 160);
	V_DisplayObject_set_height(_loc3_, 16);
	AS3_NN(TextField *, _loc3_)->selectable = false;
	TextField_set_multiline(_loc3_, false);
	_t2 = _loc3_, TextField_set_defaultTextFormat(_t2, (_t3 = TextFormat_new("Courier", any_num(12), any_num(16777215), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL))));
	_loc4_ = FlxG_getLibraryName();
	if (FlxG_debug) {
		_loc4_ = AS3_CAT(_loc4_, " [debug]");
	} else {
		_loc4_ = AS3_CAT(_loc4_, " [release]");
	}
	TextField_set_text(_loc3_, _loc4_);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)_loc3_);
	self->_gutter = 8;
	_loc5_ = Rectangle_alloc((Number)(self->_gutter), (15 + ((Number)self->_gutter / 2)), (self->_screen->x - ((Number)self->_gutter * 2)), ((self->_screen->y - (self->_gutter * 1.5)) - 15));
	_t4 = self, AS3_STORE_FIELD(Log *, AS3_NN(FlxDebugger *, _t4), AS3_NN(FlxDebugger *, _t4)->log_, Log_new("log", 0, 0, true, _loc5_, 2139062143, 2130706432));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->log_);
	_t5 = self, AS3_STORE_FIELD(Watch *, AS3_NN(FlxDebugger *, _t5), AS3_NN(FlxDebugger *, _t5)->watch, Watch_new("watch", 0, 0, true, _loc5_, 2139062143, 2130706432));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->watch);
	_t6 = self, AS3_STORE_FIELD(Perf *, AS3_NN(FlxDebugger *, _t6), AS3_NN(FlxDebugger *, _t6)->perf, Perf_new("stats", 0, 0, false, _loc5_, 2139062143, 2130706432));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->perf);
	_t7 = self, AS3_STORE_FIELD(VCR *, AS3_NN(FlxDebugger *, _t7), AS3_NN(FlxDebugger *, _t7)->vcr, VCR_new());
	as3_shown_num(&AS3_NN(VCR *, self->vcr)->x, offsetof(VCR, x), ((Number)((param1 - ((Number)(V_DisplayObject_get_width(self->vcr)) / 2))) / 2));
	as3_shown_num(&AS3_NN(VCR *, self->vcr)->y, offsetof(VCR, y), 2);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->vcr);
	_t8 = self, AS3_STORE_FIELD(Vis *, AS3_NN(FlxDebugger *, _t8), AS3_NN(FlxDebugger *, _t8)->vis, Vis_new());
	as3_shown_num(&AS3_NN(Vis *, self->vis)->x, offsetof(Vis, x), ((param1 - V_DisplayObject_get_width(self->vis)) - 4));
	as3_shown_num(&AS3_NN(Vis *, self->vis)->y, offsetof(Vis, y), 2);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->vis);
	FlxDebugger_setLayout((FlxDebugger *)self, FlxG_DEBUGGER_STANDARD);
	V_EventDispatcher_addEventListener(self, MouseEvent_MOUSE_OVER, any_fn(self, (void *)FlxDebugger_onMouseOver), false, 0, false);
	V_EventDispatcher_addEventListener(self, MouseEvent_MOUSE_OUT, any_fn(self, (void *)FlxDebugger_onMouseOut), false, 0, false);
}

void FlxDebugger_destroy(FlxDebugger *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(Point *, self, self->_screen, NULL);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->log_);
	V_FlxWindow_destroy(self->log_);
	AS3_STORE_FIELD(Log *, self, self->log_, NULL);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->watch);
	V_FlxWindow_destroy(self->watch);
	AS3_STORE_FIELD(Watch *, self, self->watch, NULL);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->perf);
	V_FlxWindow_destroy(self->perf);
	AS3_STORE_FIELD(Perf *, self, self->perf, NULL);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->vcr);
	VCR_destroy((VCR *)self->vcr);
	AS3_STORE_FIELD(VCR *, self, self->vcr, NULL);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->vis);
	Vis_destroy((Vis *)self->vis);
	AS3_STORE_FIELD(Vis *, self, self->vis, NULL);
	V_EventDispatcher_removeEventListener(self, MouseEvent_MOUSE_OVER, any_fn(self, (void *)FlxDebugger_onMouseOver), false);
	V_EventDispatcher_removeEventListener(self, MouseEvent_MOUSE_OUT, any_fn(self, (void *)FlxDebugger_onMouseOut), false);
}

void FlxDebugger_onMouseOver(FlxDebugger *self, MouseEvent *param1)
{
	AS3_SELF(self);
	self->hasMouse = true;
}

void FlxDebugger_onMouseOut(FlxDebugger *self, MouseEvent *param1)
{
	AS3_SELF(self);
	self->hasMouse = false;
}

void FlxDebugger_setLayout(FlxDebugger *self, uint32_t param1)
{
	AS3_SELF(self);
	self->_layout = param1;
	FlxDebugger_resetLayout((FlxDebugger *)self);
}

void FlxDebugger_resetLayout(FlxDebugger *self)
{
	int _s1;
	uint32_t _t2;
	AS3_SELF(self);
	_t2 = self->_layout;
	_s1 = (_t2 == FlxG_DEBUGGER_MICRO) ? 0 : (_t2 == FlxG_DEBUGGER_BIG) ? 1 : (_t2 == FlxG_DEBUGGER_TOP) ? 2 : (_t2 == FlxG_DEBUGGER_LEFT) ? 3 : (_t2 == FlxG_DEBUGGER_RIGHT) ? 4 : (_t2 == FlxG_DEBUGGER_STANDARD) ? 5 : 6;
	switch (_s1) {
	case 0:
		FlxWindow_resize((FlxWindow *)self->log_, ((Number)self->_screen->x / 4), 68);
		FlxWindow_reposition((FlxWindow *)self->log_, 0, self->_screen->y);
		FlxWindow_resize((FlxWindow *)self->watch, ((Number)self->_screen->x / 4), 68);
		FlxWindow_reposition((FlxWindow *)self->watch, self->_screen->x, self->_screen->y);
		FlxWindow_reposition((FlxWindow *)self->perf, self->_screen->x, 0);
		break;
	case 1:
		FlxWindow_resize((FlxWindow *)self->log_, ((Number)((self->_screen->x - ((Number)self->_gutter * 3))) / 2), ((Number)self->_screen->y / 2));
		FlxWindow_reposition((FlxWindow *)self->log_, 0, self->_screen->y);
		FlxWindow_resize((FlxWindow *)self->watch, ((Number)((self->_screen->x - ((Number)self->_gutter * 3))) / 2), ((Number)self->_screen->y / 2));
		FlxWindow_reposition((FlxWindow *)self->watch, self->_screen->x, self->_screen->y);
		FlxWindow_reposition((FlxWindow *)self->perf, self->_screen->x, 0);
		break;
	case 2:
		FlxWindow_resize((FlxWindow *)self->log_, ((Number)((self->_screen->x - ((Number)self->_gutter * 3))) / 2), ((Number)self->_screen->y / 4));
		FlxWindow_reposition((FlxWindow *)self->log_, 0, 0);
		FlxWindow_resize((FlxWindow *)self->watch, ((Number)((self->_screen->x - ((Number)self->_gutter * 3))) / 2), ((Number)self->_screen->y / 4));
		FlxWindow_reposition((FlxWindow *)self->watch, self->_screen->x, 0);
		FlxWindow_reposition((FlxWindow *)self->perf, self->_screen->x, self->_screen->y);
		break;
	case 3:
		FlxWindow_resize((FlxWindow *)self->log_, ((Number)self->_screen->x / 3), ((Number)(((self->_screen->y - 15) - (self->_gutter * 2.5))) / 2));
		FlxWindow_reposition((FlxWindow *)self->log_, 0, 0);
		FlxWindow_resize((FlxWindow *)self->watch, ((Number)self->_screen->x / 3), ((Number)(((self->_screen->y - 15) - (self->_gutter * 2.5))) / 2));
		FlxWindow_reposition((FlxWindow *)self->watch, 0, self->_screen->y);
		FlxWindow_reposition((FlxWindow *)self->perf, self->_screen->x, 0);
		break;
	case 4:
		FlxWindow_resize((FlxWindow *)self->log_, ((Number)self->_screen->x / 3), ((Number)(((self->_screen->y - 15) - (self->_gutter * 2.5))) / 2));
		FlxWindow_reposition((FlxWindow *)self->log_, self->_screen->x, 0);
		FlxWindow_resize((FlxWindow *)self->watch, ((Number)self->_screen->x / 3), ((Number)(((self->_screen->y - 15) - (self->_gutter * 2.5))) / 2));
		FlxWindow_reposition((FlxWindow *)self->watch, self->_screen->x, self->_screen->y);
		FlxWindow_reposition((FlxWindow *)self->perf, 0, 0);
		break;
	case 5:
	case 6:
		FlxWindow_resize((FlxWindow *)self->log_, ((Number)((self->_screen->x - ((Number)self->_gutter * 3))) / 2), ((Number)self->_screen->y / 4));
		FlxWindow_reposition((FlxWindow *)self->log_, 0, self->_screen->y);
		FlxWindow_resize((FlxWindow *)self->watch, ((Number)((self->_screen->x - ((Number)self->_gutter * 3))) / 2), ((Number)self->_screen->y / 4));
		FlxWindow_reposition((FlxWindow *)self->watch, self->_screen->x, self->_screen->y);
		FlxWindow_reposition((FlxWindow *)self->perf, self->_screen->x, 0);
		;
	}
}

bool FlxDebugger_inited;
void FlxDebugger_static_init(void)
{
	if (FlxDebugger_inited)
		return;
	FlxDebugger_inited = true;
	Sprite_static_init();
}

static Number FlxDebugger__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number FlxDebugger__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number FlxDebugger__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number FlxDebugger__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number FlxDebugger__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number FlxDebugger__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number FlxDebugger__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number FlxDebugger__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number FlxDebugger__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
