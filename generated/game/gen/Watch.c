/* org/flixel/system/debug/Watch.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number Watch__DisplayObject_get_x(void *self);
static Number Watch__DisplayObject_get_y(void *self);
static Number Watch__DisplayObject_get_z(void *self);
static Number Watch__DisplayObject_get_rotationX(void *self);
static Number Watch__DisplayObject_get_rotationY(void *self);
static Number Watch__DisplayObject_get_rotationZ(void *self);
static Number Watch__DisplayObject_get_scaleX(void *self);
static Number Watch__DisplayObject_get_scaleY(void *self);
static Number Watch__DisplayObject_get_scaleZ(void *self);

uint32_t Watch_MAX_LOG_LINES = 1024;
uint32_t Watch_LINE_HEIGHT = 15;

static const GameVT Watch_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.FlxWindow_destroy = (void *)Watch_destroy,
	.FlxWindow_updateSize = (void *)Watch_updateSize,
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
	.DisplayObject_get_x = (void *)Watch__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)Watch__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)Watch__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)Watch__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)Watch__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)Watch__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)Watch__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)Watch__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)Watch__DisplayObject_get_scaleZ,
};
static const As3GcRef Watch_gcRefs[] = {
	{(uint16_t)offsetof(Watch, _listeners), 1},
	{(uint16_t)offsetof(Watch, _dispatchTarget), 1},
	{(uint16_t)offsetof(Watch, name), 0},
	{(uint16_t)offsetof(Watch, _mask), 0},
	{(uint16_t)offsetof(Watch, _maskOwner), 0},
	{(uint16_t)offsetof(Watch, _parent), 0},
	{(uint16_t)offsetof(Watch, loadedBy), 0},
	{(uint16_t)offsetof(Watch, blendMode), 0},
	{(uint16_t)offsetof(Watch, ownFilters), 0},
	{(uint16_t)offsetof(Watch, scrollRect), 0},
	{(uint16_t)offsetof(Watch, opaqueBackground), 1},
	{(uint16_t)offsetof(Watch, accessibilityProperties), 1},
	{(uint16_t)offsetof(Watch, scale9Grid), 0},
	{(uint16_t)offsetof(Watch, _clipBd), 0},
	{(uint16_t)offsetof(Watch, _filterBd), 0},
	{(uint16_t)offsetof(Watch, _filterSrcBd), 0},
	{(uint16_t)offsetof(Watch, _filterLocBd), 0},
	{(uint16_t)offsetof(Watch, _cacheBd), 0},
	{(uint16_t)offsetof(Watch, _ct), 0},
	{(uint16_t)offsetof(Watch, nativeProjection), 1},
	{(uint16_t)offsetof(Watch, _hitBox), 0},
	{(uint16_t)offsetof(Watch, holder), 0},
	{(uint16_t)offsetof(Watch, focusRect), 1},
	{(uint16_t)offsetof(Watch, contextMenu), 1},
	{(uint16_t)offsetof(Watch, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Watch, _children), 0},
	{(uint16_t)offsetof(Watch, _outline), 0},
	{(uint16_t)offsetof(Watch, _still), 0},
	{(uint16_t)offsetof(Watch, hitArea), 0},
	{(uint16_t)offsetof(Watch, _soundTransform), 0},
	{(uint16_t)offsetof(Watch, _graphics), 0},
	{(uint16_t)offsetof(Watch, _dropTarget), 0},
	{(uint16_t)offsetof(Watch, ImgHandle), 0},
	{(uint16_t)offsetof(Watch, minSize), 0},
	{(uint16_t)offsetof(Watch, maxSize), 0},
	{(uint16_t)offsetof(Watch, _bounds), 0},
	{(uint16_t)offsetof(Watch, _background), 0},
	{(uint16_t)offsetof(Watch, _header), 0},
	{(uint16_t)offsetof(Watch, _shadow), 0},
	{(uint16_t)offsetof(Watch, _title), 0},
	{(uint16_t)offsetof(Watch, _handle), 0},
	{(uint16_t)offsetof(Watch, _drag), 0},
	{(uint16_t)offsetof(Watch, _names), 0},
	{(uint16_t)offsetof(Watch, _values), 0},
	{(uint16_t)offsetof(Watch, _watching), 0},
};
const As3Class Watch_class = {
	"Watch", &FlxWindow_class, NULL,
	.gvt = &Watch_gvt,
	.gcRefs = Watch_gcRefs,
	.gcRefCount = 45,
	.qualified = "org.flixel.system.debug::Watch",
};

Watch *Watch_new(const char *param1, Number param2, Number param3, bool param4, Rectangle *param5, uint32_t param6, uint32_t param7)
{
	if (!Watch_inited)
		Watch_static_init();
	Watch *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Watch_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	Watch_ctor(self, param1, param2, param3, param4, param5, param6, param7);
	return self;
}

void Watch_ctor(Watch *self, const char *param1, Number param2, Number param3, bool param4, Rectangle *param5, uint32_t param6, uint32_t param7)
{
	Watch *_t1;
	Watch *_t2;
	Watch *_t3;
	SUPER(FlxWindow_ctor((FlxWindow *)self, param1, param2, param3, param4, param5, param6, param7));
	_t1 = self, AS3_STORE_FIELD(Sprite *, AS3_NN(Watch *, _t1), AS3_NN(Watch *, _t1)->_names, Sprite_new());
	as3_shown_num(&AS3_NN(Sprite *, self->_names)->x, offsetof(Sprite, x), 2);
	as3_shown_num(&AS3_NN(Sprite *, self->_names)->y, offsetof(Sprite, y), 15);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_names);
	_t2 = self, AS3_STORE_FIELD(Sprite *, AS3_NN(Watch *, _t2), AS3_NN(Watch *, _t2)->_values, Sprite_new());
	as3_shown_num(&AS3_NN(Sprite *, self->_values)->x, offsetof(Sprite, x), 2);
	as3_shown_num(&AS3_NN(Sprite *, self->_values)->y, offsetof(Sprite, y), 15);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_values);
	_t3 = self, AS3_STORE_FIELD(As3List *, AS3_NN(Watch *, _t3), AS3_NN(Watch *, _t3)->_watching, List_new());
	self->editing = false;
	Watch_removeAll((Watch *)self);
}

void Watch_destroy(Watch *self)
{
	Number _loc1_ = NAN;
	uint32_t _loc2_ = 0;
	As3List *_t1;
	Number _t2;
	AS3_SELF(self);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_names);
	AS3_STORE_FIELD(Sprite *, self, self->_names, NULL);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_values);
	AS3_STORE_FIELD(Sprite *, self, self->_values, NULL);
	_loc1_ = 0;
	_loc2_ = List_length(AS3_NN(As3List *, self->_watching));
	while (_loc1_ < _loc2_) {
		WatchEntry_destroy((WatchEntry *)(AS3_AS(any_to_inst((_t1 = self->_watching, _t2 = _loc1_++, List_getN(_t1, _t2))), WatchEntry)));
	}
	AS3_STORE_FIELD(As3List *, self, self->_watching, NULL);
	SUPER(FlxWindow_destroy((FlxWindow *)self));
}

void Watch_add(Watch *self, Any param1, const char *param2, const char *param3)
{
	WatchEntry *_loc4_ = NULL;
	Number _loc5_ = NAN;
	uint32_t _loc6_ = 0;
	As3List *_t1;
	Number _t2;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc5_ = 0;
	_loc6_ = List_length(AS3_NN(As3List *, self->_watching));
	while (_loc5_ < _loc6_) {
		_loc4_ = AS3_AS(any_to_inst((_t1 = self->_watching, _t2 = _loc5_++, List_getN(_t1, _t2))), WatchEntry);
		if (any_eq(AS3_NN(WatchEntry *, _loc4_)->object, param1) && as3_streq(AS3_NN(WatchEntry *, _loc4_)->field, param2)) {
			return;
		}
	}
	_loc4_ = WatchEntry_new(((Number)(List_length(AS3_NN(As3List *, self->_watching))) * Watch_LINE_HEIGHT), ((Number)self->_width / 2), (((Number)self->_width / 2) - 10), param1, param2, param3);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_names, (DisplayObject *)AS3_NN(WatchEntry *, _loc4_)->nameDisplay);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_values, (DisplayObject *)AS3_NN(WatchEntry *, _loc4_)->valueDisplay);
	List_push(AS3_NN(As3List *, self->_watching), any_obj(_loc4_));
}

void Watch_remove(Watch *self, Any param1, const char *param2)
{
	WatchEntry *_loc3_ = NULL;
	Number _loc4_ = NAN;
	uint32_t _loc5_ = 0;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, self->_watching))) - 1));
	while (_loc4_ >= 0) {
		_loc3_ = AS3_ANY_TO(WatchEntry *, List_getN(self->_watching, _loc4_), &WatchEntry_class);
		if (any_eq(AS3_NN(WatchEntry *, _loc3_)->object, param1) && (((param2 == NULL) || as3_streq(AS3_NN(WatchEntry *, _loc3_)->field, param2)))) {
			List_spliceDrop(AS3_NN(As3List *, self->_watching), AS3_INT(_loc4_), 1, NULL);
			DisplayObjectContainer_removeChild((DisplayObjectContainer *)self->_names, (DisplayObject *)AS3_NN(WatchEntry *, _loc3_)->nameDisplay);
			DisplayObjectContainer_removeChild((DisplayObjectContainer *)self->_values, (DisplayObject *)AS3_NN(WatchEntry *, _loc3_)->valueDisplay);
			WatchEntry_destroy((WatchEntry *)_loc3_);
		}
		_loc4_--;
	}
	_loc3_ = NULL;
	_loc4_ = 0;
	_loc5_ = List_length(AS3_NN(As3List *, self->_watching));
	while (_loc4_ < _loc5_) {
		WatchEntry_setY((WatchEntry *)(AS3_AS(any_to_inst(List_getN(self->_watching, _loc4_)), WatchEntry)), (_loc4_ * Watch_LINE_HEIGHT));
		_loc4_++;
	}
}

void Watch_removeAll(Watch *self)
{
	WatchEntry *_loc1_ = NULL;
	int32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = 0;
	_loc3_ = List_length(AS3_NN(As3List *, self->_watching));
	while ((int64_t)_loc2_ < (int64_t)_loc3_) {
		_loc1_ = AS3_ANY_TO(WatchEntry *, List_pop(AS3_NN(As3List *, self->_watching)), &WatchEntry_class);
		DisplayObjectContainer_removeChild((DisplayObjectContainer *)self->_names, (DisplayObject *)AS3_NN(WatchEntry *, _loc1_)->nameDisplay);
		DisplayObjectContainer_removeChild((DisplayObjectContainer *)self->_values, (DisplayObject *)AS3_NN(WatchEntry *, _loc1_)->valueDisplay);
		WatchEntry_destroy((WatchEntry *)_loc1_);
		_loc2_++;
	}
	List_setLength(self->_watching, 0, ANY_UNDEF);
}

void Watch_update(Watch *self)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	self->editing = false;
	_loc1_ = 0;
	_loc2_ = List_length(AS3_NN(As3List *, self->_watching));
	while (_loc1_ < _loc2_) {
		if (!(WatchEntry_updateValue((WatchEntry *)(AS3_AS(any_to_inst((_t1 = self->_watching, _t2 = _loc1_++, List_getU(_t1, _t2))), WatchEntry))))) {
			self->editing = true;
		}
	}
}

void Watch_submit(Watch *self)
{
	WatchEntry *_loc3_ = NULL;
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc1_ = 0;
	_loc2_ = List_length(AS3_NN(As3List *, self->_watching));
	while (_loc1_ < _loc2_) {
		_loc3_ = AS3_AS(any_to_inst((_t1 = self->_watching, _t2 = _loc1_++, List_getU(_t1, _t2))), WatchEntry);
		if (AS3_NN(WatchEntry *, _loc3_)->editing) {
			WatchEntry_submit((WatchEntry *)_loc3_);
		}
	}
	self->editing = false;
}

void Watch_updateSize(Watch *self)
{
	Number _loc1_ = NAN;
	uint32_t _loc2_ = 0;
	As3List *_t1;
	Number _t2;
	AS3_SELF(self);
	if (self->_height < (((Number)(List_length(AS3_NN(As3List *, self->_watching))) * Watch_LINE_HEIGHT) + 17)) {
		self->_height = AS3_UINT((((Number)(List_length(AS3_NN(As3List *, self->_watching))) * Watch_LINE_HEIGHT) + 17));
	}
	SUPER(FlxWindow_updateSize((FlxWindow *)self));
	as3_shown_num(&AS3_NN(Sprite *, self->_values)->x, offsetof(Sprite, x), (((Number)self->_width / 2) + 2));
	_loc1_ = 0;
	_loc2_ = List_length(AS3_NN(As3List *, self->_watching));
	while (_loc1_ < _loc2_) {
		WatchEntry_updateWidth((WatchEntry *)(AS3_AS(any_to_inst((_t1 = self->_watching, _t2 = _loc1_++, List_getN(_t1, _t2))), WatchEntry)), ((Number)self->_width / 2), (((Number)self->_width / 2) - 10));
	}
}

bool Watch_inited;
void Watch_static_init(void)
{
	if (Watch_inited)
		return;
	Watch_inited = true;
	FlxWindow_static_init();
}

static Number Watch__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number Watch__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number Watch__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number Watch__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number Watch__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number Watch__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number Watch__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number Watch__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number Watch__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
