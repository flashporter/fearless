/* org/flixel/system/debug/Perf.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number Perf__DisplayObject_get_x(void *self);
static Number Perf__DisplayObject_get_y(void *self);
static Number Perf__DisplayObject_get_z(void *self);
static Number Perf__DisplayObject_get_rotationX(void *self);
static Number Perf__DisplayObject_get_rotationY(void *self);
static Number Perf__DisplayObject_get_rotationZ(void *self);
static Number Perf__DisplayObject_get_scaleX(void *self);
static Number Perf__DisplayObject_get_scaleY(void *self);
static Number Perf__DisplayObject_get_scaleZ(void *self);

static const GameVT Perf_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.FlxWindow_destroy = (void *)Perf_destroy,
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
	.DisplayObject_get_x = (void *)Perf__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)Perf__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)Perf__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)Perf__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)Perf__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)Perf__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)Perf__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)Perf__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)Perf__DisplayObject_get_scaleZ,
};
static const As3GcRef Perf_gcRefs[] = {
	{(uint16_t)offsetof(Perf, _listeners), 1},
	{(uint16_t)offsetof(Perf, _dispatchTarget), 1},
	{(uint16_t)offsetof(Perf, name), 0},
	{(uint16_t)offsetof(Perf, _mask), 0},
	{(uint16_t)offsetof(Perf, _maskOwner), 0},
	{(uint16_t)offsetof(Perf, _parent), 0},
	{(uint16_t)offsetof(Perf, loadedBy), 0},
	{(uint16_t)offsetof(Perf, blendMode), 0},
	{(uint16_t)offsetof(Perf, ownFilters), 0},
	{(uint16_t)offsetof(Perf, scrollRect), 0},
	{(uint16_t)offsetof(Perf, opaqueBackground), 1},
	{(uint16_t)offsetof(Perf, accessibilityProperties), 1},
	{(uint16_t)offsetof(Perf, scale9Grid), 0},
	{(uint16_t)offsetof(Perf, _clipBd), 0},
	{(uint16_t)offsetof(Perf, _filterBd), 0},
	{(uint16_t)offsetof(Perf, _filterSrcBd), 0},
	{(uint16_t)offsetof(Perf, _filterLocBd), 0},
	{(uint16_t)offsetof(Perf, _cacheBd), 0},
	{(uint16_t)offsetof(Perf, _ct), 0},
	{(uint16_t)offsetof(Perf, nativeProjection), 1},
	{(uint16_t)offsetof(Perf, _hitBox), 0},
	{(uint16_t)offsetof(Perf, holder), 0},
	{(uint16_t)offsetof(Perf, focusRect), 1},
	{(uint16_t)offsetof(Perf, contextMenu), 1},
	{(uint16_t)offsetof(Perf, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Perf, _children), 0},
	{(uint16_t)offsetof(Perf, _outline), 0},
	{(uint16_t)offsetof(Perf, _still), 0},
	{(uint16_t)offsetof(Perf, hitArea), 0},
	{(uint16_t)offsetof(Perf, _soundTransform), 0},
	{(uint16_t)offsetof(Perf, _graphics), 0},
	{(uint16_t)offsetof(Perf, _dropTarget), 0},
	{(uint16_t)offsetof(Perf, ImgHandle), 0},
	{(uint16_t)offsetof(Perf, minSize), 0},
	{(uint16_t)offsetof(Perf, maxSize), 0},
	{(uint16_t)offsetof(Perf, _bounds), 0},
	{(uint16_t)offsetof(Perf, _background), 0},
	{(uint16_t)offsetof(Perf, _header), 0},
	{(uint16_t)offsetof(Perf, _shadow), 0},
	{(uint16_t)offsetof(Perf, _title), 0},
	{(uint16_t)offsetof(Perf, _handle), 0},
	{(uint16_t)offsetof(Perf, _drag), 0},
	{(uint16_t)offsetof(Perf, _text), 0},
	{(uint16_t)offsetof(Perf, _flixelUpdate), 0},
	{(uint16_t)offsetof(Perf, _flixelDraw), 0},
	{(uint16_t)offsetof(Perf, _flash), 0},
	{(uint16_t)offsetof(Perf, _activeObject), 0},
	{(uint16_t)offsetof(Perf, _visibleObject), 0},
};
const As3Class Perf_class = {
	"Perf", &FlxWindow_class, NULL,
	.gvt = &Perf_gvt,
	.gcRefs = Perf_gcRefs,
	.gcRefCount = 48,
	.qualified = "org.flixel.system.debug::Perf",
};

Perf *Perf_new(const char *param1, Number param2, Number param3, bool param4, Rectangle *param5, uint32_t param6, uint32_t param7)
{
	if (!Perf_inited)
		Perf_static_init();
	Perf *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Perf_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	Perf_ctor(self, param1, param2, param3, param4, param5, param6, param7);
	return self;
}

void Perf_ctor(Perf *self, const char *param1, Number param2, Number param3, bool param4, Rectangle *param5, uint32_t param6, uint32_t param7)
{
	Perf *_t1;
	TextField *_t2;
	TextFormat *_t3;
	Perf *_t4;
	Perf *_t5;
	Perf *_t6;
	Perf *_t7;
	Perf *_t8;
	SUPER(FlxWindow_ctor((FlxWindow *)self, param1, param2, param3, param4, param5, param6, param7));
	FlxWindow_resize((FlxWindow *)self, 90, 66);
	self->_lastTime = 0;
	self->_updateTimer = 0;
	_t1 = self, AS3_STORE_FIELD(TextField *, AS3_NN(Perf *, _t1), AS3_NN(Perf *, _t1)->_text, TextField_new());
	V_DisplayObject_set_width(self->_text, (Number)(self->_width));
	as3_shown_num(&AS3_NN(TextField *, self->_text)->x, offsetof(TextField, x), 2);
	as3_shown_num(&AS3_NN(TextField *, self->_text)->y, offsetof(TextField, y), 15);
	TextField_set_multiline(self->_text, true);
	TextField_set_wordWrap(self->_text, true);
	AS3_NN(TextField *, self->_text)->selectable = true;
	_t2 = self->_text, TextField_set_defaultTextFormat(_t2, (_t3 = TextFormat_new("Courier", any_num(12), any_num(16777215), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL))));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_text);
	_t4 = self, AS3_STORE_FIELD(As3List *, AS3_NN(Perf *, _t4), AS3_NN(Perf *, _t4)->_flixelUpdate, List_newLength(32));
	self->_flixelUpdateMarker = 0;
	_t5 = self, AS3_STORE_FIELD(As3List *, AS3_NN(Perf *, _t5), AS3_NN(Perf *, _t5)->_flixelDraw, List_newLength(32));
	self->_flixelDrawMarker = 0;
	_t6 = self, AS3_STORE_FIELD(As3List *, AS3_NN(Perf *, _t6), AS3_NN(Perf *, _t6)->_flash, List_newLength(32));
	self->_flashMarker = 0;
	_t7 = self, AS3_STORE_FIELD(As3List *, AS3_NN(Perf *, _t7), AS3_NN(Perf *, _t7)->_activeObject, List_newLength(32));
	self->_objectMarker = 0;
	_t8 = self, AS3_STORE_FIELD(As3List *, AS3_NN(Perf *, _t8), AS3_NN(Perf *, _t8)->_visibleObject, List_newLength(32));
	self->_visibleObjectMarker = 0;
}

void Perf_destroy(Perf *self)
{
	AS3_SELF(self);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_text);
	AS3_STORE_FIELD(TextField *, self, self->_text, NULL);
	AS3_STORE_FIELD(As3List *, self, self->_flixelUpdate, NULL);
	AS3_STORE_FIELD(As3List *, self, self->_flixelDraw, NULL);
	AS3_STORE_FIELD(As3List *, self, self->_flash, NULL);
	AS3_STORE_FIELD(As3List *, self, self->_activeObject, NULL);
	AS3_STORE_FIELD(As3List *, self, self->_visibleObject, NULL);
	SUPER(FlxWindow_destroy((FlxWindow *)self));
}

void Perf_update(Perf *self)
{
	uint32_t _loc4_ = 0;
	const char *_loc5_ = NULL;
	Number _loc6_ = NAN;
	uint32_t _loc7_ = 0;
	uint32_t _loc8_ = 0;
	uint32_t _loc9_ = 0;
	uint32_t _loc10_ = 0;
	uint32_t _loc11_ = 0;
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	As3List *_t1;
	uint32_t _t2;
	Number _t3;
	As3List *_t4;
	uint32_t _t5;
	uint32_t _t6;
	As3List *_t7;
	uint32_t _t8;
	uint32_t _t9;
	As3List *_t10;
	uint32_t _t11;
	uint32_t _t12;
	As3List *_t13;
	uint32_t _t14;
	uint32_t _t15;
	AS3_SELF(self);
	_loc4_ = 0;
	_loc5_ = NULL;
	_loc6_ = NAN;
	_loc7_ = 0;
	_loc8_ = 0;
	_loc9_ = 0;
	_loc10_ = 0;
	_loc11_ = 0;
	_loc1_ = as3_getTimer();
	_loc2_ = (int32_t)(uint32_t)(((int64_t)_loc1_ - self->_lastTime));
	_loc3_ = 500;
	if ((int64_t)_loc2_ > (int64_t)_loc3_) {
		_loc2_ = (int32_t)(_loc3_);
	}
	self->_lastTime = _loc1_;
	self->_updateTimer += _loc2_;
	if ((int64_t)self->_updateTimer > (int64_t)_loc3_) {
		_loc5_ = "";
		_loc6_ = 0;
		_loc4_ = 0;
		while (_loc4_ < self->_flashMarker) {
			_loc6_ = any_to_num((_t3 = _loc6_, any_add(any_num(_t3), (_t1 = self->_flash, _t2 = _loc4_++, List_getU(_t1, _t2)))));
		}
		_loc6_ /= self->_flashMarker;
		_loc5_ = AS3_CAT(_loc5_, AS3_CAT(as3_num_str(AS3_UINT(((Number)1 / (((Number)_loc6_ / 1000))))), "/", as3_num_str(FlxG_get_flashFramerate()), "fps\n"));
		_loc5_ = AS3_CAT(_loc5_, (AS3_CAT(as3_num_str(as3_str_num(as3_num_toFixed(((System_get_totalMemory() * 9.54e-7)), 2))), "MB\n")));
		_loc7_ = 0;
		_loc4_ = 0;
		while (_loc4_ < self->_flixelUpdateMarker) {
			_loc7_ = AS3_UINT(any_to_num((_t6 = _loc7_, any_add(any_num(_t6), (_t4 = self->_flixelUpdate, _t5 = _loc4_++, List_getU(_t4, _t5))))));
		}
		_loc8_ = 0;
		_loc9_ = 0;
		_loc4_ = 0;
		while (_loc4_ < self->_objectMarker) {
			_loc8_ = AS3_UINT(any_to_num(any_add(any_num(_loc8_), List_getU(self->_activeObject, _loc4_))));
			_loc11_ = AS3_UINT(any_to_num((_t9 = _loc11_, any_add(any_num(_t9), (_t7 = self->_visibleObject, _t8 = _loc4_++, List_getU(_t7, _t8))))));
		}
		_loc8_ = AS3_UINT(((Number)_loc8_ / self->_objectMarker));
		_loc5_ = AS3_CAT(_loc5_, AS3_CAT("U:", as3_num_str(_loc8_), " ", as3_num_str(AS3_UINT(((Number)_loc7_ / self->_flixelDrawMarker))), "ms\n"));
		_loc10_ = 0;
		_loc4_ = 0;
		while (_loc4_ < self->_flixelDrawMarker) {
			_loc10_ = AS3_UINT(any_to_num((_t12 = _loc10_, any_add(any_num(_t12), (_t10 = self->_flixelDraw, _t11 = _loc4_++, List_getU(_t10, _t11))))));
		}
		_loc11_ = 0;
		_loc4_ = 0;
		while (_loc4_ < self->_visibleObjectMarker) {
			_loc11_ = AS3_UINT(any_to_num((_t15 = _loc11_, any_add(any_num(_t15), (_t13 = self->_visibleObject, _t14 = _loc4_++, List_getU(_t13, _t14))))));
		}
		_loc11_ = AS3_UINT(((Number)_loc11_ / self->_visibleObjectMarker));
		_loc5_ = AS3_CAT(_loc5_, AS3_CAT("D:", as3_num_str(_loc11_), " ", as3_num_str(AS3_UINT(((Number)_loc10_ / self->_flixelDrawMarker))), "ms"));
		TextField_set_text(self->_text, _loc5_);
		self->_flixelUpdateMarker = 0;
		self->_flixelDrawMarker = 0;
		self->_flashMarker = 0;
		self->_objectMarker = 0;
		self->_visibleObjectMarker = 0;
		self->_updateTimer = (int32_t)(uint32_t)(((int64_t)self->_updateTimer - _loc3_));
	}
}

void Perf_flixelUpdate(Perf *self, int32_t param1)
{
	As3List *_t1;
	uint32_t _t2;
	int32_t _t3;
	AS3_SELF(self);
	_t1 = self->_flixelUpdate, _t2 = self->_flixelUpdateMarker++, _t3 = param1, List_setU(_t1, _t2, any_num(_t3));
}

void Perf_flixelDraw(Perf *self, int32_t param1)
{
	As3List *_t1;
	uint32_t _t2;
	int32_t _t3;
	AS3_SELF(self);
	_t1 = self->_flixelDraw, _t2 = self->_flixelDrawMarker++, _t3 = param1, List_setU(_t1, _t2, any_num(_t3));
}

void Perf_flash(Perf *self, int32_t param1)
{
	As3List *_t1;
	uint32_t _t2;
	int32_t _t3;
	AS3_SELF(self);
	_t1 = self->_flash, _t2 = self->_flashMarker++, _t3 = param1, List_setU(_t1, _t2, any_num(_t3));
}

void Perf_activeObjects(Perf *self, int32_t param1)
{
	As3List *_t1;
	uint32_t _t2;
	int32_t _t3;
	AS3_SELF(self);
	_t1 = self->_activeObject, _t2 = self->_objectMarker++, _t3 = param1, List_setU(_t1, _t2, any_num(_t3));
}

void Perf_visibleObjects(Perf *self, int32_t param1)
{
	As3List *_t1;
	uint32_t _t2;
	int32_t _t3;
	AS3_SELF(self);
	_t1 = self->_visibleObject, _t2 = self->_visibleObjectMarker++, _t3 = param1, List_setU(_t1, _t2, any_num(_t3));
}

bool Perf_inited;
void Perf_static_init(void)
{
	if (Perf_inited)
		return;
	Perf_inited = true;
	FlxWindow_static_init();
}

static Number Perf__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number Perf__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number Perf__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number Perf__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number Perf__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number Perf__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number Perf__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number Perf__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number Perf__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
