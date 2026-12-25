/* org/flixel/system/input/Mouse.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef Mouse_gcRefs[] = {
	{(uint16_t)offsetof(Mouse, ImgDefaultCursor), 0},
	{(uint16_t)offsetof(Mouse, _cursorContainer), 0},
	{(uint16_t)offsetof(Mouse, _cursor), 0},
	{(uint16_t)offsetof(Mouse, _point), 0},
	{(uint16_t)offsetof(Mouse, _globalScreenPosition), 0},
};
const As3Class Mouse_class = {
	"Mouse", &FlxPoint_class, NULL,
	.gcRefs = Mouse_gcRefs,
	.gcRefCount = 5,
	.qualified = "org.flixel.system.input::Mouse",
};

Mouse *Mouse_new(Sprite *param1)
{
	Mouse *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Mouse_class;
	self->x = NAN;
	self->y = NAN;
	Mouse_ctor(self, param1);
	return self;
}

void Mouse_ctor(Mouse *self, Sprite *param1)
{
	Mouse *_t1;
	Mouse *_t2;
	Mouse *_t3;
	Mouse *_t4;
	Mouse *_t5;
	AS3_STORE_FIELD(const void *, self, self->ImgDefaultCursor, &Mouse_ImgDefaultCursor_class);
	SUPER(FlxPoint_ctor((FlxPoint *)self, 0, 0));
	AS3_STORE_FIELD(Sprite *, self, self->_cursorContainer, param1);
	_t1 = self, AS3_NN(Mouse *, _t1)->_lastX = (self->screenX = 0);
	_t2 = self, AS3_NN(Mouse *, _t2)->_lastY = (self->screenY = 0);
	_t3 = self, AS3_NN(Mouse *, _t3)->_lastWheel = (self->wheel = 0);
	self->_current = 0;
	self->_last = 0;
	AS3_STORE_FIELD(Bitmap *, self, self->_cursor, NULL);
	_t4 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(Mouse *, _t4), AS3_NN(Mouse *, _t4)->_point, FlxPoint_new(0, 0));
	_t5 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(Mouse *, _t5), AS3_NN(Mouse *, _t5)->_globalScreenPosition, FlxPoint_new(0, 0));
}

void Mouse_destroy(Mouse *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(Sprite *, self, self->_cursorContainer, NULL);
	AS3_STORE_FIELD(Bitmap *, self, self->_cursor, NULL);
	AS3_STORE_FIELD(FlxPoint *, self, self->_point, NULL);
	AS3_STORE_FIELD(FlxPoint *, self, self->_globalScreenPosition, NULL);
}

void Mouse_show(Mouse *self, const void *param1, Number param2, int32_t param3, int32_t param4)
{
	AS3_SELF(self);
	as3_shown_bool(&AS3_NN(Sprite *, self->_cursorContainer)->visible, offsetof(Sprite, visible), true);
	if (param1 != NULL) {
		Mouse_load((Mouse *)self, param1, param2, param3, param4);
	} else if (self->_cursor == NULL) {
		Mouse_load((Mouse *)self, NULL, 1, 0, 0);
	}
}

void Mouse_hide(Mouse *self)
{
	AS3_SELF(self);
	as3_shown_bool(&AS3_NN(Sprite *, self->_cursorContainer)->visible, offsetof(Sprite, visible), false);
}

bool Mouse_get_visible(Mouse *self)
{
	AS3_SELF(self);
	return AS3_NN(Sprite *, self->_cursorContainer)->visible;
	return false;
}

void Mouse_load(Mouse *self, const void *param1, Number param2, int32_t param3, int32_t param4)
{
	Mouse *_t1;
	AS3_SELF(self);
	if (self->_cursor != NULL) {
		DisplayObjectContainer_removeChild((DisplayObjectContainer *)self->_cursorContainer, (DisplayObject *)self->_cursor);
	}
	if (param1 == NULL) {
		param1 = self->ImgDefaultCursor;
	}
	_t1 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(Mouse *, _t1), AS3_NN(Mouse *, _t1)->_cursor, AS3_ANY_TO(Bitmap *, as3_newv(param1, 0, NULL), &Bitmap_class));
	as3_shown_num(&AS3_NN(Bitmap *, self->_cursor)->x, offsetof(Bitmap, x), param3);
	as3_shown_num(&AS3_NN(Bitmap *, self->_cursor)->y, offsetof(Bitmap, y), param4);
	as3_shown_num(&AS3_NN(Bitmap *, self->_cursor)->scaleX, offsetof(Bitmap, scaleX), param2);
	as3_shown_num(&AS3_NN(Bitmap *, self->_cursor)->scaleY, offsetof(Bitmap, scaleY), param2);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_cursorContainer, (DisplayObject *)self->_cursor);
}

void Mouse_unload(Mouse *self)
{
	AS3_SELF(self);
	if (self->_cursor != NULL) {
		if (AS3_NN(Sprite *, self->_cursorContainer)->visible) {
			Mouse_load((Mouse *)self, NULL, 1, 0, 0);
		} else {
			DisplayObjectContainer_removeChild((DisplayObjectContainer *)self->_cursorContainer, (DisplayObject *)self->_cursor);
			AS3_STORE_FIELD(Bitmap *, self, self->_cursor, NULL);
		}
	}
}

void Mouse_update(Mouse *self, int32_t param1, int32_t param2)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->_globalScreenPosition)->x = param1;
	AS3_NN(FlxPoint *, self->_globalScreenPosition)->y = param2;
	Mouse_updateCursor((Mouse *)self);
	if ((self->_last == (-1)) && (self->_current == (-1))) {
		self->_current = 0;
	} else if ((self->_last == 2) && (self->_current == 2)) {
		self->_current = 1;
	}
	self->_last = self->_current;
}

void Mouse_updateCursor(Mouse *self)
{
	FlxCamera *_loc1_ = NULL;
	AS3_SELF(self);
	as3_shown_num(&AS3_NN(Sprite *, self->_cursorContainer)->x, offsetof(Sprite, x), AS3_NN(FlxPoint *, self->_globalScreenPosition)->x);
	as3_shown_num(&AS3_NN(Sprite *, self->_cursorContainer)->y, offsetof(Sprite, y), AS3_NN(FlxPoint *, self->_globalScreenPosition)->y);
	_loc1_ = FlxG_camera;
	self->screenX = AS3_INT(((Number)((AS3_NN(FlxPoint *, self->_globalScreenPosition)->x - AS3_NN(FlxCamera *, _loc1_)->x)) / (FlxCamera_get_zoom(_loc1_))));
	self->screenY = AS3_INT(((Number)((AS3_NN(FlxPoint *, self->_globalScreenPosition)->y - AS3_NN(FlxCamera *, _loc1_)->y)) / (FlxCamera_get_zoom(_loc1_))));
	self->x = (self->screenX + AS3_NN(FlxPoint *, AS3_NN(FlxCamera *, _loc1_)->scroll)->x);
	self->y = (self->screenY + AS3_NN(FlxPoint *, AS3_NN(FlxCamera *, _loc1_)->scroll)->y);
}

FlxPoint *Mouse_getWorldPosition(Mouse *self, FlxCamera *param1, FlxPoint *param2)
{
	AS3_SELF(self);
	if (param1 == NULL) {
		param1 = FlxG_camera;
	}
	if (param2 == NULL) {
		param2 = FlxPoint_new(0, 0);
	}
	Mouse_getScreenPosition((Mouse *)self, param1, self->_point);
	AS3_NN(FlxPoint *, param2)->x = (AS3_NN(FlxPoint *, self->_point)->x + AS3_NN(FlxPoint *, AS3_NN(FlxCamera *, param1)->scroll)->x);
	AS3_NN(FlxPoint *, param2)->y = (AS3_NN(FlxPoint *, self->_point)->y + AS3_NN(FlxPoint *, AS3_NN(FlxCamera *, param1)->scroll)->y);
	return param2;
	return NULL;
}

FlxPoint *Mouse_getScreenPosition(Mouse *self, FlxCamera *param1, FlxPoint *param2)
{
	AS3_SELF(self);
	if (param1 == NULL) {
		param1 = FlxG_camera;
	}
	if (param2 == NULL) {
		param2 = FlxPoint_new(0, 0);
	}
	AS3_NN(FlxPoint *, param2)->x = ((Number)((AS3_NN(FlxPoint *, self->_globalScreenPosition)->x - AS3_NN(FlxCamera *, param1)->x)) / (FlxCamera_get_zoom(param1)));
	AS3_NN(FlxPoint *, param2)->y = ((Number)((AS3_NN(FlxPoint *, self->_globalScreenPosition)->y - AS3_NN(FlxCamera *, param1)->y)) / (FlxCamera_get_zoom(param1)));
	return param2;
	return NULL;
}

void Mouse_reset(Mouse *self)
{
	AS3_SELF(self);
	self->_current = 0;
	self->_last = 0;
}

bool Mouse_pressed(Mouse *self)
{
	AS3_SELF(self);
	return (self->_current > 0);
	return false;
}

bool Mouse_justPressed(Mouse *self)
{
	AS3_SELF(self);
	return (self->_current == 2);
	return false;
}

bool Mouse_justReleased(Mouse *self)
{
	AS3_SELF(self);
	return (self->_current == (-1));
	return false;
}

void Mouse_handleMouseDown(Mouse *self, MouseEvent *param1)
{
	AS3_SELF(self);
	if (self->_current > 0) {
		self->_current = 1;
	} else {
		self->_current = 2;
	}
}

void Mouse_handleMouseUp(Mouse *self, MouseEvent *param1)
{
	AS3_SELF(self);
	if (self->_current > 0) {
		self->_current = (-1);
	} else {
		self->_current = 0;
	}
}

void Mouse_handleMouseWheel(Mouse *self, MouseEvent *param1)
{
	AS3_SELF(self);
	self->wheel = AS3_NN(MouseEvent *, param1)->delta;
}

MouseRecord *Mouse_record(Mouse *self)
{
	AS3_SELF(self);
	if ((((self->_lastX == AS3_NN(FlxPoint *, self->_globalScreenPosition)->x) && (self->_lastY == AS3_NN(FlxPoint *, self->_globalScreenPosition)->y)) && (self->_current == 0)) && (self->_lastWheel == self->wheel)) {
		return NULL;
	}
	self->_lastX = AS3_INT(AS3_NN(FlxPoint *, self->_globalScreenPosition)->x);
	self->_lastY = AS3_INT(AS3_NN(FlxPoint *, self->_globalScreenPosition)->y);
	self->_lastWheel = self->wheel;
	return MouseRecord_new(self->_lastX, self->_lastY, self->_current, self->_lastWheel);
	return NULL;
}

void Mouse_playback(Mouse *self, MouseRecord *param1)
{
	AS3_SELF(self);
	self->_current = AS3_NN(MouseRecord *, param1)->button;
	self->wheel = AS3_NN(MouseRecord *, param1)->wheel;
	AS3_NN(FlxPoint *, self->_globalScreenPosition)->x = AS3_NN(MouseRecord *, param1)->x;
	AS3_NN(FlxPoint *, self->_globalScreenPosition)->y = AS3_NN(MouseRecord *, param1)->y;
	Mouse_updateCursor((Mouse *)self);
}

void Mouse_static_init(void)
{
}
