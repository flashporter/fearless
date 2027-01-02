/* org/flixel/system/debug/Log.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number Log__DisplayObject_get_x(void *self);
static Number Log__DisplayObject_get_y(void *self);
static Number Log__DisplayObject_get_z(void *self);
static Number Log__DisplayObject_get_rotationX(void *self);
static Number Log__DisplayObject_get_rotationY(void *self);
static Number Log__DisplayObject_get_rotationZ(void *self);
static Number Log__DisplayObject_get_scaleX(void *self);
static Number Log__DisplayObject_get_scaleY(void *self);
static Number Log__DisplayObject_get_scaleZ(void *self);

uint32_t Log_MAX_LOG_LINES = 200;

static const GameVT Log_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.FlxWindow_destroy = (void *)Log_destroy,
	.FlxWindow_updateSize = (void *)Log_updateSize,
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
	.DisplayObject_get_x = (void *)Log__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)Log__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)Log__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)Log__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)Log__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)Log__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)Log__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)Log__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)Log__DisplayObject_get_scaleZ,
};
static const As3GcRef Log_gcRefs[] = {
	{(uint16_t)offsetof(Log, _listeners), 1},
	{(uint16_t)offsetof(Log, _dispatchTarget), 1},
	{(uint16_t)offsetof(Log, name), 0},
	{(uint16_t)offsetof(Log, _mask), 0},
	{(uint16_t)offsetof(Log, _maskOwner), 0},
	{(uint16_t)offsetof(Log, _parent), 0},
	{(uint16_t)offsetof(Log, loadedBy), 0},
	{(uint16_t)offsetof(Log, blendMode), 0},
	{(uint16_t)offsetof(Log, ownFilters), 0},
	{(uint16_t)offsetof(Log, scrollRect), 0},
	{(uint16_t)offsetof(Log, opaqueBackground), 1},
	{(uint16_t)offsetof(Log, accessibilityProperties), 1},
	{(uint16_t)offsetof(Log, scale9Grid), 0},
	{(uint16_t)offsetof(Log, _clipBd), 0},
	{(uint16_t)offsetof(Log, _filterBd), 0},
	{(uint16_t)offsetof(Log, _filterSrcBd), 0},
	{(uint16_t)offsetof(Log, _filterLocBd), 0},
	{(uint16_t)offsetof(Log, _cacheBd), 0},
	{(uint16_t)offsetof(Log, _ct), 0},
	{(uint16_t)offsetof(Log, nativeProjection), 1},
	{(uint16_t)offsetof(Log, _hitBox), 0},
	{(uint16_t)offsetof(Log, holder), 0},
	{(uint16_t)offsetof(Log, focusRect), 1},
	{(uint16_t)offsetof(Log, contextMenu), 1},
	{(uint16_t)offsetof(Log, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Log, _children), 0},
	{(uint16_t)offsetof(Log, _outline), 0},
	{(uint16_t)offsetof(Log, _still), 0},
	{(uint16_t)offsetof(Log, hitArea), 0},
	{(uint16_t)offsetof(Log, _soundTransform), 0},
	{(uint16_t)offsetof(Log, _graphics), 0},
	{(uint16_t)offsetof(Log, _dropTarget), 0},
	{(uint16_t)offsetof(Log, ImgHandle), 0},
	{(uint16_t)offsetof(Log, minSize), 0},
	{(uint16_t)offsetof(Log, maxSize), 0},
	{(uint16_t)offsetof(Log, _bounds), 0},
	{(uint16_t)offsetof(Log, _background), 0},
	{(uint16_t)offsetof(Log, _header), 0},
	{(uint16_t)offsetof(Log, _shadow), 0},
	{(uint16_t)offsetof(Log, _title), 0},
	{(uint16_t)offsetof(Log, _handle), 0},
	{(uint16_t)offsetof(Log, _drag), 0},
	{(uint16_t)offsetof(Log, _text), 0},
	{(uint16_t)offsetof(Log, _lines), 0},
};
const As3Class Log_class = {
	"Log", &FlxWindow_class, NULL,
	.gvt = &Log_gvt,
	.gcRefs = Log_gcRefs,
	.gcRefCount = 44,
	.qualified = "org.flixel.system.debug::Log",
};

Log *Log_new(const char *param1, Number param2, Number param3, bool param4, Rectangle *param5, uint32_t param6, uint32_t param7)
{
	if (!Log_inited)
		Log_static_init();
	Log *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Log_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	Log_ctor(self, param1, param2, param3, param4, param5, param6, param7);
	return self;
}

void Log_ctor(Log *self, const char *param1, Number param2, Number param3, bool param4, Rectangle *param5, uint32_t param6, uint32_t param7)
{
	Log *_t1;
	TextField *_t2;
	TextFormat *_t3;
	Log *_t4;
	SUPER(FlxWindow_ctor((FlxWindow *)self, param1, param2, param3, param4, param5, param6, param7));
	_t1 = self, AS3_STORE_FIELD(TextField *, AS3_NN(Log *, _t1), AS3_NN(Log *, _t1)->_text, TextField_new());
	as3_shown_num(&AS3_NN(TextField *, self->_text)->x, offsetof(TextField, x), 2);
	as3_shown_num(&AS3_NN(TextField *, self->_text)->y, offsetof(TextField, y), 15);
	TextField_set_multiline(self->_text, true);
	TextField_set_wordWrap(self->_text, true);
	AS3_NN(TextField *, self->_text)->selectable = true;
	_t2 = self->_text, TextField_set_defaultTextFormat(_t2, (_t3 = TextFormat_new("Courier", any_num(12), any_num(16777215), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL))));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_text);
	_t4 = self, AS3_STORE_FIELD(As3List *, AS3_NN(Log *, _t4), AS3_NN(Log *, _t4)->_lines, List_new());
}

void Log_destroy(Log *self)
{
	AS3_SELF(self);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_text);
	AS3_STORE_FIELD(TextField *, self, self->_text, NULL);
	AS3_STORE_FIELD(As3List *, self, self->_lines, NULL);
	SUPER(FlxWindow_destroy((FlxWindow *)self));
}

void Log_add(Log *self, const char *param1)
{
	const char *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = 0;
	if ((int64_t)(List_length(AS3_NN(As3List *, self->_lines))) <= (int64_t)0) {
		TextField_set_text(self->_text, "");
	}
	List_push(AS3_NN(As3List *, self->_lines), any_str(param1));
	if (List_length(AS3_NN(As3List *, self->_lines)) > Log_MAX_LOG_LINES) {
		List_shift(AS3_NN(As3List *, self->_lines));
		_loc2_ = "";
		_loc3_ = 0;
		while (_loc3_ < List_length(AS3_NN(As3List *, self->_lines))) {
			_loc2_ = AS3_CAT(_loc2_, AS3_CAT(any_to_str(List_getU(self->_lines, _loc3_)), "\n"));
			_loc3_++;
		}
		TextField_set_text(self->_text, _loc2_);
	} else {
		TextField_appendText((TextField *)self->_text, AS3_CAT(param1, "\n"));
	}
	TextField_set_scrollV(self->_text, AS3_INT(V_DisplayObject_get_height(self->_text)));
}

void Log_updateSize(Log *self)
{
	AS3_SELF(self);
	SUPER(FlxWindow_updateSize((FlxWindow *)self));
	V_DisplayObject_set_width(self->_text, (Number)(((int64_t)self->_width - 10)));
	V_DisplayObject_set_height(self->_text, (Number)(((int64_t)self->_height - 15)));
}

bool Log_inited;
void Log_static_init(void)
{
	if (Log_inited)
		return;
	Log_inited = true;
	FlxWindow_static_init();
}

static Number Log__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number Log__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number Log__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number Log__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number Log__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number Log__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number Log__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number Log__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number Log__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
