/* org/flixel/FlxCamera.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number FlxCamera_defaultZoom = NAN;
uint32_t FlxCamera_STYLE_LOCKON = 0;
uint32_t FlxCamera_STYLE_PLATFORMER = 1;
uint32_t FlxCamera_STYLE_TOPDOWN = 2;
uint32_t FlxCamera_STYLE_TOPDOWN_TIGHT = 3;
uint32_t FlxCamera_SHAKE_BOTH_AXES = 0;
uint32_t FlxCamera_SHAKE_HORIZONTAL_ONLY = 1;
uint32_t FlxCamera_SHAKE_VERTICAL_ONLY = 2;

static const GameVT FlxCamera_gvt = {
	.FlxBasic_destroy = (void *)FlxCamera_destroy,
	.FlxBasic_preUpdate = (void *)FlxBasic_preUpdate,
	.FlxBasic_update = (void *)FlxCamera_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)FlxBasic_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxBasic_kill,
};
static const As3GcRef FlxCamera_gcRefs[] = {
	{(uint16_t)offsetof(FlxCamera, cameras), 0},
	{(uint16_t)offsetof(FlxCamera, target), 0},
	{(uint16_t)offsetof(FlxCamera, deadzone), 0},
	{(uint16_t)offsetof(FlxCamera, bounds), 0},
	{(uint16_t)offsetof(FlxCamera, scroll), 0},
	{(uint16_t)offsetof(FlxCamera, buffer), 0},
	{(uint16_t)offsetof(FlxCamera, screen), 0},
	{(uint16_t)offsetof(FlxCamera, _point), 0},
	{(uint16_t)offsetof(FlxCamera, _flashBitmap), 0},
	{(uint16_t)offsetof(FlxCamera, _flashSprite), 0},
	{(uint16_t)offsetof(FlxCamera, _flashRect), 0},
	{(uint16_t)offsetof(FlxCamera, _flashPoint), 0},
	{(uint16_t)offsetof(FlxCamera, _fxFlashComplete), 1},
	{(uint16_t)offsetof(FlxCamera, _fxFadeComplete), 1},
	{(uint16_t)offsetof(FlxCamera, _fxShakeComplete), 1},
	{(uint16_t)offsetof(FlxCamera, _fxShakeOffset), 0},
	{(uint16_t)offsetof(FlxCamera, _fill), 0},
};
const As3Class FlxCamera_class = {
	"FlxCamera", &FlxBasic_class, NULL,
	.gvt = &FlxCamera_gvt,
	.gcRefs = FlxCamera_gcRefs,
	.gcRefCount = 17,
	.qualified = "org.flixel::FlxCamera",
};

FlxCamera *FlxCamera_new(int32_t param1, int32_t param2, int32_t param3, int32_t param4, Number param5)
{
	FlxCamera *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxCamera_class;
	self->x = NAN;
	self->y = NAN;
	self->_zoom = NAN;
	self->_flashOffsetX = NAN;
	self->_flashOffsetY = NAN;
	self->_fxFlashDuration = NAN;
	AS3_STORE_WB_ANY(self->_fxFlashComplete, ANY_NULL);
	self->_fxFlashAlpha = NAN;
	self->_fxFadeDuration = NAN;
	AS3_STORE_WB_ANY(self->_fxFadeComplete, ANY_NULL);
	self->_fxFadeAlpha = NAN;
	self->_fxShakeIntensity = NAN;
	self->_fxShakeDuration = NAN;
	AS3_STORE_WB_ANY(self->_fxShakeComplete, ANY_NULL);
	FlxCamera_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void FlxCamera_ctor(FlxCamera *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4, Number param5)
{
	FlxCamera *_t1;
	FlxCamera *_t2;
	FlxCamera *_t3;
	FlxCamera *_t4;
	FlxCamera *_t5;
	FlxCamera *_t6;
	FlxCamera *_t7;
	FlxCamera *_t8;
	FlxCamera *_t9;
	SUPER(FlxBasic_ctor((FlxBasic *)self));
	self->x = param1;
	self->y = param2;
	self->width = AS3_UINT(param3);
	self->height = AS3_UINT(param4);
	AS3_STORE_FIELD(FlxObject *, self, self->target, NULL);
	AS3_STORE_FIELD(FlxRect *, self, self->deadzone, NULL);
	_t1 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxCamera *, _t1), AS3_NN(FlxCamera *, _t1)->scroll, FlxPoint_new(0, 0));
	_t2 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxCamera *, _t2), AS3_NN(FlxCamera *, _t2)->_point, FlxPoint_new(0, 0));
	AS3_STORE_FIELD(FlxRect *, self, self->bounds, NULL);
	_t3 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(FlxCamera *, _t3), AS3_NN(FlxCamera *, _t3)->screen, FlxSprite_new(0, 0, NULL));
	FlxSprite_makeGraphic((FlxSprite *)self->screen, self->width, self->height, 0, true, NULL);
	FlxSprite_setOriginToCorner((FlxSprite *)self->screen);
	AS3_STORE_FIELD(BitmapData *, self, self->buffer, FlxSprite_get_pixels(self->screen));
	self->bgColor = FlxG_get_bgColor();
	self->_color = 16777215;
	_t4 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(FlxCamera *, _t4), AS3_NN(FlxCamera *, _t4)->_flashBitmap, Bitmap_new(self->buffer, "auto", false));
	as3_shown_num(&AS3_NN(Bitmap *, self->_flashBitmap)->x, offsetof(Bitmap, x), ((-(Number)self->width) * 0.5));
	as3_shown_num(&AS3_NN(Bitmap *, self->_flashBitmap)->y, offsetof(Bitmap, y), ((-(Number)self->height) * 0.5));
	_t5 = self, AS3_STORE_FIELD(Sprite *, AS3_NN(FlxCamera *, _t5), AS3_NN(FlxCamera *, _t5)->_flashSprite, Sprite_new());
	FlxCamera_set_zoom(self, param5);
	self->_flashOffsetX = ((self->width * 0.5) * FlxCamera_get_zoom(self));
	self->_flashOffsetY = ((self->height * 0.5) * FlxCamera_get_zoom(self));
	as3_shown_num(&AS3_NN(Sprite *, self->_flashSprite)->x, offsetof(Sprite, x), (self->x + self->_flashOffsetX));
	as3_shown_num(&AS3_NN(Sprite *, self->_flashSprite)->y, offsetof(Sprite, y), (self->y + self->_flashOffsetY));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_flashSprite, (DisplayObject *)self->_flashBitmap);
	_t6 = self, AS3_STORE_FIELD(Rectangle *, AS3_NN(FlxCamera *, _t6), AS3_NN(FlxCamera *, _t6)->_flashRect, Rectangle_alloc(0, 0, (Number)(self->width), (Number)(self->height)));
	_t7 = self, AS3_STORE_FIELD(Point *, AS3_NN(FlxCamera *, _t7), AS3_NN(FlxCamera *, _t7)->_flashPoint, Point_alloc(0, 0));
	self->_fxFlashColor = 0;
	self->_fxFlashDuration = 0;
	AS3_STORE_WB_ANY(self->_fxFlashComplete, any_obj(NULL));
	self->_fxFlashAlpha = 0;
	self->_fxFadeColor = 0;
	self->_fxFadeDuration = 0;
	AS3_STORE_WB_ANY(self->_fxFadeComplete, any_obj(NULL));
	self->_fxFadeAlpha = 0;
	self->_fxShakeIntensity = 0;
	self->_fxShakeDuration = 0;
	AS3_STORE_WB_ANY(self->_fxShakeComplete, any_obj(NULL));
	_t8 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxCamera *, _t8), AS3_NN(FlxCamera *, _t8)->_fxShakeOffset, FlxPoint_new(0, 0));
	self->_fxShakeDirection = 0;
	_t9 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(FlxCamera *, _t9), AS3_NN(FlxCamera *, _t9)->_fill, BitmapData_new((int32_t)(self->width), (int32_t)(self->height), true, 0));
}

void FlxCamera_destroy(FlxCamera *self)
{
	AS3_SELF(self);
	V_FlxBasic_destroy(self->screen);
	AS3_STORE_FIELD(FlxSprite *, self, self->screen, NULL);
	AS3_STORE_FIELD(FlxObject *, self, self->target, NULL);
	AS3_STORE_FIELD(FlxPoint *, self, self->scroll, NULL);
	AS3_STORE_FIELD(FlxRect *, self, self->deadzone, NULL);
	AS3_STORE_FIELD(FlxRect *, self, self->bounds, NULL);
	AS3_STORE_FIELD(BitmapData *, self, self->buffer, NULL);
	AS3_STORE_FIELD(Bitmap *, self, self->_flashBitmap, NULL);
	AS3_STORE_FIELD(Rectangle *, self, self->_flashRect, NULL);
	AS3_STORE_FIELD(Point *, self, self->_flashPoint, NULL);
	AS3_STORE_WB_ANY(self->_fxFlashComplete, any_obj(NULL));
	AS3_STORE_WB_ANY(self->_fxFadeComplete, any_obj(NULL));
	AS3_STORE_WB_ANY(self->_fxShakeComplete, any_obj(NULL));
	AS3_STORE_FIELD(FlxPoint *, self, self->_fxShakeOffset, NULL);
	AS3_STORE_FIELD(BitmapData *, self, self->_fill, NULL);
}

void FlxCamera_update(FlxCamera *self)
{
	Number _loc1_ = NAN;
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	FlxPoint *_t1;
	FlxPoint *_t2;
	AS3_SELF(self);
	_loc1_ = NAN;
	_loc2_ = NAN;
	_loc3_ = NAN;
	if (self->target != NULL) {
		if (self->deadzone == NULL) {
			FlxCamera_focusOn((FlxCamera *)self, FlxObject_getMidpoint((FlxObject *)self->target, self->_point));
		} else {
			_loc2_ = (AS3_NN(FlxObject *, self->target)->x + (((AS3_NN(FlxObject *, self->target)->x > 0) ? 1e-7 : (-1e-7))));
			_loc3_ = (AS3_NN(FlxObject *, self->target)->y + (((AS3_NN(FlxObject *, self->target)->y > 0) ? 1e-7 : (-1e-7))));
			_loc1_ = (_loc2_ - AS3_NN(FlxRect *, self->deadzone)->x);
			if (AS3_NN(FlxPoint *, self->scroll)->x > _loc1_) {
				AS3_NN(FlxPoint *, self->scroll)->x = _loc1_;
			}
			_loc1_ = (((_loc2_ + AS3_NN(FlxObject *, self->target)->width) - AS3_NN(FlxRect *, self->deadzone)->x) - AS3_NN(FlxRect *, self->deadzone)->width);
			if (AS3_NN(FlxPoint *, self->scroll)->x < _loc1_) {
				AS3_NN(FlxPoint *, self->scroll)->x = _loc1_;
			}
			_loc1_ = (_loc3_ - AS3_NN(FlxRect *, self->deadzone)->y);
			if (AS3_NN(FlxPoint *, self->scroll)->y > _loc1_) {
				AS3_NN(FlxPoint *, self->scroll)->y = _loc1_;
			}
			_loc1_ = (((_loc3_ + AS3_NN(FlxObject *, self->target)->height) - AS3_NN(FlxRect *, self->deadzone)->y) - AS3_NN(FlxRect *, self->deadzone)->height);
			if (AS3_NN(FlxPoint *, self->scroll)->y < _loc1_) {
				AS3_NN(FlxPoint *, self->scroll)->y = _loc1_;
			}
		}
	}
	if (self->bounds != NULL) {
		if (AS3_NN(FlxPoint *, self->scroll)->x < FlxRect_get_left(self->bounds)) {
			AS3_NN(FlxPoint *, self->scroll)->x = FlxRect_get_left(self->bounds);
		}
		if (AS3_NN(FlxPoint *, self->scroll)->x > (FlxRect_get_right(self->bounds) - self->width)) {
			AS3_NN(FlxPoint *, self->scroll)->x = (FlxRect_get_right(self->bounds) - self->width);
		}
		if (AS3_NN(FlxPoint *, self->scroll)->y < FlxRect_get_top(self->bounds)) {
			AS3_NN(FlxPoint *, self->scroll)->y = FlxRect_get_top(self->bounds);
		}
		if (AS3_NN(FlxPoint *, self->scroll)->y > (FlxRect_get_bottom(self->bounds) - self->height)) {
			AS3_NN(FlxPoint *, self->scroll)->y = (FlxRect_get_bottom(self->bounds) - self->height);
		}
	}
	if (self->_fxFlashAlpha > 0) {
		self->_fxFlashAlpha -= ((Number)FlxG_elapsed / self->_fxFlashDuration);
		if ((self->_fxFlashAlpha <= 0) && !any_is_null(self->_fxFlashComplete)) {
			any_callv(self->_fxFlashComplete, 0, NULL);
		}
	}
	if ((self->_fxFadeAlpha > 0) && (self->_fxFadeAlpha < 1)) {
		self->_fxFadeAlpha += ((Number)FlxG_elapsed / self->_fxFadeDuration);
		if (self->_fxFadeAlpha >= 1) {
			self->_fxFadeAlpha = 1;
			if (!any_is_null(self->_fxFadeComplete)) {
				any_callv(self->_fxFadeComplete, 0, NULL);
			}
		}
	}
	if (self->_fxShakeDuration > 0) {
		self->_fxShakeDuration -= FlxG_elapsed;
		if (self->_fxShakeDuration <= 0) {
			FlxPoint_make((FlxPoint *)self->_fxShakeOffset, 0, 0);
			if (!any_is_null(self->_fxShakeComplete)) {
				any_callv(self->_fxShakeComplete, 0, NULL);
			}
		} else {
			if ((self->_fxShakeDirection == FlxCamera_SHAKE_BOTH_AXES) || (self->_fxShakeDirection == FlxCamera_SHAKE_HORIZONTAL_ONLY)) {
				_t1 = self->_fxShakeOffset, AS3_NN(FlxPoint *, _t1)->x = ((((((FlxG_random() * self->_fxShakeIntensity) * self->width) * 2) - (self->_fxShakeIntensity * self->width))) * self->_zoom);
			}
			if ((self->_fxShakeDirection == FlxCamera_SHAKE_BOTH_AXES) || (self->_fxShakeDirection == FlxCamera_SHAKE_VERTICAL_ONLY)) {
				_t2 = self->_fxShakeOffset, AS3_NN(FlxPoint *, _t2)->y = ((((((FlxG_random() * self->_fxShakeIntensity) * self->height) * 2) - (self->_fxShakeIntensity * self->height))) * self->_zoom);
			}
		}
	}
}

void FlxCamera_follow(FlxCamera *self, FlxObject *param1, uint32_t param2)
{
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	int _s1;
	uint32_t _t2;
	FlxCamera *_t3;
	FlxCamera *_t4;
	FlxCamera *_t5;
	AS3_SELF(self);
	_loc3_ = NAN;
	_loc4_ = NAN;
	_loc5_ = NAN;
	AS3_STORE_FIELD(FlxObject *, self, self->target, param1);
	_t2 = param2;
	_s1 = (_t2 == FlxCamera_STYLE_PLATFORMER) ? 0 : (_t2 == FlxCamera_STYLE_TOPDOWN) ? 1 : (_t2 == FlxCamera_STYLE_TOPDOWN_TIGHT) ? 2 : (_t2 == FlxCamera_STYLE_LOCKON) ? 3 : 4;
	switch (_s1) {
	case 0:
		_loc4_ = ((Number)self->width / 8);
		_loc5_ = ((Number)self->height / 3);
		_t3 = self, AS3_STORE_FIELD(FlxRect *, AS3_NN(FlxCamera *, _t3), AS3_NN(FlxCamera *, _t3)->deadzone, FlxRect_new(((Number)((self->width - _loc4_)) / 2), (((Number)((self->height - _loc5_)) / 2) - (_loc5_ * 0.25)), _loc4_, _loc5_));
		break;
	case 1:
		_loc3_ = ((Number)(FlxU_max((Number)(self->width), (Number)(self->height))) / 4);
		_t4 = self, AS3_STORE_FIELD(FlxRect *, AS3_NN(FlxCamera *, _t4), AS3_NN(FlxCamera *, _t4)->deadzone, FlxRect_new(((Number)((self->width - _loc3_)) / 2), ((Number)((self->height - _loc3_)) / 2), _loc3_, _loc3_));
		break;
	case 2:
		_loc3_ = ((Number)(FlxU_max((Number)(self->width), (Number)(self->height))) / 8);
		_t5 = self, AS3_STORE_FIELD(FlxRect *, AS3_NN(FlxCamera *, _t5), AS3_NN(FlxCamera *, _t5)->deadzone, FlxRect_new(((Number)((self->width - _loc3_)) / 2), ((Number)((self->height - _loc3_)) / 2), _loc3_, _loc3_));
		break;
	case 3:
	case 4:
		AS3_STORE_FIELD(FlxRect *, self, self->deadzone, NULL);
		;
	}
}

void FlxCamera_focusOn(FlxCamera *self, FlxPoint *param1)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, param1)->x += ((AS3_NN(FlxPoint *, param1)->x > 0) ? 1e-7 : (-1e-7));
	AS3_NN(FlxPoint *, param1)->y += ((AS3_NN(FlxPoint *, param1)->y > 0) ? 1e-7 : (-1e-7));
	FlxPoint_make((FlxPoint *)self->scroll, (AS3_NN(FlxPoint *, param1)->x - (self->width * 0.5)), (AS3_NN(FlxPoint *, param1)->y - (self->height * 0.5)));
}

void FlxCamera_setBounds(FlxCamera *self, Number param1, Number param2, Number param3, Number param4, bool param5)
{
	FlxCamera *_t1;
	AS3_SELF(self);
	if (self->bounds == NULL) {
		_t1 = self, AS3_STORE_FIELD(FlxRect *, AS3_NN(FlxCamera *, _t1), AS3_NN(FlxCamera *, _t1)->bounds, FlxRect_new(0, 0, 0, 0));
	}
	FlxRect_make((FlxRect *)self->bounds, param1, param2, param3, param4);
	if (param5) {
		FlxRect_copyFrom((FlxRect *)FlxG_worldBounds, self->bounds);
	}
	V_FlxBasic_update(self);
}

void FlxCamera_flash(FlxCamera *self, uint32_t param1, Number param2, Any param3, bool param4)
{
	AS3_SELF(self);
	if (!param4 && (self->_fxFlashAlpha > 0)) {
		return;
	}
	self->_fxFlashColor = param1;
	if (param2 <= 0) {
		param2 = AS3_NUMBER_MIN_VALUE;
	}
	self->_fxFlashDuration = param2;
	AS3_STORE_WB_ANY(self->_fxFlashComplete, param3);
	self->_fxFlashAlpha = 1;
}

void FlxCamera_fade(FlxCamera *self, uint32_t param1, Number param2, Any param3, bool param4)
{
	AS3_SELF(self);
	if (!param4 && (self->_fxFadeAlpha > 0)) {
		return;
	}
	self->_fxFadeColor = param1;
	if (param2 <= 0) {
		param2 = AS3_NUMBER_MIN_VALUE;
	}
	self->_fxFadeDuration = param2;
	AS3_STORE_WB_ANY(self->_fxFadeComplete, param3);
	self->_fxFadeAlpha = AS3_NUMBER_MIN_VALUE;
}

void FlxCamera_unfade(FlxCamera *self)
{
	AS3_SELF(self);
	self->_fxFadeColor = 0;
	self->_fxFadeDuration = 0;
	AS3_STORE_WB_ANY(self->_fxFadeComplete, any_obj(NULL));
	self->_fxFadeAlpha = 0;
}

void FlxCamera_shake(FlxCamera *self, Number param1, Number param2, Any param3, bool param4, uint32_t param5)
{
	AS3_SELF(self);
	if (!param4 && (((AS3_NN(FlxPoint *, self->_fxShakeOffset)->x != 0) || (AS3_NN(FlxPoint *, self->_fxShakeOffset)->y != 0)))) {
		return;
	}
	self->_fxShakeIntensity = param1;
	self->_fxShakeDuration = param2;
	AS3_STORE_WB_ANY(self->_fxShakeComplete, param3);
	self->_fxShakeDirection = param5;
	FlxPoint_make((FlxPoint *)self->_fxShakeOffset, 0, 0);
}

void FlxCamera_stopFX(FlxCamera *self)
{
	AS3_SELF(self);
	self->_fxFlashAlpha = 0;
	self->_fxFadeAlpha = 0;
	self->_fxShakeDuration = 0;
	as3_shown_num(&AS3_NN(Sprite *, self->_flashSprite)->x, offsetof(Sprite, x), (self->x + (self->width * 0.5)));
	as3_shown_num(&AS3_NN(Sprite *, self->_flashSprite)->y, offsetof(Sprite, y), (self->y + (self->height * 0.5)));
}

FlxCamera *FlxCamera_copyFrom(FlxCamera *self, FlxCamera *param1)
{
	FlxCamera *_t1;
	FlxCamera *_t2;
	AS3_SELF(self);
	if (AS3_NN(FlxCamera *, param1)->bounds == NULL) {
		AS3_STORE_FIELD(FlxRect *, self, self->bounds, NULL);
	} else {
		if (self->bounds == NULL) {
			_t1 = self, AS3_STORE_FIELD(FlxRect *, AS3_NN(FlxCamera *, _t1), AS3_NN(FlxCamera *, _t1)->bounds, FlxRect_new(0, 0, 0, 0));
		}
		FlxRect_copyFrom((FlxRect *)self->bounds, AS3_NN(FlxCamera *, param1)->bounds);
	}
	AS3_STORE_FIELD(FlxObject *, self, self->target, AS3_NN(FlxCamera *, param1)->target);
	if (self->target != NULL) {
		if (AS3_NN(FlxCamera *, param1)->deadzone == NULL) {
			AS3_STORE_FIELD(FlxRect *, self, self->deadzone, NULL);
		} else {
			if (self->deadzone == NULL) {
				_t2 = self, AS3_STORE_FIELD(FlxRect *, AS3_NN(FlxCamera *, _t2), AS3_NN(FlxCamera *, _t2)->deadzone, FlxRect_new(0, 0, 0, 0));
			}
			FlxRect_copyFrom((FlxRect *)self->deadzone, AS3_NN(FlxCamera *, param1)->deadzone);
		}
	}
	return self;
	return NULL;
}

Number FlxCamera_get_zoom(FlxCamera *self)
{
	AS3_SELF(self);
	return self->_zoom;
	return NAN;
}

void FlxCamera_set_zoom(FlxCamera *self, Number param1)
{
	AS3_SELF(self);
	if (param1 == 0) {
		self->_zoom = FlxCamera_defaultZoom;
	} else {
		self->_zoom = param1;
	}
	FlxCamera_setScale((FlxCamera *)self, self->_zoom, self->_zoom);
}

Number FlxCamera_get_alpha(FlxCamera *self)
{
	AS3_SELF(self);
	return DisplayObject_get_alpha((DisplayObject *)self->_flashBitmap);
	return NAN;
}

void FlxCamera_set_alpha(FlxCamera *self, Number param1)
{
	AS3_SELF(self);
	DisplayObject_set_alpha((DisplayObject *)self->_flashBitmap, param1);
}

Number FlxCamera_get_angle(FlxCamera *self)
{
	AS3_SELF(self);
	return V_DisplayObject_get_rotation(self->_flashSprite);
	return NAN;
}

void FlxCamera_set_angle(FlxCamera *self, Number param1)
{
	AS3_SELF(self);
	V_DisplayObject_set_rotation((DisplayObject *)self->_flashSprite, param1);
}

uint32_t FlxCamera_get_color(FlxCamera *self)
{
	AS3_SELF(self);
	return self->_color;
	return 0;
}

void FlxCamera_set_color(FlxCamera *self, uint32_t param1)
{
	ColorTransform *_loc2_ = NULL;
	AS3_SELF(self);
	self->_color = param1;
	_loc2_ = Transform_get_colorTransform(DisplayObject_get_transform((DisplayObject *)self->_flashBitmap));
	_loc2_->redMultiplier = ((AS3_SAR((int32_t)(self->_color), 16)) * 0.00392);
	_loc2_->greenMultiplier = (((AS3_SAR((int32_t)(self->_color), 8) & 0xFF)) * 0.00392);
	_loc2_->blueMultiplier = ((((int32_t)(self->_color) & 0xFF)) * 0.00392);
	Transform_set_colorTransform(DisplayObject_get_transform((DisplayObject *)self->_flashBitmap), _loc2_);
}

bool FlxCamera_get_antialiasing(FlxCamera *self)
{
	AS3_SELF(self);
	return AS3_NN(Bitmap *, self->_flashBitmap)->smoothing;
	return false;
}

void FlxCamera_set_antialiasing(FlxCamera *self, bool param1)
{
	AS3_SELF(self);
	AS3_NN(Bitmap *, self->_flashBitmap)->smoothing = param1;
}

FlxPoint *FlxCamera_getScale(FlxCamera *self)
{
	AS3_SELF(self);
	return FlxPoint_make((FlxPoint *)self->_point, AS3_NN(Sprite *, self->_flashSprite)->scaleX, AS3_NN(Sprite *, self->_flashSprite)->scaleY);
	return NULL;
}

void FlxCamera_setScale(FlxCamera *self, Number param1, Number param2)
{
	AS3_SELF(self);
	as3_shown_num(&AS3_NN(Sprite *, self->_flashSprite)->scaleX, offsetof(Sprite, scaleX), param1);
	as3_shown_num(&AS3_NN(Sprite *, self->_flashSprite)->scaleY, offsetof(Sprite, scaleY), param2);
}

Sprite *FlxCamera_getContainerSprite(FlxCamera *self)
{
	AS3_SELF(self);
	return self->_flashSprite;
	return NULL;
}

void FlxCamera_fill(FlxCamera *self, uint32_t param1, bool param2)
{
	AS3_SELF(self);
	BitmapData_fillRect((BitmapData *)self->_fill, (*self->_flashRect), param1);
	BitmapData_copyPixels((BitmapData *)self->buffer, (const BitmapData *)self->_fill, (*self->_flashRect), (*self->_flashPoint), param2);
}

void FlxCamera_drawFX(FlxCamera *self)
{
	Number _loc1_ = NAN;
	AS3_SELF(self);
	_loc1_ = NAN;
	if (self->_fxFlashAlpha > 0) {
		_loc1_ = AS3_SAR((int32_t)(self->_fxFlashColor), 24);
		FlxCamera_fill((FlxCamera *)self, (uint32_t)(((int64_t)(((int32_t)((uint32_t)(int32_t)(AS3_UINT(((((_loc1_ <= 0) ? 255 : _loc1_)) * self->_fxFlashAlpha))) << (24 & 31)))) + (((int32_t)(self->_fxFlashColor) & 0xFFFFFF)))), true);
	}
	if (self->_fxFadeAlpha > 0) {
		_loc1_ = AS3_SAR((int32_t)(self->_fxFadeColor), 24);
		FlxCamera_fill((FlxCamera *)self, (uint32_t)(((int64_t)(((int32_t)((uint32_t)(int32_t)(AS3_UINT(((((_loc1_ <= 0) ? 255 : _loc1_)) * self->_fxFadeAlpha))) << (24 & 31)))) + (((int32_t)(self->_fxFadeColor) & 0xFFFFFF)))), true);
	}
	if ((AS3_NN(FlxPoint *, self->_fxShakeOffset)->x != 0) || (AS3_NN(FlxPoint *, self->_fxShakeOffset)->y != 0)) {
		as3_shown_num(&AS3_NN(Sprite *, self->_flashSprite)->x, offsetof(Sprite, x), ((self->x + self->_flashOffsetX) + AS3_NN(FlxPoint *, self->_fxShakeOffset)->x));
		as3_shown_num(&AS3_NN(Sprite *, self->_flashSprite)->y, offsetof(Sprite, y), ((self->y + self->_flashOffsetY) + AS3_NN(FlxPoint *, self->_fxShakeOffset)->y));
	}
}

void FlxCamera_static_init(void)
{
}
