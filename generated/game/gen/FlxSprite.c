/* org/flixel/FlxSprite.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const GameVT FlxSprite_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)FlxBasic_update,
	.FlxBasic_postUpdate = (void *)FlxSprite_postUpdate,
	.FlxBasic_draw = (void *)FlxSprite_draw,
	.FlxBasic_drawDebug = (void *)FlxObject_drawDebug,
	.FlxBasic_kill = (void *)FlxBasic_kill,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsAt = (void *)FlxObject_overlapsAt,
	.FlxObject_overlapsPoint = (void *)FlxObject_overlapsPoint,
	.FlxObject_onScreen = (void *)FlxSprite_onScreen,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
};
static const As3GcRef FlxSprite_gcRefs[] = {
	{(uint16_t)offsetof(FlxSprite, cameras), 0},
	{(uint16_t)offsetof(FlxSprite, velocity), 0},
	{(uint16_t)offsetof(FlxSprite, acceleration), 0},
	{(uint16_t)offsetof(FlxSprite, drag), 0},
	{(uint16_t)offsetof(FlxSprite, maxVelocity), 0},
	{(uint16_t)offsetof(FlxSprite, scrollFactor), 0},
	{(uint16_t)offsetof(FlxSprite, _point), 0},
	{(uint16_t)offsetof(FlxSprite, _rect), 0},
	{(uint16_t)offsetof(FlxSprite, last), 0},
	{(uint16_t)offsetof(FlxSprite, path), 0},
	{(uint16_t)offsetof(FlxSprite, ImgDefault), 0},
	{(uint16_t)offsetof(FlxSprite, origin), 0},
	{(uint16_t)offsetof(FlxSprite, offset), 0},
	{(uint16_t)offsetof(FlxSprite, scale), 0},
	{(uint16_t)offsetof(FlxSprite, blend), 0},
	{(uint16_t)offsetof(FlxSprite, framePixels), 0},
	{(uint16_t)offsetof(FlxSprite, _animations), 0},
	{(uint16_t)offsetof(FlxSprite, _curAnim), 0},
	{(uint16_t)offsetof(FlxSprite, _callback), 1},
	{(uint16_t)offsetof(FlxSprite, _pixels), 0},
	{(uint16_t)offsetof(FlxSprite, _flashPoint), 0},
	{(uint16_t)offsetof(FlxSprite, _flashRect), 0},
	{(uint16_t)offsetof(FlxSprite, _flashRect2), 0},
	{(uint16_t)offsetof(FlxSprite, _flashPointZero), 0},
	{(uint16_t)offsetof(FlxSprite, _colorTransform), 0},
	{(uint16_t)offsetof(FlxSprite, _matrix), 0},
};
const As3Class FlxSprite_class = {
	"FlxSprite", &FlxObject_class, NULL,
	.gvt = &FlxSprite_gvt,
	.gcRefs = FlxSprite_gcRefs,
	.gcRefCount = 26,
};

FlxSprite *FlxSprite_new(Number param1, Number param2, const void *param3)
{
	if (!FlxSprite_inited)
		FlxSprite_static_init();
	FlxSprite *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxSprite_class;
	self->x = NAN;
	self->y = NAN;
	self->width = NAN;
	self->height = NAN;
	self->mass = NAN;
	self->elasticity = NAN;
	self->angle = NAN;
	self->angularVelocity = NAN;
	self->angularAcceleration = NAN;
	self->angularDrag = NAN;
	self->maxAngular = NAN;
	self->_flickerTimer = NAN;
	self->health = NAN;
	self->pathSpeed = NAN;
	self->pathAngle = NAN;
	self->_frameTimer = NAN;
	AS3_STORE_WB_ANY(self->_callback, ANY_NULL);
	self->_alpha = NAN;
	self->_bakedRotation = NAN;
	FlxSprite_ctor(self, param1, param2, param3);
	return self;
}

void FlxSprite_ctor(FlxSprite *self, Number param1, Number param2, const void *param3)
{
	FlxSprite *_t1;
	FlxSprite *_t2;
	FlxSprite *_t3;
	FlxSprite *_t4;
	FlxSprite *_t5;
	FlxSprite *_t6;
	FlxSprite *_t7;
	FlxSprite *_t8;
	FlxSprite *_t9;
	AS3_STORE_FIELD(const void *, self, self->ImgDefault, &FlxSprite_ImgDefault_class);
	SUPER(FlxObject_ctor((FlxObject *)self, param1, param2, 0, 0));
	self->health = 1;
	_t1 = self, AS3_STORE_FIELD(Point *, AS3_NN(FlxSprite *, _t1), AS3_NN(FlxSprite *, _t1)->_flashPoint, Point_alloc(0, 0));
	_t2 = self, AS3_STORE_FIELD(Rectangle *, AS3_NN(FlxSprite *, _t2), AS3_NN(FlxSprite *, _t2)->_flashRect, Rectangle_alloc(0, 0, 0, 0));
	_t3 = self, AS3_STORE_FIELD(Rectangle *, AS3_NN(FlxSprite *, _t3), AS3_NN(FlxSprite *, _t3)->_flashRect2, Rectangle_alloc(0, 0, 0, 0));
	_t4 = self, AS3_STORE_FIELD(Point *, AS3_NN(FlxSprite *, _t4), AS3_NN(FlxSprite *, _t4)->_flashPointZero, Point_alloc(0, 0));
	_t5 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxSprite *, _t5), AS3_NN(FlxSprite *, _t5)->offset, FlxPoint_new(0, 0));
	_t6 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxSprite *, _t6), AS3_NN(FlxSprite *, _t6)->origin, FlxPoint_new(0, 0));
	_t7 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxSprite *, _t7), AS3_NN(FlxSprite *, _t7)->scale, FlxPoint_new(1, 1));
	self->_alpha = 1;
	self->_color = 16777215;
	self->_tint = 0;
	AS3_STORE_FIELD(const char *, self, self->blend, NULL);
	self->antialiasing = false;
	AS3_STORE_FIELD(As3List *, self, self->cameras, NULL);
	self->finished = false;
	self->_facing = FlxObject_RIGHT;
	_t8 = self, AS3_STORE_FIELD(As3List *, AS3_NN(FlxSprite *, _t8), AS3_NN(FlxSprite *, _t8)->_animations, List_new());
	self->_flipped = 0;
	AS3_STORE_FIELD(FlxAnim *, self, self->_curAnim, NULL);
	self->_curFrame = 0;
	self->_curIndex = 0;
	self->_frameTimer = 0;
	_t9 = self, AS3_STORE_FIELD(Matrix *, AS3_NN(FlxSprite *, _t9), AS3_NN(FlxSprite *, _t9)->_matrix, as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix)));
	AS3_STORE_WB_ANY(self->_callback, any_obj(NULL));
	if (param3 == NULL) {
		param3 = self->ImgDefault;
	}
	FlxSprite_loadGraphic((FlxSprite *)self, param3, false, false, 0, 0, false);
}

void FlxSprite_destroy(FlxSprite *self)
{
	FlxAnim *_loc1_ = NULL;
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = 0;
	_loc3_ = 0;
	if (self->_animations != NULL) {
		_loc2_ = 0;
		_loc3_ = AS3_NN(As3List *, self->_animations)->length;
		while (_loc2_ < _loc3_) {
			_loc1_ = AS3_ITEM_TO(FlxAnim *, (_t1 = self->_animations, _t2 = _loc2_++, List_get(_t1, (int32_t)(_t2))), (_t1 = self->_animations, _t2 = _loc2_++, List_getObj(_t1, (int32_t)(_t2))), &FlxAnim_class);
			if (_loc1_ != NULL) {
				FlxAnim_destroy((FlxAnim *)_loc1_);
			}
		}
		AS3_STORE_FIELD(As3List *, self, self->_animations, NULL);
	}
	AS3_STORE_FIELD(Point *, self, self->_flashPoint, NULL);
	AS3_STORE_FIELD(Rectangle *, self, self->_flashRect, NULL);
	AS3_STORE_FIELD(Rectangle *, self, self->_flashRect2, NULL);
	AS3_STORE_FIELD(Point *, self, self->_flashPointZero, NULL);
	AS3_STORE_FIELD(FlxPoint *, self, self->offset, NULL);
	AS3_STORE_FIELD(FlxPoint *, self, self->origin, NULL);
	AS3_STORE_FIELD(FlxPoint *, self, self->scale, NULL);
	AS3_STORE_FIELD(FlxAnim *, self, self->_curAnim, NULL);
	AS3_STORE_FIELD(Matrix *, self, self->_matrix, NULL);
	AS3_STORE_WB_ANY(self->_callback, any_obj(NULL));
	AS3_STORE_FIELD(BitmapData *, self, self->framePixels, NULL);
}

FlxSprite *FlxSprite_loadGraphic(FlxSprite *self, const void *param1, bool param2, bool param3, uint32_t param4, uint32_t param5, bool param6)
{
	FlxSprite *_t1;
	AS3_SELF(self);
	self->_bakedRotation = 0;
	_t1 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(FlxSprite *, _t1), AS3_NN(FlxSprite *, _t1)->_pixels, FlxG_addBitmap(param1, param3, param6, NULL));
	if (param3) {
		self->_flipped = AS3_UINT(AS3_SAR(self->_pixels->width, 1));
	} else {
		self->_flipped = 0;
	}
	if ((int64_t)param4 == (int64_t)0) {
		if (param2) {
			param4 = AS3_UINT(self->_pixels->height);
		} else if ((int64_t)self->_flipped > (int64_t)0) {
			param4 = AS3_UINT((self->_pixels->width * 0.5));
		} else {
			param4 = AS3_UINT(self->_pixels->width);
		}
	}
	self->width = (Number)((self->frameWidth = param4));
	if ((int64_t)param5 == (int64_t)0) {
		if (param2) {
			param5 = AS3_UINT(self->width);
		} else {
			param5 = AS3_UINT(self->_pixels->height);
		}
	}
	self->height = (Number)((self->frameHeight = param5));
	FlxSprite_resetHelpers((FlxSprite *)self);
	return self;
	return NULL;
}

FlxSprite *FlxSprite_loadBitmap(FlxSprite *self, Bitmap *param1, bool param2, uint32_t param3, uint32_t param4)
{
	AS3_SELF(self);
	self->_bakedRotation = 0;
	AS3_STORE_FIELD(BitmapData *, self, self->_pixels, AS3_NN(Bitmap *, param1)->bitmapData);
	self->_flipped = 0;
	if ((int64_t)param3 == (int64_t)0) {
		if (param2) {
			param3 = AS3_UINT(self->_pixels->height);
		} else if ((int64_t)self->_flipped > (int64_t)0) {
			param3 = AS3_UINT((self->_pixels->width * 0.5));
		} else {
			param3 = AS3_UINT(self->_pixels->width);
		}
	}
	self->width = (Number)((self->frameWidth = param3));
	if ((int64_t)param4 == (int64_t)0) {
		if (param2) {
			param4 = AS3_UINT(self->width);
		} else {
			param4 = AS3_UINT(self->_pixels->height);
		}
	}
	self->height = (Number)((self->frameHeight = param4));
	FlxSprite_resetHelpers((FlxSprite *)self);
	return self;
	return NULL;
}

FlxSprite *FlxSprite_loadRotatedGraphic(FlxSprite *self, const void *param1, uint32_t param2, int32_t param3, bool param4, bool param5)
{
	BitmapData *_loc12_ = NULL;
	uint32_t _loc13_ = 0;
	uint32_t _loc14_ = 0;
	uint32_t _loc15_ = 0;
	uint32_t _loc16_ = 0;
	uint32_t _loc17_ = 0;
	Number _loc18_ = NAN;
	uint32_t _loc19_ = 0;
	uint32_t _loc20_ = 0;
	uint32_t _loc21_ = 0;
	uint32_t _loc22_ = 0;
	uint32_t _loc6_ = 0;
	BitmapData *_loc7_ = NULL;
	uint32_t _loc8_ = 0;
	uint32_t _loc9_ = 0;
	const char *_loc10_ = NULL;
	bool _loc11_ = false;
	FlxSprite *_t1;
	Number _t2;
	Number _t3;
	FlxSprite *_t4;
	FlxSprite *_t5;
	Number _t6;
	Number _t7;
	AS3_SELF(self);
	_loc12_ = NULL;
	_loc13_ = 0;
	_loc14_ = 0;
	_loc15_ = 0;
	_loc16_ = 0;
	_loc17_ = 0;
	_loc18_ = NAN;
	_loc19_ = 0;
	_loc20_ = 0;
	_loc21_ = 0;
	_loc22_ = 0;
	_loc6_ = AS3_UINT(Math_sqrt((Number)(param2)));
	_loc7_ = FlxG_addBitmap(param1, false, false, NULL);
	if (param3 >= 0) {
		_loc12_ = _loc7_;
		_loc7_ = BitmapData_new(_loc12_->height, _loc12_->height, true, 4294967295);
		_loc13_ = AS3_UINT(((Number)param3 * _loc7_->width));
		_loc14_ = 0;
		_loc15_ = AS3_UINT(_loc12_->width);
		if (_loc13_ >= _loc15_) {
			_loc14_ = AS3_UINT(((Number)(AS3_UINT(((Number)_loc13_ / _loc15_))) * _loc7_->height));
			_loc13_ = AS3_UINT(as3_mod(_loc13_, _loc15_));
		}
		self->_flashRect->x = (Number)(_loc13_);
		self->_flashRect->y = (Number)(_loc14_);
		self->_flashRect->width = _loc7_->width;
		self->_flashRect->height = _loc7_->height;
		BitmapData_copyPixels((BitmapData *)_loc7_, (const BitmapData *)_loc12_, (*self->_flashRect), (*self->_flashPointZero), false);
	}
	_loc8_ = AS3_UINT(_loc7_->width);
	if ((int64_t)_loc7_->height > (int64_t)_loc8_) {
		_loc8_ = AS3_UINT(_loc7_->height);
	}
	if (param5) {
		_loc8_ = AS3_UINT((_loc8_ * 1.5));
	}
	_loc9_ = AS3_UINT(FlxU_ceil(((Number)param2 / _loc6_)));
	self->width = ((Number)_loc8_ * _loc9_);
	self->height = ((Number)_loc8_ * _loc6_);
	_loc10_ = AS3_CAT(any_String(any_classref(param1)), ":", as3_num_str(param3), ":", as3_num_str(self->width), "x", as3_num_str(self->height));
	_loc11_ = FlxG_checkBitmapCache(_loc10_);
	_t1 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(FlxSprite *, _t1), AS3_NN(FlxSprite *, _t1)->_pixels, FlxG_createBitmap(AS3_UINT(self->width), AS3_UINT(self->height), 0, true, _loc10_));
	self->width = (_t2 = self->_pixels->width, self->frameWidth = AS3_UINT(_t2), _t2);
	self->height = (_t3 = self->_pixels->height, self->frameHeight = AS3_UINT(_t3), _t3);
	self->_bakedRotation = ((Number)360 / param2);
	if (!_loc11_) {
		_loc16_ = 0;
		_loc18_ = 0;
		_loc19_ = AS3_UINT((_loc7_->width * 0.5));
		_loc20_ = AS3_UINT((_loc7_->height * 0.5));
		_loc21_ = AS3_UINT((_loc8_ * 0.5));
		_loc22_ = AS3_UINT((_loc8_ * 0.5));
		while (_loc16_ < _loc6_) {
			_loc17_ = 0;
			while (_loc17_ < _loc9_) {
				Matrix_identity((Matrix *)self->_matrix);
				Matrix_translate((Matrix *)self->_matrix, (-(Number)_loc19_), (-(Number)_loc20_));
				Matrix_rotate((Matrix *)self->_matrix, (_loc18_ * 0.017453293));
				Matrix_translate((Matrix *)self->_matrix, (((Number)_loc8_ * _loc17_) + _loc21_), (Number)(_loc22_));
				_loc18_ += self->_bakedRotation;
				BitmapData_draw((BitmapData *)self->_pixels, (const BitmapData *)_loc7_, (const Matrix *)self->_matrix, NULL, NULL, NULL, param4);
				_loc17_++;
			}
			_loc22_ = (uint32_t)(((int64_t)_loc22_ + _loc8_));
			_loc16_++;
		}
	}
	_t4 = self, (_t7 = (_t5 = self, (_t6 = self->width = (self->height = (Number)(_loc8_)), AS3_NN(FlxSprite *, _t5)->frameHeight = AS3_UINT(_t6), _t6)), AS3_NN(FlxSprite *, _t4)->frameWidth = AS3_UINT(_t7), _t7);
	FlxSprite_resetHelpers((FlxSprite *)self);
	if (param5) {
		self->width = _loc7_->width;
		self->height = _loc7_->height;
		FlxSprite_centerOffsets((FlxSprite *)self, false);
	}
	return self;
	return NULL;
}

FlxSprite *FlxSprite_makeGraphic(FlxSprite *self, uint32_t param1, uint32_t param2, uint32_t param3, bool param4, const char *param5)
{
	FlxSprite *_t1;
	Number _t2;
	Number _t3;
	AS3_SELF(self);
	self->_bakedRotation = 0;
	_t1 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(FlxSprite *, _t1), AS3_NN(FlxSprite *, _t1)->_pixels, FlxG_createBitmap(param1, param2, param3, param4, param5));
	self->width = (_t2 = self->_pixels->width, self->frameWidth = AS3_UINT(_t2), _t2);
	self->height = (_t3 = self->_pixels->height, self->frameHeight = AS3_UINT(_t3), _t3);
	FlxSprite_resetHelpers((FlxSprite *)self);
	return self;
	return NULL;
}

void FlxSprite_resetHelpers(FlxSprite *self)
{
	FlxSprite *_t1;
	AS3_SELF(self);
	self->_flashRect->x = 0;
	self->_flashRect->y = 0;
	self->_flashRect->width = (Number)(self->frameWidth);
	self->_flashRect->height = (Number)(self->frameHeight);
	self->_flashRect2->x = 0;
	self->_flashRect2->y = 0;
	self->_flashRect2->width = self->_pixels->width;
	self->_flashRect2->height = self->_pixels->height;
	if (((self->framePixels == NULL) || (self->framePixels->width != self->width)) || (self->framePixels->height != self->height)) {
		_t1 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(FlxSprite *, _t1), AS3_NN(FlxSprite *, _t1)->framePixels, BitmapData_new(AS3_INT(self->width), AS3_INT(self->height), true, 4294967295));
	}
	FlxPoint_make((FlxPoint *)self->origin, (self->frameWidth * 0.5), (self->frameHeight * 0.5));
	BitmapData_copyPixels((BitmapData *)self->framePixels, (const BitmapData *)self->_pixels, (*self->_flashRect), (*self->_flashPointZero), false);
	self->frames = AS3_UINT((((Number)self->_flashRect2->width / self->_flashRect->width) * (((Number)self->_flashRect2->height / self->_flashRect->height))));
	if (self->_colorTransform != NULL) {
		BitmapData_colorTransform((BitmapData *)self->framePixels, (*self->_flashRect), (const ColorTransform *)self->_colorTransform);
	}
	self->_curIndex = 0;
}

void FlxSprite_postUpdate(FlxSprite *self)
{
	AS3_SELF(self);
	SUPER(FlxObject_postUpdate((FlxObject *)self));
	FlxSprite_updateAnimation((FlxSprite *)self);
}

void FlxSprite_draw(FlxSprite *self)
{
	FlxCamera *_loc1_ = NULL;
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	As3List *_t1;
	uint32_t _t2;
	FlxPoint *_t3;
	Number _t4;
	FlxPoint *_t5;
	Number _t6;
	AS3_SELF(self);
	_loc1_ = NULL;
	if (self->_flickerTimer != 0) {
		self->_flicker = !self->_flicker;
		if (self->_flicker) {
			return;
		}
	}
	if (self->dirty) {
		V_FlxSprite_calcFrame(self);
	}
	if (self->cameras == NULL) {
		AS3_STORE_FIELD(As3List *, self, self->cameras, FlxG_cameras);
	}
	_loc2_ = 0;
	_loc3_ = AS3_NN(As3List *, self->cameras)->length;
	while (_loc2_ < _loc3_) {
		_loc1_ = AS3_ITEM_TO(FlxCamera *, (_t1 = self->cameras, _t2 = _loc2_++, List_get(_t1, (int32_t)(_t2))), (_t1 = self->cameras, _t2 = _loc2_++, List_getObj(_t1, (int32_t)(_t2))), &FlxCamera_class);
		if (V_FlxObject_onScreen(self, _loc1_)) {
			_t3 = self->_point, AS3_NN(FlxPoint *, _t3)->x = ((_t4 = self->x, (_t4 - AS3_INT((AS3_NN(FlxPoint *, AS3_NN(FlxCamera *, _loc1_)->scroll)->x * AS3_NN(FlxPoint *, self->scrollFactor)->x)))) - AS3_NN(FlxPoint *, self->offset)->x);
			_t5 = self->_point, AS3_NN(FlxPoint *, _t5)->y = ((_t6 = self->y, (_t6 - AS3_INT((AS3_NN(FlxPoint *, AS3_NN(FlxCamera *, _loc1_)->scroll)->y * AS3_NN(FlxPoint *, self->scrollFactor)->y)))) - AS3_NN(FlxPoint *, self->offset)->y);
			AS3_NN(FlxPoint *, self->_point)->x += ((AS3_NN(FlxPoint *, self->_point)->x > 0) ? 1e-7 : (-1e-7));
			AS3_NN(FlxPoint *, self->_point)->y += ((AS3_NN(FlxPoint *, self->_point)->y > 0) ? 1e-7 : (-1e-7));
			if ((((((self->angle == 0) || (self->_bakedRotation > 0))) && (AS3_NN(FlxPoint *, self->scale)->x == 1)) && (AS3_NN(FlxPoint *, self->scale)->y == 1)) && (self->blend == NULL)) {
				self->_flashPoint->x = AS3_NN(FlxPoint *, self->_point)->x;
				self->_flashPoint->y = AS3_NN(FlxPoint *, self->_point)->y;
				BitmapData_copyPixels((BitmapData *)(AS3_NN(FlxCamera *, _loc1_)->buffer), (const BitmapData *)self->framePixels, (*self->_flashRect), (*self->_flashPoint), true);
			} else {
				Matrix_identity((Matrix *)self->_matrix);
				Matrix_translate((Matrix *)self->_matrix, (-(AS3_NN(FlxPoint *, self->origin)->x)), (-(AS3_NN(FlxPoint *, self->origin)->y)));
				Matrix_scale((Matrix *)self->_matrix, AS3_NN(FlxPoint *, self->scale)->x, AS3_NN(FlxPoint *, self->scale)->y);
				if ((self->angle != 0) && (self->_bakedRotation <= 0)) {
					Matrix_rotate((Matrix *)self->_matrix, (self->angle * 0.017453293));
				}
				Matrix_translate((Matrix *)self->_matrix, (AS3_NN(FlxPoint *, self->_point)->x + AS3_NN(FlxPoint *, self->origin)->x), (AS3_NN(FlxPoint *, self->_point)->y + AS3_NN(FlxPoint *, self->origin)->y));
				BitmapData_draw((BitmapData *)(AS3_NN(FlxCamera *, _loc1_)->buffer), (const BitmapData *)self->framePixels, (const Matrix *)self->_matrix, NULL, self->blend, NULL, self->antialiasing);
			}
			++FlxBasic__VISIBLECOUNT;
			if (FlxG_visualDebug && !self->ignoreDrawDebug) {
				V_FlxBasic_drawDebug(self, _loc1_);
			}
		}
	}
}

void FlxSprite_stamp(FlxSprite *self, FlxSprite *param1, int32_t param2, int32_t param3)
{
	BitmapData *_loc4_ = NULL;
	AS3_SELF(self);
	FlxSprite_drawFrame((FlxSprite *)param1, false);
	_loc4_ = AS3_NN(FlxSprite *, param1)->framePixels;
	if ((((((AS3_NN(FlxSprite *, param1)->angle == 0) || (AS3_NN(FlxSprite *, param1)->_bakedRotation > 0))) && (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param1)->scale)->x == 1)) && (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param1)->scale)->y == 1)) && (AS3_NN(FlxSprite *, param1)->blend == NULL)) {
		self->_flashPoint->x = param2;
		self->_flashPoint->y = param3;
		self->_flashRect2->width = _loc4_->width;
		self->_flashRect2->height = _loc4_->height;
		BitmapData_copyPixels((BitmapData *)self->_pixels, (const BitmapData *)_loc4_, (*self->_flashRect2), (*self->_flashPoint), true);
		self->_flashRect2->width = self->_pixels->width;
		self->_flashRect2->height = self->_pixels->height;
		V_FlxSprite_calcFrame(self);
		return;
	}
	Matrix_identity((Matrix *)self->_matrix);
	Matrix_translate((Matrix *)self->_matrix, (-(AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param1)->origin)->x)), (-(AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param1)->origin)->y)));
	Matrix_scale((Matrix *)self->_matrix, AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param1)->scale)->x, AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param1)->scale)->y);
	if (AS3_NN(FlxSprite *, param1)->angle != 0) {
		Matrix_rotate((Matrix *)self->_matrix, (AS3_NN(FlxSprite *, param1)->angle * 0.017453293));
	}
	Matrix_translate((Matrix *)self->_matrix, (param2 + AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param1)->origin)->x), (param3 + AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param1)->origin)->y));
	BitmapData_draw((BitmapData *)self->_pixels, (const BitmapData *)_loc4_, (const Matrix *)self->_matrix, NULL, AS3_NN(FlxSprite *, param1)->blend, NULL, AS3_NN(FlxSprite *, param1)->antialiasing);
	V_FlxSprite_calcFrame(self);
}

void FlxSprite_drawLine(FlxSprite *self, Number param1, Number param2, Number param3, Number param4, uint32_t param5, uint32_t param6)
{
	Graphics *_loc7_ = NULL;
	Number _loc8_ = NAN;
	BitmapData *_t1;
	Matrix *_t2;
	AS3_SELF(self);
	_loc7_ = FlxG_flashGfx;
	Graphics_clear((Graphics *)_loc7_);
	Graphics_moveTo((Graphics *)_loc7_, param1, param2);
	_loc8_ = ((Number)(AS3_SAR((int32_t)(param5), 24) & 0xFF) / 255);
	if (_loc8_ <= 0) {
		_loc8_ = 1;
	}
	Graphics_lineStyle((Graphics *)_loc7_, (Number)(param6), param5, _loc8_, false, "normal", NULL, NULL, 3);
	Graphics_lineTo((Graphics *)_loc7_, param3, param4);
	_t1 = self->_pixels, _t2 = as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix)), DisplayObject_drawOnto((DisplayObject *)FlxG_flashGfxSprite, _t1, false, _t2, false, as3_copy((ColorTransform[]){{1, 1, 1, 1, 0, 0, 0, 0}}, sizeof(ColorTransform)), NULL, NULL, false);
	self->dirty = true;
}

void FlxSprite_fill(FlxSprite *self, uint32_t param1)
{
	AS3_SELF(self);
	BitmapData_fillRect((BitmapData *)self->_pixels, (*self->_flashRect2), param1);
	if (self->_pixels != self->framePixels) {
		self->dirty = true;
	}
}

void FlxSprite_updateAnimation(FlxSprite *self)
{
	uint32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	if (self->_bakedRotation > 0) {
		_loc1_ = self->_curIndex;
		_loc2_ = AS3_INT(as3_mod(self->angle, 360));
		if (_loc2_ < 0) {
			_loc2_ += 360;
		}
		self->_curIndex = AS3_UINT((((Number)_loc2_ / self->_bakedRotation) + 0.5));
		if (_loc1_ != self->_curIndex) {
			self->dirty = true;
		}
	} else if (((self->_curAnim != NULL) && (AS3_NN(FlxAnim *, self->_curAnim)->delay > 0)) && ((AS3_NN(FlxAnim *, self->_curAnim)->looped || !self->finished))) {
		self->_frameTimer += FlxG_elapsed;
		while (self->_frameTimer > AS3_NN(FlxAnim *, self->_curAnim)->delay) {
			self->_frameTimer -= AS3_NN(FlxAnim *, self->_curAnim)->delay;
			if ((int64_t)self->_curFrame == (int64_t)((int64_t)(AS3_NN(As3List *, AS3_NN(FlxAnim *, self->_curAnim)->frames)->length) - 1)) {
				if (AS3_NN(FlxAnim *, self->_curAnim)->looped) {
					self->_curFrame = 0;
				}
				self->finished = true;
			} else {
				++self->_curFrame;
			}
			self->_curIndex = AS3_UINT(any_to_num(List_get(AS3_NN(FlxAnim *, self->_curAnim)->frames, (int32_t)(self->_curFrame))));
			self->dirty = true;
		}
	}
	if (self->dirty) {
		V_FlxSprite_calcFrame(self);
	}
}

void FlxSprite_drawFrame(FlxSprite *self, bool param1)
{
	AS3_SELF(self);
	if (param1 || self->dirty) {
		V_FlxSprite_calcFrame(self);
	}
}

void FlxSprite_addAnimation(FlxSprite *self, const char *param1, As3List *param2, Number param3, bool param4)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->_animations), any_obj(FlxAnim_new(param1, param2, param3, param4)));
}

void FlxSprite_addAnimationCallback(FlxSprite *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_callback, param1);
}

void FlxSprite_play(FlxSprite *self, const char *param1, bool param2, Number param3)
{
	uint32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	AS3_SELF(self);
	if (((!param2 && (self->_curAnim != NULL)) && as3_streq(param1, AS3_NN(FlxAnim *, self->_curAnim)->name)) && ((AS3_NN(FlxAnim *, self->_curAnim)->looped || !self->finished))) {
		return;
	}
	self->_curFrame = 0;
	self->_curIndex = 0;
	self->_frameTimer = 0;
	_loc4_ = 0;
	_loc5_ = AS3_NN(As3List *, self->_animations)->length;
	while (_loc4_ < _loc5_) {
		if (as3_streq(any_to_str(dyn_get_site(&_dx1, &FlxSprite_class, List_get(self->_animations, (int32_t)(_loc4_)), "name")), param1)) {
			AS3_STORE_FIELD(FlxAnim *, self, self->_curAnim, AS3_ITEM_TO(FlxAnim *, List_get(self->_animations, (int32_t)(_loc4_)), List_getObj(self->_animations, (int32_t)(_loc4_)), &FlxAnim_class));
			if (param3 > 0) {
				AS3_NN(FlxAnim *, self->_curAnim)->delay = param3;
			}
			if (AS3_NN(FlxAnim *, self->_curAnim)->delay <= 0) {
				self->finished = true;
			} else {
				self->finished = false;
			}
			self->_curIndex = AS3_UINT(any_to_num(List_get(AS3_NN(FlxAnim *, self->_curAnim)->frames, (int32_t)(self->_curFrame))));
			self->dirty = true;
			return;
		}
		_loc4_++;
	}
	FlxG_log(any_str(AS3_CAT("WARNING: No animation called \"", param1, "\"")));
}

void FlxSprite_randomFrame(FlxSprite *self)
{
	FlxSprite *_t1;
	Number _t2;
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxAnim *, self, self->_curAnim, NULL);
	_t1 = self, (_t2 = AS3_INT((FlxG_random() * (((Number)self->_pixels->width / self->frameWidth)))), AS3_NN(FlxSprite *, _t1)->_curIndex = AS3_UINT(_t2), _t2);
	self->dirty = true;
}

void FlxSprite_setOriginToCorner(FlxSprite *self)
{
	FlxPoint *_t1;
	AS3_SELF(self);
	_t1 = self->origin, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->origin)->y = 0);
}

void FlxSprite_centerOffsets(FlxSprite *self, bool param1)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->offset)->x = (((self->frameWidth - self->width)) * 0.5);
	AS3_NN(FlxPoint *, self->offset)->y = (((self->frameHeight - self->height)) * 0.5);
	if (param1) {
		self->x += AS3_NN(FlxPoint *, self->offset)->x;
		self->y += AS3_NN(FlxPoint *, self->offset)->y;
	}
}

As3List *FlxSprite_replaceColor(FlxSprite *self, uint32_t param1, uint32_t param2, bool param3)
{
	uint32_t _loc6_ = 0;
	As3List *_loc4_ = NULL;
	uint32_t _loc5_ = 0;
	uint32_t _loc7_ = 0;
	uint32_t _loc8_ = 0;
	AS3_SELF(self);
	_loc6_ = 0;
	_loc4_ = NULL;
	if (param3) {
		_loc4_ = List_new();
	}
	_loc5_ = 0;
	_loc7_ = AS3_UINT(self->_pixels->height);
	_loc8_ = AS3_UINT(self->_pixels->width);
	while (_loc5_ < _loc7_) {
		_loc6_ = 0;
		while (_loc6_ < _loc8_) {
			if (BitmapData_getPixel32((BitmapData *)self->_pixels, (int32_t)(_loc6_), (int32_t)(_loc5_)) == param1) {
				BitmapData_setPixel32((BitmapData *)self->_pixels, (int32_t)(_loc6_), (int32_t)(_loc5_), param2);
				if (param3) {
					List_push(AS3_NN(As3List *, _loc4_), any_obj(FlxPoint_new((Number)(_loc6_), (Number)(_loc5_))));
				}
				self->dirty = true;
			}
			_loc6_++;
		}
		_loc5_++;
	}
	return _loc4_;
	return NULL;
}

BitmapData *FlxSprite_get_pixels(FlxSprite *self)
{
	AS3_SELF(self);
	return self->_pixels;
	return NULL;
}

void FlxSprite_set_pixels(FlxSprite *self, BitmapData *param1)
{
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	AS3_STORE_FIELD(BitmapData *, self, self->_pixels, param1);
	self->width = (_t1 = self->_pixels->width, self->frameWidth = AS3_UINT(_t1), _t1);
	self->height = (_t2 = self->_pixels->height, self->frameHeight = AS3_UINT(_t2), _t2);
	FlxSprite_resetHelpers((FlxSprite *)self);
}

uint32_t FlxSprite_get_facing(FlxSprite *self)
{
	AS3_SELF(self);
	return self->_facing;
	return 0;
}

void FlxSprite_set_facing(FlxSprite *self, uint32_t param1)
{
	AS3_SELF(self);
	if (self->_facing != param1) {
		self->dirty = true;
	}
	self->_facing = param1;
}

Number FlxSprite_get_alpha(FlxSprite *self)
{
	AS3_SELF(self);
	return self->_alpha;
	return NAN;
}

void FlxSprite_set_alpha(FlxSprite *self, Number param1)
{
	AS3_SELF(self);
	if (param1 > 1) {
		param1 = 1;
	}
	if (param1 < 0) {
		param1 = 0;
	}
	if (param1 == self->_alpha) {
		return;
	}
	self->_alpha = param1;
	FlxSprite_updatecolortransform((FlxSprite *)self);
}

uint32_t FlxSprite_get_color(FlxSprite *self)
{
	AS3_SELF(self);
	return self->_color;
	return 0;
}

void FlxSprite_set_color(FlxSprite *self, uint32_t param1)
{
	AS3_SELF(self);
	param1 = AS3_UINT(((int32_t)(param1) & 16777215));
	if (self->_color == param1) {
		return;
	}
	self->_color = param1;
	FlxSprite_updatecolortransform((FlxSprite *)self);
}

uint32_t FlxSprite_get_tint(FlxSprite *self)
{
	AS3_SELF(self);
	return self->_tint;
	return 0;
}

void FlxSprite_set_tint(FlxSprite *self, uint32_t param1)
{
	AS3_SELF(self);
	if (self->_tint == param1) {
		return;
	}
	self->_tint = param1;
	FlxSprite_updatecolortransform((FlxSprite *)self);
}

void FlxSprite_updatecolortransform(FlxSprite *self)
{
	Number _loc1_ = NAN;
	Number _loc2_ = NAN;
	FlxSprite *_t1;
	FlxSprite *_t2;
	AS3_SELF(self);
	_loc1_ = NAN;
	_loc2_ = NAN;
	if ((((int32_t)(self->_tint) & (int32_t)(0xFF000000u))) != 0) {
		_loc1_ = (((AS3_SAR((int32_t)(self->_tint), 24) & 0xFF)) * 0.00392);
		_loc2_ = (1 - _loc1_);
		_t1 = self, AS3_STORE_FIELD(ColorTransform *, AS3_NN(FlxSprite *, _t1), AS3_NN(FlxSprite *, _t1)->_colorTransform, as3_copy((ColorTransform[]){{((_loc2_ * ((AS3_SAR((int32_t)(self->_color), 16) & 0xFF))) * 0.00392), ((_loc2_ * ((AS3_SAR((int32_t)(self->_color), 8) & 0xFF))) * 0.00392), ((_loc2_ * (((int32_t)(self->_color) & 0xFF))) * 0.00392), self->_alpha, (_loc1_ * ((AS3_SAR((int32_t)(self->_tint), 16) & 0xFF))), (_loc1_ * ((AS3_SAR((int32_t)(self->_tint), 8) & 0xFF))), (_loc1_ * (((int32_t)(self->_tint) & 0xFF))), 0}}, sizeof(ColorTransform)));
	} else if ((self->_alpha != 1) || ((int64_t)self->_color != (int64_t)16777215)) {
		_t2 = self, AS3_STORE_FIELD(ColorTransform *, AS3_NN(FlxSprite *, _t2), AS3_NN(FlxSprite *, _t2)->_colorTransform, as3_copy((ColorTransform[]){{((AS3_SAR((int32_t)(self->_color), 16)) * 0.00392), (((AS3_SAR((int32_t)(self->_color), 8) & 0xFF)) * 0.00392), ((((int32_t)(self->_color) & 0xFF)) * 0.00392), self->_alpha, 0, 0, 0, 0}}, sizeof(ColorTransform)));
	} else {
		AS3_STORE_FIELD(ColorTransform *, self, self->_colorTransform, NULL);
	}
	self->dirty = true;
}

uint32_t FlxSprite_get_frame(FlxSprite *self)
{
	AS3_SELF(self);
	return self->_curIndex;
	return 0;
}

void FlxSprite_set_frame(FlxSprite *self, uint32_t param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxAnim *, self, self->_curAnim, NULL);
	self->_curIndex = param1;
	self->dirty = true;
}

bool FlxSprite_onScreen(FlxSprite *self, FlxCamera *param1)
{
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	AS3_SELF(self);
	if (param1 == NULL) {
		param1 = FlxG_camera;
	}
	FlxObject_getScreenXY((FlxObject *)self, self->_point, param1);
	AS3_NN(FlxPoint *, self->_point)->x -= AS3_NN(FlxPoint *, self->offset)->x;
	AS3_NN(FlxPoint *, self->_point)->y -= AS3_NN(FlxPoint *, self->offset)->y;
	if (((((self->angle == 0) || (self->_bakedRotation > 0))) && (AS3_NN(FlxPoint *, self->scale)->x == 1)) && (AS3_NN(FlxPoint *, self->scale)->y == 1)) {
		return (((((AS3_NN(FlxPoint *, self->_point)->x + self->frameWidth) > 0) && (AS3_NN(FlxPoint *, self->_point)->x < AS3_NN(FlxCamera *, param1)->width)) && ((AS3_NN(FlxPoint *, self->_point)->y + self->frameHeight) > 0)) && (AS3_NN(FlxPoint *, self->_point)->y < AS3_NN(FlxCamera *, param1)->height));
	}
	_loc2_ = ((Number)self->frameWidth / 2);
	_loc3_ = ((Number)self->frameHeight / 2);
	_loc4_ = ((AS3_NN(FlxPoint *, self->scale)->x > 0) ? AS3_NN(FlxPoint *, self->scale)->x : (-(AS3_NN(FlxPoint *, self->scale)->x)));
	_loc5_ = ((AS3_NN(FlxPoint *, self->scale)->y > 0) ? AS3_NN(FlxPoint *, self->scale)->y : (-(AS3_NN(FlxPoint *, self->scale)->y)));
	_loc6_ = (Math_sqrt(((_loc2_ * _loc2_) + (_loc3_ * _loc3_))) * (((_loc4_ >= _loc5_) ? _loc4_ : _loc5_)));
	AS3_NN(FlxPoint *, self->_point)->x += _loc2_;
	AS3_NN(FlxPoint *, self->_point)->y += _loc3_;
	return (((((AS3_NN(FlxPoint *, self->_point)->x + _loc6_) > 0) && ((AS3_NN(FlxPoint *, self->_point)->x - _loc6_) < AS3_NN(FlxCamera *, param1)->width)) && ((AS3_NN(FlxPoint *, self->_point)->y + _loc6_) > 0)) && ((AS3_NN(FlxPoint *, self->_point)->y - _loc6_) < AS3_NN(FlxCamera *, param1)->height));
	return false;
}

bool FlxSprite_pixelsOverlapPoint(FlxSprite *self, FlxPoint *param1, uint32_t param2, FlxCamera *param3)
{
	AS3_SELF(self);
	if (param3 == NULL) {
		param3 = FlxG_camera;
	}
	FlxObject_getScreenXY((FlxObject *)self, self->_point, param3);
	AS3_NN(FlxPoint *, self->_point)->x -= AS3_NN(FlxPoint *, self->offset)->x;
	AS3_NN(FlxPoint *, self->_point)->y -= AS3_NN(FlxPoint *, self->offset)->y;
	self->_flashPoint->x = ((AS3_NN(FlxPoint *, param1)->x - AS3_NN(FlxPoint *, AS3_NN(FlxCamera *, param3)->scroll)->x) - AS3_NN(FlxPoint *, self->_point)->x);
	self->_flashPoint->y = ((AS3_NN(FlxPoint *, param1)->y - AS3_NN(FlxPoint *, AS3_NN(FlxCamera *, param3)->scroll)->y) - AS3_NN(FlxPoint *, self->_point)->y);
	return BitmapData_hitTest((BitmapData *)self->framePixels, (*self->_flashPointZero), param2, (*self->_flashPoint));
	return false;
}

void FlxSprite_calcFrame(FlxSprite *self)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	Rectangle *_t1;
	AS3_SELF(self);
	_loc1_ = AS3_UINT(((Number)self->_curIndex * self->frameWidth));
	_loc2_ = 0;
	_loc3_ = ((self->_flipped != 0) ? self->_flipped : AS3_UINT(self->_pixels->width));
	if (_loc1_ >= _loc3_) {
		_loc2_ = AS3_UINT(((Number)(AS3_UINT(((Number)_loc1_ / _loc3_))) * self->frameHeight));
		_loc1_ = AS3_UINT(as3_mod(_loc1_, _loc3_));
	}
	if ((self->_flipped != 0) && (self->_facing == FlxObject_LEFT)) {
		_loc1_ = (uint32_t)(((int64_t)((int64_t)(((int32_t)((uint32_t)(int32_t)(self->_flipped) << (1 & 31)))) - _loc1_) - self->frameWidth));
	}
	self->_flashRect->x = (Number)(_loc1_);
	self->_flashRect->y = (Number)(_loc2_);
	BitmapData_copyPixels((BitmapData *)self->framePixels, (const BitmapData *)self->_pixels, (*self->_flashRect), (*self->_flashPointZero), false);
	_t1 = self->_flashRect, _t1->x = (self->_flashRect->y = 0);
	if (self->_colorTransform != NULL) {
		BitmapData_colorTransform((BitmapData *)self->framePixels, (*self->_flashRect), (const ColorTransform *)self->_colorTransform);
	}
	if (!any_is_null(self->_callback)) {
		any_callv(self->_callback, 3, (Any[]){any_str(((self->_curAnim != NULL) ? AS3_NN(FlxAnim *, self->_curAnim)->name : NULL)), any_num(self->_curFrame), any_num(self->_curIndex)});
	}
	self->dirty = false;
}

bool FlxSprite_inited;
void FlxSprite_static_init(void)
{
	if (FlxSprite_inited)
		return;
	FlxSprite_inited = true;
	FlxObject_static_init();
}
