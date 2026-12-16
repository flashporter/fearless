/* org/flixel/FlxTilemap.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */

const void *FlxTilemap_ImgAuto_;
const void *FlxTilemap_ImgAutoAlt_;
uint32_t FlxTilemap_OFF = 0;
uint32_t FlxTilemap_AUTO = 1;
uint32_t FlxTilemap_ALT = 2;

static const GameVT FlxTilemap_gvt = {
	.FlxBasic_destroy = (void *)FlxTilemap_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)FlxTilemap_update,
	.FlxBasic_postUpdate = (void *)FlxObject_postUpdate,
	.FlxBasic_draw = (void *)FlxTilemap_draw,
	.FlxBasic_drawDebug = (void *)FlxObject_drawDebug,
	.FlxBasic_kill = (void *)FlxBasic_kill,
	.FlxObject_overlaps = (void *)FlxTilemap_overlaps,
	.FlxObject_overlapsAt = (void *)FlxTilemap_overlapsAt,
	.FlxObject_overlapsPoint = (void *)FlxTilemap_overlapsPoint,
	.FlxObject_onScreen = (void *)FlxObject_onScreen,
};
static const As3GcRef FlxTilemap_gcRefs[] = {
	{(uint16_t)offsetof(FlxTilemap, cameras), 0},
	{(uint16_t)offsetof(FlxTilemap, velocity), 0},
	{(uint16_t)offsetof(FlxTilemap, acceleration), 0},
	{(uint16_t)offsetof(FlxTilemap, drag), 0},
	{(uint16_t)offsetof(FlxTilemap, maxVelocity), 0},
	{(uint16_t)offsetof(FlxTilemap, scrollFactor), 0},
	{(uint16_t)offsetof(FlxTilemap, _point), 0},
	{(uint16_t)offsetof(FlxTilemap, _rect), 0},
	{(uint16_t)offsetof(FlxTilemap, last), 0},
	{(uint16_t)offsetof(FlxTilemap, path), 0},
	{(uint16_t)offsetof(FlxTilemap, _flashPoint), 0},
	{(uint16_t)offsetof(FlxTilemap, _flashRect), 0},
	{(uint16_t)offsetof(FlxTilemap, _tiles), 0},
	{(uint16_t)offsetof(FlxTilemap, _buffers), 0},
	{(uint16_t)offsetof(FlxTilemap, _data), 0},
	{(uint16_t)offsetof(FlxTilemap, _rects), 0},
	{(uint16_t)offsetof(FlxTilemap, _tileObjects), 0},
	{(uint16_t)offsetof(FlxTilemap, _debugTileNotSolid), 0},
	{(uint16_t)offsetof(FlxTilemap, _debugTilePartial), 0},
	{(uint16_t)offsetof(FlxTilemap, _debugTileSolid), 0},
	{(uint16_t)offsetof(FlxTilemap, _debugRect), 0},
};
const As3Class FlxTilemap_class = {
	"FlxTilemap", &FlxObject_class, (void *(*)(void))FlxTilemap_new,
	.gvt = &FlxTilemap_gvt,
	.gcRefs = FlxTilemap_gcRefs,
	.gcRefCount = 21,
};

FlxTilemap *FlxTilemap_new(void)
{
	if (!FlxTilemap_inited)
		FlxTilemap_static_init();
	FlxTilemap *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxTilemap_class;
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
	FlxTilemap_ctor(self);
	return self;
}

void FlxTilemap_ctor(FlxTilemap *self)
{
	FlxTilemap *_t1;
	FlxTilemap *_t2;
	SUPER(FlxObject_ctor((FlxObject *)self, 0, 0, 0, 0));
	self->auto_ = FlxTilemap_OFF;
	self->widthInTiles = 0;
	self->heightInTiles = 0;
	self->totalTiles = 0;
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(FlxTilemap *, _t1), AS3_NN(FlxTilemap *, _t1)->_buffers, List_new());
	_t2 = self, AS3_STORE_FIELD(Point *, AS3_NN(FlxTilemap *, _t2), AS3_NN(FlxTilemap *, _t2)->_flashPoint, Point_alloc(0, 0));
	AS3_STORE_FIELD(Rectangle *, self, self->_flashRect, NULL);
	AS3_STORE_FIELD(As3List *, self, self->_data, NULL);
	self->_tileWidth = 0;
	self->_tileHeight = 0;
	AS3_STORE_FIELD(As3List *, self, self->_rects, NULL);
	AS3_STORE_FIELD(BitmapData *, self, self->_tiles, NULL);
	AS3_STORE_FIELD(As3List *, self, self->_tileObjects, NULL);
	self->immovable = true;
	AS3_STORE_FIELD(As3List *, self, self->cameras, NULL);
	AS3_STORE_FIELD(BitmapData *, self, self->_debugTileNotSolid, NULL);
	AS3_STORE_FIELD(BitmapData *, self, self->_debugTilePartial, NULL);
	AS3_STORE_FIELD(BitmapData *, self, self->_debugTileSolid, NULL);
	AS3_STORE_FIELD(Rectangle *, self, self->_debugRect, NULL);
	self->_lastVisualDebug = FlxG_visualDebug;
	self->_startingIndex = 0;
}

const char *FlxTilemap_arrayToCSV(As3List *param1, int32_t param2, bool param3)
{
	uint32_t _loc5_ = 0;
	const char *_loc6_ = NULL;
	int32_t _loc8_ = 0;
	uint32_t _loc4_ = 0;
	int32_t _loc7_ = 0;
	As3StrOwn _loc6__own = {0};
	_loc5_ = 0;
	_loc6_ = NULL;
	_loc8_ = 0;
	_loc4_ = 0;
	_loc7_ = AS3_INT(((Number)(AS3_NN(As3List *, param1)->length) / param2));
	while ((int64_t)_loc4_ < (int64_t)_loc7_) {
		_loc5_ = 0;
		while ((int64_t)_loc5_ < (int64_t)param2) {
			_loc8_ = AS3_INT(any_to_num(List_get(param1, AS3_INT((((Number)_loc4_ * param2) + _loc5_)))));
			if (param3) {
				if (_loc8_ == 0) {
					_loc8_ = 1;
				} else if (_loc8_ == 1) {
					_loc8_ = 0;
				}
			}
			if ((int64_t)_loc5_ == (int64_t)0) {
				if ((int64_t)_loc4_ == (int64_t)0) {
					_loc6_ = AS3_CAT_OWN(&_loc6__own, as3_str_or_empty(_loc6_), as3_num_str(_loc8_));
				} else {
					_loc6_ = AS3_CAT_OWN(&_loc6__own, _loc6_, AS3_CAT("\n", as3_num_str(_loc8_)));
				}
			} else {
				_loc6_ = AS3_CAT_OWN(&_loc6__own, _loc6_, AS3_CAT(", ", as3_num_str(_loc8_)));
			}
			_loc5_++;
		}
		_loc4_++;
	}
	return _loc6_;
	return NULL;
}

const char *FlxTilemap_bitmapToCSV(BitmapData *param1, bool param2, uint32_t param3)
{
	uint32_t _loc5_ = 0;
	uint32_t _loc6_ = 0;
	BitmapData *_loc10_ = NULL;
	Matrix *_loc11_ = NULL;
	uint32_t _loc4_ = 0;
	const char *_loc7_ = NULL;
	uint32_t _loc8_ = 0;
	uint32_t _loc9_ = 0;
	As3StrOwn _loc7__own = {0};
	_loc5_ = 0;
	_loc6_ = 0;
	_loc10_ = NULL;
	_loc11_ = NULL;
	if ((int64_t)param3 > (int64_t)1) {
		_loc10_ = param1;
		param1 = BitmapData_new(AS3_INT(((Number)param1->width * param3)), AS3_INT(((Number)param1->height * param3)), true, 4294967295);
		_loc11_ = as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix));
		Matrix_scale((Matrix *)_loc11_, (Number)(param3), (Number)(param3));
		BitmapData_draw((BitmapData *)param1, (const BitmapData *)_loc10_, (const Matrix *)_loc11_, NULL, NULL, NULL, false);
	}
	_loc4_ = 0;
	_loc7_ = "";
	_loc8_ = AS3_UINT(param1->width);
	_loc9_ = AS3_UINT(param1->height);
	while (_loc4_ < _loc9_) {
		_loc5_ = 0;
		while (_loc5_ < _loc8_) {
			_loc6_ = BitmapData_getPixel((BitmapData *)param1, (int32_t)(_loc5_), (int32_t)(_loc4_));
			if ((param2 && ((int64_t)_loc6_ > (int64_t)0)) || (!param2 && ((int64_t)_loc6_ == (int64_t)0))) {
				_loc6_ = 1;
			} else {
				_loc6_ = 0;
			}
			if ((int64_t)_loc5_ == (int64_t)0) {
				if ((int64_t)_loc4_ == (int64_t)0) {
					_loc7_ = AS3_CAT_OWN(&_loc7__own, as3_str_or_empty(_loc7_), as3_num_str(_loc6_));
				} else {
					_loc7_ = AS3_CAT_OWN(&_loc7__own, _loc7_, AS3_CAT("\n", as3_num_str(_loc6_)));
				}
			} else {
				_loc7_ = AS3_CAT_OWN(&_loc7__own, _loc7_, AS3_CAT(", ", as3_num_str(_loc6_)));
			}
			_loc5_++;
		}
		_loc4_++;
	}
	return _loc7_;
	return NULL;
}

const char *FlxTilemap_imageToCSV(const void *param1, bool param2, uint32_t param3)
{
	BitmapData *_t1;
	return (_t1 = ((BitmapData *)any_to_obj(dyn_get_site(&_dx1, NULL, as3_newv(param1, 0, NULL), "bitmapData"))), FlxTilemap_bitmapToCSV(_t1, param2, param3));
	return NULL;
}

void FlxTilemap_destroy(FlxTilemap *self)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	As3List *_t1;
	uint32_t _t2;
	As3List *_t3;
	uint32_t _t4;
	AS3_SELF(self);
	AS3_STORE_FIELD(Point *, self, self->_flashPoint, NULL);
	AS3_STORE_FIELD(Rectangle *, self, self->_flashRect, NULL);
	AS3_STORE_FIELD(BitmapData *, self, self->_tiles, NULL);
	_loc1_ = 0;
	_loc2_ = AS3_NN(As3List *, self->_tileObjects)->length;
	while (_loc1_ < _loc2_) {
		V_FlxBasic_destroy((AS3_AS(any_to_inst((_t1 = self->_tileObjects, _t2 = _loc1_++, List_get(_t1, (int32_t)(_t2)))), FlxTile)));
	}
	AS3_STORE_FIELD(As3List *, self, self->_tileObjects, NULL);
	_loc1_ = 0;
	_loc2_ = AS3_NN(As3List *, self->_buffers)->length;
	while (_loc1_ < _loc2_) {
		FlxTilemapBuffer_destroy((FlxTilemapBuffer *)(AS3_AS(any_to_inst((_t3 = self->_buffers, _t4 = _loc1_++, List_get(_t3, (int32_t)(_t4)))), FlxTilemapBuffer)));
	}
	AS3_STORE_FIELD(As3List *, self, self->_buffers, NULL);
	AS3_STORE_FIELD(As3List *, self, self->_data, NULL);
	AS3_STORE_FIELD(As3List *, self, self->_rects, NULL);
	AS3_STORE_FIELD(BitmapData *, self, self->_debugTileNotSolid, NULL);
	AS3_STORE_FIELD(BitmapData *, self, self->_debugTilePartial, NULL);
	AS3_STORE_FIELD(BitmapData *, self, self->_debugTileSolid, NULL);
	AS3_STORE_FIELD(Rectangle *, self, self->_debugRect, NULL);
	SUPER(FlxObject_destroy((FlxObject *)self));
}

FlxTilemap *FlxTilemap_loadMap(FlxTilemap *self, const char *param1, const void *param2, uint32_t param3, uint32_t param4, uint32_t param5, uint32_t param6, uint32_t param7, uint32_t param8)
{
	As3List *_loc9_ = NULL;
	uint32_t _loc12_ = 0;
	uint32_t _loc13_ = 0;
	uint32_t _loc15_ = 0;
	As3List *_loc10_ = NULL;
	uint32_t _loc11_ = 0;
	uint32_t _loc14_ = 0;
	FlxTilemap *_t1;
	As3List *_t2;
	uint32_t _t3;
	As3List *_t4;
	uint32_t _t5;
	FlxTilemap *_t6;
	FlxTilemap *_t7;
	As3List *_t8;
	uint32_t _t9;
	FlxTile *_t10;
	FlxTilemap *_t11;
	FlxTilemap *_t12;
	FlxTilemap *_t13;
	FlxTilemap *_t14;
	FlxTilemap *_t15;
	AS3_SELF(self);
	_loc9_ = NULL;
	_loc12_ = 0;
	_loc13_ = 0;
	_loc15_ = 0;
	self->auto_ = param5;
	self->_startingIndex = param6;
	_loc10_ = as3_str_split(AS3_NN(const char *, param1), "\n", 0x7fffffff);
	self->heightInTiles = AS3_NN(As3List *, _loc10_)->length;
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(FlxTilemap *, _t1), AS3_NN(FlxTilemap *, _t1)->_data, List_new());
	_loc11_ = 0;
	while (_loc11_ < self->heightInTiles) {
		_loc9_ = as3_split_nums((_t2 = _loc10_, _t3 = _loc11_++, List_get(_t2, (int32_t)(_t3))), ",", NULL);
		if ((int64_t)(AS3_NN(As3List *, _loc9_)->length) <= (int64_t)1) {
			--self->heightInTiles;
		} else {
			if ((int64_t)self->widthInTiles == (int64_t)0) {
				self->widthInTiles = AS3_NN(As3List *, _loc9_)->length;
			}
			_loc12_ = 0;
			while (_loc12_ < self->widthInTiles) {
				_loc12_ = List_pushShorts(AS3_NN(As3List *, self->_data), _loc9_, _loc12_, self->widthInTiles);
				if (!(_loc12_ < self->widthInTiles)) {
					break;
				}
				List_push(AS3_NN(As3List *, self->_data), any_num(AS3_UINT(any_to_num((_t4 = _loc9_, _t5 = _loc12_++, List_get(_t4, (int32_t)(_t5)))))));
			}
		}
	}
	self->totalTiles = AS3_UINT(((Number)self->widthInTiles * self->heightInTiles));
	if (self->auto_ > FlxTilemap_OFF) {
		self->_startingIndex = 1;
		param7 = 1;
		param8 = 1;
		_loc13_ = 0;
		while (_loc13_ < self->totalTiles) {
			FlxTilemap_autoTile((FlxTilemap *)self, _loc13_++);
		}
	}
	_t6 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(FlxTilemap *, _t6), AS3_NN(FlxTilemap *, _t6)->_tiles, FlxG_addBitmap(param2, false, false, NULL));
	self->_tileWidth = param3;
	if ((int64_t)self->_tileWidth == (int64_t)0) {
		self->_tileWidth = AS3_UINT(self->_tiles->height);
	}
	self->_tileHeight = param4;
	if ((int64_t)self->_tileHeight == (int64_t)0) {
		self->_tileHeight = self->_tileWidth;
	}
	_loc13_ = 0;
	_loc14_ = AS3_UINT((((Number)self->_tiles->width / self->_tileWidth) * (((Number)self->_tiles->height / self->_tileHeight))));
	if (self->auto_ > FlxTilemap_OFF) {
		_loc14_++;
	}
	_t7 = self, AS3_STORE_FIELD(As3List *, AS3_NN(FlxTilemap *, _t7), AS3_NN(FlxTilemap *, _t7)->_tileObjects, List_newLength((Number)(_loc14_)));
	while (_loc13_ < _loc14_) {
		_t8 = self->_tileObjects, _t9 = _loc13_, _t10 = FlxTile_new(self, _loc13_, (Number)(self->_tileWidth), (Number)(self->_tileHeight), (_loc13_ >= param7), ((_loc13_ >= param8) ? self->allowCollisions : FlxObject_NONE)), List_set(_t8, (int32_t)(_t9), any_obj(_t10));
		_loc13_++;
	}
	_t11 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(FlxTilemap *, _t11), AS3_NN(FlxTilemap *, _t11)->_debugTileNotSolid, FlxTilemap_makeDebugTile((FlxTilemap *)self, FlxG_BLUE));
	_t12 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(FlxTilemap *, _t12), AS3_NN(FlxTilemap *, _t12)->_debugTilePartial, FlxTilemap_makeDebugTile((FlxTilemap *)self, FlxG_PINK));
	_t13 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(FlxTilemap *, _t13), AS3_NN(FlxTilemap *, _t13)->_debugTileSolid, FlxTilemap_makeDebugTile((FlxTilemap *)self, FlxG_GREEN));
	_t14 = self, AS3_STORE_FIELD(Rectangle *, AS3_NN(FlxTilemap *, _t14), AS3_NN(FlxTilemap *, _t14)->_debugRect, Rectangle_alloc(0, 0, (Number)(self->_tileWidth), (Number)(self->_tileHeight)));
	self->width = ((Number)self->widthInTiles * self->_tileWidth);
	self->height = ((Number)self->heightInTiles * self->_tileHeight);
	_t15 = self, AS3_STORE_FIELD(As3List *, AS3_NN(FlxTilemap *, _t15), AS3_NN(FlxTilemap *, _t15)->_rects, List_newLength((Number)(self->totalTiles)));
	_loc13_ = 0;
	while (_loc13_ < self->totalTiles) {
		FlxTilemap_updateTile((FlxTilemap *)self, _loc13_++);
	}
	return self;
	return NULL;
}

BitmapData *FlxTilemap_makeDebugTile(FlxTilemap *self, uint32_t param1)
{
	BitmapData *_loc2_ = NULL;
	Graphics *_loc3_ = NULL;
	BitmapData *_t1;
	Matrix *_t2;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc2_ = BitmapData_new((int32_t)(self->_tileWidth), (int32_t)(self->_tileHeight), true, 0);
	_loc3_ = FlxG_flashGfx;
	Graphics_clear((Graphics *)_loc3_);
	Graphics_moveTo((Graphics *)_loc3_, 0, 0);
	Graphics_lineStyle((Graphics *)_loc3_, 1, param1, 0.5, false, "normal", NULL, NULL, 3);
	Graphics_lineTo((Graphics *)_loc3_, (Number)(((int64_t)self->_tileWidth - 1)), 0);
	Graphics_lineTo((Graphics *)_loc3_, (Number)(((int64_t)self->_tileWidth - 1)), (Number)(((int64_t)self->_tileHeight - 1)));
	Graphics_lineTo((Graphics *)_loc3_, 0, (Number)(((int64_t)self->_tileHeight - 1)));
	Graphics_lineTo((Graphics *)_loc3_, 0, 0);
	_t1 = _loc2_, _t2 = as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix)), DisplayObject_drawOnto((DisplayObject *)FlxG_flashGfxSprite, _t1, false, _t2, false, as3_copy((ColorTransform[]){{1, 1, 1, 1, 0, 0, 0, 0}}, sizeof(ColorTransform)), NULL, NULL, false);
	return _loc2_;
	return NULL;
}

void FlxTilemap_update(FlxTilemap *self)
{
	AS3_SELF(self);
	if (self->_lastVisualDebug != FlxG_visualDebug) {
		self->_lastVisualDebug = FlxG_visualDebug;
		FlxTilemap_setDirty((FlxTilemap *)self, true);
	}
}

void FlxTilemap_drawTilemap(FlxTilemap *self, FlxTilemapBuffer *param1, FlxCamera *param2)
{
	uint32_t _loc9_ = 0;
	uint32_t _loc10_ = 0;
	FlxTile *_loc11_ = NULL;
	BitmapData *_loc12_ = NULL;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	uint32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	uint32_t _loc8_ = 0;
	FlxPoint *_t1;
	FlxPoint *_t2;
	AS3_SELF(self);
	_loc9_ = 0;
	_loc10_ = 0;
	_loc11_ = NULL;
	_loc12_ = NULL;
	FlxTilemapBuffer_fill((FlxTilemapBuffer *)param1, 0);
	_t1 = self->_point, AS3_NN(FlxPoint *, _t1)->x = (AS3_INT((AS3_NN(FlxPoint *, AS3_NN(FlxCamera *, param2)->scroll)->x * AS3_NN(FlxPoint *, self->scrollFactor)->x)) - self->x);
	_t2 = self->_point, AS3_NN(FlxPoint *, _t2)->y = (AS3_INT((AS3_NN(FlxPoint *, AS3_NN(FlxCamera *, param2)->scroll)->y * AS3_NN(FlxPoint *, self->scrollFactor)->y)) - self->y);
	_loc3_ = AS3_INT(((Number)((AS3_NN(FlxPoint *, self->_point)->x + (((AS3_NN(FlxPoint *, self->_point)->x > 0) ? 1e-7 : (-1e-7))))) / self->_tileWidth));
	_loc4_ = AS3_INT(((Number)((AS3_NN(FlxPoint *, self->_point)->y + (((AS3_NN(FlxPoint *, self->_point)->y > 0) ? 1e-7 : (-1e-7))))) / self->_tileHeight));
	_loc5_ = AS3_NN(FlxTilemapBuffer *, param1)->rows;
	_loc6_ = AS3_NN(FlxTilemapBuffer *, param1)->columns;
	if (_loc3_ < 0) {
		_loc3_ = 0;
	}
	if (_loc3_ > ((int64_t)self->widthInTiles - _loc6_)) {
		_loc3_ = (int32_t)(uint32_t)(((int64_t)self->widthInTiles - _loc6_));
	}
	if (_loc4_ < 0) {
		_loc4_ = 0;
	}
	if (_loc4_ > ((int64_t)self->heightInTiles - _loc5_)) {
		_loc4_ = (int32_t)(uint32_t)(((int64_t)self->heightInTiles - _loc5_));
	}
	_loc7_ = AS3_INT((((Number)_loc4_ * self->widthInTiles) + _loc3_));
	self->_flashPoint->y = 0;
	_loc8_ = 0;
	while (_loc8_ < _loc5_) {
		_loc10_ = AS3_UINT(_loc7_);
		_loc9_ = 0;
		self->_flashPoint->x = 0;
		while (_loc9_ < _loc6_) {
			AS3_STORE_FIELD(Rectangle *, self, self->_flashRect, ((Rectangle *)((void *)List_getObj(self->_rects, (int32_t)(_loc10_)))));
			if (self->_flashRect != NULL) {
				BitmapData_copyPixels((BitmapData *)(FlxTilemapBuffer_get_pixels(param1)), (const BitmapData *)self->_tiles, (*self->_flashRect), (*self->_flashPoint), true);
				if (FlxG_visualDebug && !self->ignoreDrawDebug) {
					_loc11_ = AS3_ANY_TO(FlxTile *, dyn_index_in(NULL, any_obj(self->_tileObjects), List_get(self->_data, (int32_t)(_loc10_))), &FlxTile_class);
					if (_loc11_ != NULL) {
						if (AS3_NN(FlxTile *, _loc11_)->allowCollisions <= FlxObject_NONE) {
							_loc12_ = self->_debugTileNotSolid;
						} else if (AS3_NN(FlxTile *, _loc11_)->allowCollisions != (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_ANY))) {
							_loc12_ = self->_debugTilePartial;
						} else {
							_loc12_ = self->_debugTileSolid;
						}
						BitmapData_copyPixels((BitmapData *)(FlxTilemapBuffer_get_pixels(param1)), (const BitmapData *)_loc12_, (*self->_debugRect), (*self->_flashPoint), true);
					}
				}
			}
			self->_flashPoint->x += self->_tileWidth;
			_loc9_++;
			_loc10_++;
		}
		_loc7_ = (int32_t)(uint32_t)(((int64_t)_loc7_ + self->widthInTiles));
		self->_flashPoint->y += self->_tileHeight;
		_loc8_++;
	}
	AS3_NN(FlxTilemapBuffer *, param1)->x = ((Number)_loc3_ * self->_tileWidth);
	AS3_NN(FlxTilemapBuffer *, param1)->y = ((Number)_loc4_ * self->_tileHeight);
}

void FlxTilemap_draw(FlxTilemap *self)
{
	FlxCamera *_loc1_ = NULL;
	FlxTilemapBuffer *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	As3List *_t1;
	uint32_t _t2;
	FlxTilemapBuffer *_t3;
	As3List *_t4;
	uint32_t _t5;
	FlxPoint *_t6;
	Number _t7;
	FlxPoint *_t8;
	Number _t9;
	Point *_t10;
	Number _t11;
	Point *_t12;
	Number _t13;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = NULL;
	if (self->_flickerTimer != 0) {
		self->_flicker = !self->_flicker;
		if (self->_flicker) {
			return;
		}
	}
	if (self->cameras == NULL) {
		AS3_STORE_FIELD(As3List *, self, self->cameras, FlxG_cameras);
	}
	_loc3_ = 0;
	_loc4_ = AS3_NN(As3List *, self->cameras)->length;
	while (_loc3_ < _loc4_) {
		_loc1_ = AS3_ITEM_TO(FlxCamera *, List_get(self->cameras, (int32_t)(_loc3_)), List_getObj(self->cameras, (int32_t)(_loc3_)), &FlxCamera_class);
		if (any_is_null(List_get(self->_buffers, (int32_t)(_loc3_)))) {
			_t1 = self->_buffers, _t2 = _loc3_, _t3 = FlxTilemapBuffer_new((Number)(self->_tileWidth), (Number)(self->_tileHeight), self->widthInTiles, self->heightInTiles, _loc1_), List_set(_t1, (int32_t)(_t2), any_obj(_t3));
		}
		_loc2_ = AS3_AS(any_to_inst((_t4 = self->_buffers, _t5 = _loc3_++, List_get(_t4, (int32_t)(_t5)))), FlxTilemapBuffer);
		if (!(AS3_NN(FlxTilemapBuffer *, _loc2_)->dirty)) {
			_t6 = self->_point, AS3_NN(FlxPoint *, _t6)->x = ((_t7 = self->x, (_t7 - AS3_INT((AS3_NN(FlxPoint *, AS3_NN(FlxCamera *, _loc1_)->scroll)->x * AS3_NN(FlxPoint *, self->scrollFactor)->x)))) + AS3_NN(FlxTilemapBuffer *, _loc2_)->x);
			_t8 = self->_point, AS3_NN(FlxPoint *, _t8)->y = ((_t9 = self->y, (_t9 - AS3_INT((AS3_NN(FlxPoint *, AS3_NN(FlxCamera *, _loc1_)->scroll)->y * AS3_NN(FlxPoint *, self->scrollFactor)->y)))) + AS3_NN(FlxTilemapBuffer *, _loc2_)->y);
			AS3_NN(FlxTilemapBuffer *, _loc2_)->dirty = ((((AS3_NN(FlxPoint *, self->_point)->x > 0) || (AS3_NN(FlxPoint *, self->_point)->y > 0)) || ((AS3_NN(FlxPoint *, self->_point)->x + AS3_NN(FlxTilemapBuffer *, _loc2_)->width) < AS3_NN(FlxCamera *, _loc1_)->width)) || ((AS3_NN(FlxPoint *, self->_point)->y + AS3_NN(FlxTilemapBuffer *, _loc2_)->height) < AS3_NN(FlxCamera *, _loc1_)->height));
		}
		if (AS3_NN(FlxTilemapBuffer *, _loc2_)->dirty) {
			FlxTilemap_drawTilemap((FlxTilemap *)self, _loc2_, _loc1_);
			AS3_NN(FlxTilemapBuffer *, _loc2_)->dirty = false;
		}
		_t10 = self->_flashPoint, _t10->x = ((_t11 = self->x, (_t11 - AS3_INT((AS3_NN(FlxPoint *, AS3_NN(FlxCamera *, _loc1_)->scroll)->x * AS3_NN(FlxPoint *, self->scrollFactor)->x)))) + AS3_NN(FlxTilemapBuffer *, _loc2_)->x);
		_t12 = self->_flashPoint, _t12->y = ((_t13 = self->y, (_t13 - AS3_INT((AS3_NN(FlxPoint *, AS3_NN(FlxCamera *, _loc1_)->scroll)->y * AS3_NN(FlxPoint *, self->scrollFactor)->y)))) + AS3_NN(FlxTilemapBuffer *, _loc2_)->y);
		self->_flashPoint->x += ((self->_flashPoint->x > 0) ? 1e-7 : (-1e-7));
		self->_flashPoint->y += ((self->_flashPoint->y > 0) ? 1e-7 : (-1e-7));
		FlxTilemapBuffer_draw((FlxTilemapBuffer *)_loc2_, _loc1_, self->_flashPoint);
		++FlxBasic__VISIBLECOUNT;
	}
}

As3List *FlxTilemap_getData(FlxTilemap *self, bool param1)
{
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	As3List *_loc4_ = NULL;
	AS3_SELF(self);
	if (!param1) {
		return self->_data;
	}
	_loc2_ = 0;
	_loc3_ = AS3_NN(As3List *, self->_data)->length;
	_loc4_ = List_newLength((Number)(_loc3_));
	while (_loc2_ < _loc3_) {
		List_set(_loc4_, (int32_t)(_loc2_), any_num((((int64_t)(AS3_NN(FlxTile *, (AS3_AS(any_to_inst(dyn_index_in(NULL, any_obj(self->_tileObjects), List_get(self->_data, (int32_t)(_loc2_)))), FlxTile)))->allowCollisions) > (int64_t)0) ? 1 : 0)));
		_loc2_++;
	}
	return _loc4_;
	return NULL;
}

void FlxTilemap_setDirty(FlxTilemap *self, bool param1)
{
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = AS3_NN(As3List *, self->_buffers)->length;
	while (_loc2_ < _loc3_) {
		AS3_NN(FlxTilemapBuffer *, (AS3_AS(any_to_inst((_t1 = self->_buffers, _t2 = _loc2_++, List_get(_t1, (int32_t)(_t2)))), FlxTilemapBuffer)))->dirty = param1;
	}
}

FlxPath *FlxTilemap_findPath(FlxTilemap *self, FlxPoint *param1, FlxPoint *param2, bool param3, bool param4)
{
	FlxPoint *_loc9_ = NULL;
	uint32_t _loc5_ = 0;
	uint32_t _loc6_ = 0;
	As3List *_loc7_ = NULL;
	As3List *_loc8_ = NULL;
	FlxPath *_loc10_ = NULL;
	Number _loc11_ = NAN;
	Number _t1;
	Number _t2;
	As3List *_t3;
	Number _t4;
	AS3_SELF(self);
	_loc9_ = NULL;
	_loc5_ = AS3_UINT((_t1 = ((Number)(AS3_INT(((Number)((AS3_NN(FlxPoint *, param1)->y - self->y)) / self->_tileHeight))) * self->widthInTiles), (_t1 + AS3_INT(((Number)((AS3_NN(FlxPoint *, param1)->x - self->x)) / self->_tileWidth)))));
	_loc6_ = AS3_UINT((_t2 = ((Number)(AS3_INT(((Number)((AS3_NN(FlxPoint *, param2)->y - self->y)) / self->_tileHeight))) * self->widthInTiles), (_t2 + AS3_INT(((Number)((AS3_NN(FlxPoint *, param2)->x - self->x)) / self->_tileWidth)))));
	if (((int64_t)(AS3_NN(FlxTile *, (AS3_AS(any_to_inst(dyn_index_in(NULL, any_obj(self->_tileObjects), List_get(self->_data, (int32_t)(_loc5_)))), FlxTile)))->allowCollisions) > (int64_t)0) || ((int64_t)(AS3_NN(FlxTile *, (AS3_AS(any_to_inst(dyn_index_in(NULL, any_obj(self->_tileObjects), List_get(self->_data, (int32_t)(_loc6_)))), FlxTile)))->allowCollisions) > (int64_t)0)) {
		return NULL;
	}
	_loc7_ = FlxTilemap_computePathDistance((FlxTilemap *)self, _loc5_, _loc6_);
	if (_loc7_ == NULL) {
		return NULL;
	}
	_loc8_ = List_new();
	FlxTilemap_walkPath((FlxTilemap *)self, _loc7_, _loc6_, _loc8_);
	_loc9_ = AS3_AS(any_to_inst(List_get(_loc8_, (int32_t)(uint32_t)(((int64_t)(AS3_NN(As3List *, _loc8_)->length) - 1)))), FlxPoint);
	AS3_NN(FlxPoint *, _loc9_)->x = AS3_NN(FlxPoint *, param1)->x;
	AS3_NN(FlxPoint *, _loc9_)->y = AS3_NN(FlxPoint *, param1)->y;
	_loc9_ = AS3_AS(any_to_inst(List_get(_loc8_, 0)), FlxPoint);
	AS3_NN(FlxPoint *, _loc9_)->x = AS3_NN(FlxPoint *, param2)->x;
	AS3_NN(FlxPoint *, _loc9_)->y = AS3_NN(FlxPoint *, param2)->y;
	if (param3) {
		FlxTilemap_simplifyPath((FlxTilemap *)self, _loc8_);
	}
	if (param4) {
		FlxTilemap_raySimplifyPath((FlxTilemap *)self, _loc8_);
	}
	_loc10_ = FlxPath_new(NULL);
	_loc11_ = (int32_t)(uint32_t)(((int64_t)(AS3_NN(As3List *, _loc8_)->length) - 1));
	while (_loc11_ >= 0) {
		_loc9_ = AS3_AS(any_to_inst((_t3 = _loc8_, _t4 = _loc11_--, List_get(_t3, AS3_INT(_t4)))), FlxPoint);
		if (_loc9_ != NULL) {
			FlxPath_addPoint((FlxPath *)_loc10_, _loc9_, true);
		}
	}
	return _loc10_;
	return NULL;
}

void FlxTilemap_simplifyPath(FlxTilemap *self, As3List *param1)
{
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	FlxPoint *_loc5_ = NULL;
	FlxPoint *_loc4_ = NULL;
	uint32_t _loc6_ = 0;
	uint32_t _loc7_ = 0;
	AS3_SELF(self);
	_loc2_ = NAN;
	_loc3_ = NAN;
	_loc5_ = NULL;
	_loc4_ = AS3_ITEM_TO(FlxPoint *, List_get(param1, 0), List_getObj(param1, 0), &FlxPoint_class);
	_loc6_ = 1;
	_loc7_ = (uint32_t)(((int64_t)(AS3_NN(As3List *, param1)->length) - 1));
	while (_loc6_ < _loc7_) {
		_loc5_ = AS3_ITEM_TO(FlxPoint *, List_get(param1, (int32_t)(_loc6_)), List_getObj(param1, (int32_t)(_loc6_)), &FlxPoint_class);
		_loc2_ = ((Number)((AS3_NN(FlxPoint *, _loc5_)->x - AS3_NN(FlxPoint *, _loc4_)->x)) / ((AS3_NN(FlxPoint *, _loc5_)->y - AS3_NN(FlxPoint *, _loc4_)->y)));
		_loc3_ = ((Number)((AS3_NN(FlxPoint *, _loc5_)->x - any_to_num(dyn_get_site(&_dx2, NULL, List_get(param1, (int32_t)(uint32_t)(((int64_t)_loc6_ + 1))), "x")))) / ((AS3_NN(FlxPoint *, _loc5_)->y - any_to_num(dyn_get_site(&_dx3, NULL, List_get(param1, (int32_t)(uint32_t)(((int64_t)_loc6_ + 1))), "y")))));
		if ((any_eq(any_num(AS3_NN(FlxPoint *, _loc4_)->x), dyn_get_site(&_dx4, NULL, List_get(param1, (int32_t)(uint32_t)(((int64_t)_loc6_ + 1))), "x")) || any_eq(any_num(AS3_NN(FlxPoint *, _loc4_)->y), dyn_get_site(&_dx5, NULL, List_get(param1, (int32_t)(uint32_t)(((int64_t)_loc6_ + 1))), "y"))) || (_loc2_ == _loc3_)) {
			List_set(param1, (int32_t)(_loc6_), any_obj(NULL));
		} else {
			_loc4_ = _loc5_;
		}
		_loc6_++;
	}
}

void FlxTilemap_raySimplifyPath(FlxTilemap *self, As3List *param1)
{
	FlxPoint *_loc4_ = NULL;
	FlxPoint *_loc2_ = NULL;
	int32_t _loc3_ = 0;
	uint32_t _loc5_ = 0;
	uint32_t _loc6_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc2_ = AS3_ITEM_TO(FlxPoint *, List_get(param1, 0), List_getObj(param1, 0), &FlxPoint_class);
	_loc3_ = (-1);
	_loc5_ = 1;
	_loc6_ = AS3_NN(As3List *, param1)->length;
	while (_loc5_ < _loc6_) {
		_loc4_ = AS3_ITEM_TO(FlxPoint *, (_t1 = param1, _t2 = _loc5_++, List_get(_t1, (int32_t)(_t2))), (_t1 = param1, _t2 = _loc5_++, List_getObj(_t1, (int32_t)(_t2))), &FlxPoint_class);
		if (_loc4_ != NULL) {
			if (FlxTilemap_ray((FlxTilemap *)self, _loc2_, _loc4_, self->_point, 1)) {
				if (_loc3_ >= 0) {
					List_set(param1, _loc3_, any_obj(NULL));
				}
			} else {
				_loc2_ = AS3_ITEM_TO(FlxPoint *, List_get(param1, _loc3_), List_getObj(param1, _loc3_), &FlxPoint_class);
			}
			_loc3_ = (int32_t)(uint32_t)(((int64_t)_loc5_ - 1));
		}
	}
}

As3List *FlxTilemap_computePathDistance(FlxTilemap *self, uint32_t param1, uint32_t param2)
{
	As3List *_loc8_ = NULL;
	uint32_t _loc9_ = 0;
	bool _loc10_ = false;
	bool _loc11_ = false;
	bool _loc12_ = false;
	bool _loc13_ = false;
	uint32_t _loc14_ = 0;
	uint32_t _loc16_ = 0;
	uint32_t _loc3_ = 0;
	As3List *_loc4_ = NULL;
	Number _loc5_ = NAN;
	uint32_t _loc6_ = 0;
	As3List *_loc7_ = NULL;
	bool _loc15_ = false;
	As3List *_t1;
	Number _t2;
	AS3_SELF(self);
	_loc8_ = NULL;
	_loc9_ = 0;
	_loc10_ = false;
	_loc11_ = false;
	_loc12_ = false;
	_loc13_ = false;
	_loc14_ = 0;
	_loc16_ = 0;
	_loc3_ = AS3_UINT(((Number)self->widthInTiles * self->heightInTiles));
	_loc4_ = List_newLength((Number)(_loc3_));
	_loc5_ = 0;
	while (_loc5_ < _loc3_) {
		if (AS3_NN(FlxTile *, (AS3_AS(any_to_inst(dyn_index_in(NULL, any_obj(self->_tileObjects), List_get(self->_data, AS3_INT(_loc5_)))), FlxTile)))->allowCollisions != 0) {
			List_set(_loc4_, AS3_INT(_loc5_), any_num((-2)));
		} else {
			List_set(_loc4_, AS3_INT(_loc5_), any_num((-1)));
		}
		_loc5_++;
	}
	List_set(_loc4_, (int32_t)(param1), any_num(0));
	_loc6_ = 1;
	_loc7_ = LIST(any_num(param1));
	_loc15_ = false;
	while ((int64_t)(AS3_NN(As3List *, _loc7_)->length) > (int64_t)0) {
		_loc8_ = _loc7_;
		_loc7_ = List_new();
		_loc5_ = 0;
		_loc14_ = AS3_NN(As3List *, _loc8_)->length;
		while (_loc5_ < _loc14_) {
			_loc9_ = AS3_UINT(any_to_num((_t1 = _loc8_, _t2 = _loc5_++, List_get(_t1, AS3_INT(_t2)))));
			if (_loc9_ == param2) {
				_loc15_ = true;
				List_setLength(_loc7_, 0, ANY_UNDEF);
				break;
			}
			_loc10_ = (as3_mod(_loc9_, self->widthInTiles) > 0);
			_loc11_ = (as3_mod(_loc9_, self->widthInTiles) < ((int64_t)self->widthInTiles - 1));
			_loc12_ = (((Number)_loc9_ / self->widthInTiles) > 0);
			_loc13_ = (((Number)_loc9_ / self->widthInTiles) < ((int64_t)self->heightInTiles - 1));
			if (_loc12_) {
				_loc16_ = (uint32_t)(((int64_t)_loc9_ - self->widthInTiles));
				if (any_eq(List_get(_loc4_, (int32_t)(_loc16_)), any_num((-1)))) {
					List_set(_loc4_, (int32_t)(_loc16_), any_num(_loc6_));
					List_push(AS3_NN(As3List *, _loc7_), any_num(_loc16_));
				}
			}
			if (_loc11_) {
				_loc16_ = (uint32_t)(((int64_t)_loc9_ + 1));
				if (any_eq(List_get(_loc4_, (int32_t)(_loc16_)), any_num((-1)))) {
					List_set(_loc4_, (int32_t)(_loc16_), any_num(_loc6_));
					List_push(AS3_NN(As3List *, _loc7_), any_num(_loc16_));
				}
			}
			if (_loc13_) {
				_loc16_ = (uint32_t)(((int64_t)_loc9_ + self->widthInTiles));
				if (any_eq(List_get(_loc4_, (int32_t)(_loc16_)), any_num((-1)))) {
					List_set(_loc4_, (int32_t)(_loc16_), any_num(_loc6_));
					List_push(AS3_NN(As3List *, _loc7_), any_num(_loc16_));
				}
			}
			if (_loc10_) {
				_loc16_ = (uint32_t)(((int64_t)_loc9_ - 1));
				if (any_eq(List_get(_loc4_, (int32_t)(_loc16_)), any_num((-1)))) {
					List_set(_loc4_, (int32_t)(_loc16_), any_num(_loc6_));
					List_push(AS3_NN(As3List *, _loc7_), any_num(_loc16_));
				}
			}
			if (_loc12_ && _loc11_) {
				_loc16_ = (uint32_t)(((int64_t)((int64_t)_loc9_ - self->widthInTiles) + 1));
				if ((any_eq(List_get(_loc4_, (int32_t)(_loc16_)), any_num((-1))) && (any_to_num(List_get(_loc4_, (int32_t)(uint32_t)(((int64_t)_loc9_ - self->widthInTiles)))) >= (-1))) && (any_to_num(List_get(_loc4_, (int32_t)(uint32_t)(((int64_t)_loc9_ + 1)))) >= (-1))) {
					List_set(_loc4_, (int32_t)(_loc16_), any_num(_loc6_));
					List_push(AS3_NN(As3List *, _loc7_), any_num(_loc16_));
				}
			}
			if (_loc11_ && _loc13_) {
				_loc16_ = (uint32_t)(((int64_t)((int64_t)_loc9_ + self->widthInTiles) + 1));
				if ((any_eq(List_get(_loc4_, (int32_t)(_loc16_)), any_num((-1))) && (any_to_num(List_get(_loc4_, (int32_t)(uint32_t)(((int64_t)_loc9_ + self->widthInTiles)))) >= (-1))) && (any_to_num(List_get(_loc4_, (int32_t)(uint32_t)(((int64_t)_loc9_ + 1)))) >= (-1))) {
					List_set(_loc4_, (int32_t)(_loc16_), any_num(_loc6_));
					List_push(AS3_NN(As3List *, _loc7_), any_num(_loc16_));
				}
			}
			if (_loc10_ && _loc13_) {
				_loc16_ = (uint32_t)(((int64_t)((int64_t)_loc9_ + self->widthInTiles) - 1));
				if ((any_eq(List_get(_loc4_, (int32_t)(_loc16_)), any_num((-1))) && (any_to_num(List_get(_loc4_, (int32_t)(uint32_t)(((int64_t)_loc9_ + self->widthInTiles)))) >= (-1))) && (any_to_num(List_get(_loc4_, (int32_t)(uint32_t)(((int64_t)_loc9_ - 1)))) >= (-1))) {
					List_set(_loc4_, (int32_t)(_loc16_), any_num(_loc6_));
					List_push(AS3_NN(As3List *, _loc7_), any_num(_loc16_));
				}
			}
			if (_loc12_ && _loc10_) {
				_loc16_ = (uint32_t)(((int64_t)((int64_t)_loc9_ - self->widthInTiles) - 1));
				if ((any_eq(List_get(_loc4_, (int32_t)(_loc16_)), any_num((-1))) && (any_to_num(List_get(_loc4_, (int32_t)(uint32_t)(((int64_t)_loc9_ - self->widthInTiles)))) >= (-1))) && (any_to_num(List_get(_loc4_, (int32_t)(uint32_t)(((int64_t)_loc9_ - 1)))) >= (-1))) {
					List_set(_loc4_, (int32_t)(_loc16_), any_num(_loc6_));
					List_push(AS3_NN(As3List *, _loc7_), any_num(_loc16_));
				}
			}
		}
		_loc6_++;
	}
	if (!_loc15_) {
		_loc4_ = NULL;
	}
	return _loc4_;
	return NULL;
}

void FlxTilemap_walkPath(FlxTilemap *self, As3List *param1, uint32_t param2, As3List *param3)
{
	uint32_t _loc9_ = 0;
	bool _loc4_ = false;
	bool _loc5_ = false;
	bool _loc6_ = false;
	bool _loc7_ = false;
	uint32_t _loc8_ = 0;
	Number _t1;
	Number _t2;
	Number _t3;
	AS3_SELF(self);
	_loc9_ = 0;
	List_push(AS3_NN(As3List *, param3), any_obj((_t2 = ((_t1 = self->x, (_t1 + ((Number)(AS3_UINT(as3_mod(param2, self->widthInTiles))) * self->_tileWidth))) + (self->_tileWidth * 0.5)), FlxPoint_new(_t2, ((_t3 = self->y, (_t3 + ((Number)(AS3_UINT(((Number)param2 / self->widthInTiles))) * self->_tileHeight))) + (self->_tileHeight * 0.5))))));
	if (any_eq(List_get(param1, (int32_t)(param2)), any_num(0))) {
		return;
	}
	_loc4_ = (as3_mod(param2, self->widthInTiles) > 0);
	_loc5_ = (as3_mod(param2, self->widthInTiles) < ((int64_t)self->widthInTiles - 1));
	_loc6_ = (((Number)param2 / self->widthInTiles) > 0);
	_loc7_ = (((Number)param2 / self->widthInTiles) < ((int64_t)self->heightInTiles - 1));
	_loc8_ = AS3_UINT(any_to_num(List_get(param1, (int32_t)(param2))));
	if (_loc6_) {
		_loc9_ = (uint32_t)(((int64_t)param2 - self->widthInTiles));
		if ((any_to_num(List_get(param1, (int32_t)(_loc9_))) >= 0) && (any_to_num(List_get(param1, (int32_t)(_loc9_))) < _loc8_)) {
			FlxTilemap_walkPath((FlxTilemap *)self, param1, _loc9_, param3);
			return;
		}
	}
	if (_loc5_) {
		_loc9_ = (uint32_t)(((int64_t)param2 + 1));
		if ((any_to_num(List_get(param1, (int32_t)(_loc9_))) >= 0) && (any_to_num(List_get(param1, (int32_t)(_loc9_))) < _loc8_)) {
			FlxTilemap_walkPath((FlxTilemap *)self, param1, _loc9_, param3);
			return;
		}
	}
	if (_loc7_) {
		_loc9_ = (uint32_t)(((int64_t)param2 + self->widthInTiles));
		if ((any_to_num(List_get(param1, (int32_t)(_loc9_))) >= 0) && (any_to_num(List_get(param1, (int32_t)(_loc9_))) < _loc8_)) {
			FlxTilemap_walkPath((FlxTilemap *)self, param1, _loc9_, param3);
			return;
		}
	}
	if (_loc4_) {
		_loc9_ = (uint32_t)(((int64_t)param2 - 1));
		if ((any_to_num(List_get(param1, (int32_t)(_loc9_))) >= 0) && (any_to_num(List_get(param1, (int32_t)(_loc9_))) < _loc8_)) {
			FlxTilemap_walkPath((FlxTilemap *)self, param1, _loc9_, param3);
			return;
		}
	}
	if (_loc6_ && _loc5_) {
		_loc9_ = (uint32_t)(((int64_t)((int64_t)param2 - self->widthInTiles) + 1));
		if ((any_to_num(List_get(param1, (int32_t)(_loc9_))) >= 0) && (any_to_num(List_get(param1, (int32_t)(_loc9_))) < _loc8_)) {
			FlxTilemap_walkPath((FlxTilemap *)self, param1, _loc9_, param3);
			return;
		}
	}
	if (_loc5_ && _loc7_) {
		_loc9_ = (uint32_t)(((int64_t)((int64_t)param2 + self->widthInTiles) + 1));
		if ((any_to_num(List_get(param1, (int32_t)(_loc9_))) >= 0) && (any_to_num(List_get(param1, (int32_t)(_loc9_))) < _loc8_)) {
			FlxTilemap_walkPath((FlxTilemap *)self, param1, _loc9_, param3);
			return;
		}
	}
	if (_loc4_ && _loc7_) {
		_loc9_ = (uint32_t)(((int64_t)((int64_t)param2 + self->widthInTiles) - 1));
		if ((any_to_num(List_get(param1, (int32_t)(_loc9_))) >= 0) && (any_to_num(List_get(param1, (int32_t)(_loc9_))) < _loc8_)) {
			FlxTilemap_walkPath((FlxTilemap *)self, param1, _loc9_, param3);
			return;
		}
	}
	if (_loc6_ && _loc4_) {
		_loc9_ = (uint32_t)(((int64_t)((int64_t)param2 - self->widthInTiles) - 1));
		if ((any_to_num(List_get(param1, (int32_t)(_loc9_))) >= 0) && (any_to_num(List_get(param1, (int32_t)(_loc9_))) < _loc8_)) {
			FlxTilemap_walkPath((FlxTilemap *)self, param1, _loc9_, param3);
			return;
		}
	}
}

bool FlxTilemap_overlaps(FlxTilemap *self, FlxBasic *param1, bool param2, FlxCamera *param3)
{
	bool _loc4_ = false;
	FlxBasic *_loc5_ = NULL;
	uint32_t _loc6_ = 0;
	As3List *_loc7_ = NULL;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc4_ = false;
	_loc5_ = NULL;
	_loc6_ = 0;
	_loc7_ = NULL;
	if (as3_is((void *)param1, &FlxGroup_class)) {
		_loc4_ = false;
		_loc6_ = 0;
		_loc7_ = AS3_NN(FlxGroup *, (AS3_AS((void *)param1, FlxGroup)))->members;
		while ((int64_t)_loc6_ < (int64_t)0) {
			_loc5_ = AS3_AS(any_to_inst((_t1 = _loc7_, _t2 = _loc6_++, List_get(_t1, (int32_t)(_t2)))), FlxBasic);
			if (as3_is((void *)_loc5_, &FlxObject_class)) {
				if (FlxTilemap_overlapsWithCallback((FlxTilemap *)self, AS3_AS((void *)_loc5_, FlxObject), any_obj(NULL), false, NULL)) {
					_loc4_ = true;
				}
			} else if (V_FlxObject_overlaps(self, _loc5_, param2, param3)) {
				_loc4_ = true;
			}
		}
		return _loc4_;
	}
	if (as3_is((void *)param1, &FlxObject_class)) {
		return FlxTilemap_overlapsWithCallback((FlxTilemap *)self, AS3_AS((void *)param1, FlxObject), any_obj(NULL), false, NULL);
	}
	return false;
	return false;
}

bool FlxTilemap_overlapsAt(FlxTilemap *self, Number param1, Number param2, FlxBasic *param3, bool param4, FlxCamera *param5)
{
	bool _loc6_ = false;
	FlxBasic *_loc7_ = NULL;
	uint32_t _loc8_ = 0;
	As3List *_loc9_ = NULL;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc6_ = false;
	_loc7_ = NULL;
	_loc8_ = 0;
	_loc9_ = NULL;
	if (as3_is((void *)param3, &FlxGroup_class)) {
		_loc6_ = false;
		_loc8_ = 0;
		_loc9_ = AS3_NN(FlxGroup *, (AS3_AS((void *)param3, FlxGroup)))->members;
		while ((int64_t)_loc8_ < (int64_t)0) {
			_loc7_ = AS3_AS(any_to_inst((_t1 = _loc9_, _t2 = _loc8_++, List_get(_t1, (int32_t)(_t2)))), FlxBasic);
			if (as3_is((void *)_loc7_, &FlxObject_class)) {
				AS3_NN(FlxPoint *, self->_point)->x = param1;
				AS3_NN(FlxPoint *, self->_point)->y = param2;
				if (FlxTilemap_overlapsWithCallback((FlxTilemap *)self, AS3_AS((void *)_loc7_, FlxObject), any_obj(NULL), false, self->_point)) {
					_loc6_ = true;
				}
			} else if (V_FlxObject_overlapsAt(self, param1, param2, _loc7_, param4, param5)) {
				_loc6_ = true;
			}
		}
		return _loc6_;
	}
	if (as3_is((void *)param3, &FlxObject_class)) {
		AS3_NN(FlxPoint *, self->_point)->x = param1;
		AS3_NN(FlxPoint *, self->_point)->y = param2;
		return FlxTilemap_overlapsWithCallback((FlxTilemap *)self, AS3_AS((void *)param3, FlxObject), any_obj(NULL), false, self->_point);
	}
	return false;
	return false;
}

bool FlxTilemap_overlapsWithCallback(FlxTilemap *self, FlxObject *param1, Any param2, bool param3, FlxPoint *param4)
{
	uint32_t _loc14_ = 0;
	FlxTile *_loc15_ = NULL;
	bool _loc16_ = false;
	bool _loc5_ = false;
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	int32_t _loc8_ = 0;
	int32_t _loc9_ = 0;
	uint32_t _loc10_ = 0;
	uint32_t _loc11_ = 0;
	uint32_t _loc12_ = 0;
	uint32_t _loc13_ = 0;
	Number _loc17_ = NAN;
	Number _loc18_ = NAN;
	int32_t _t1;
	int32_t _t2;
	AS3_SELF(self);
	_loc14_ = 0;
	_loc15_ = NULL;
	_loc16_ = false;
	_loc5_ = false;
	_loc6_ = self->x;
	_loc7_ = self->y;
	if (param4 != NULL) {
		_loc6_ = AS3_NN(FlxPoint *, param4)->x;
		_loc7_ = AS3_NN(FlxPoint *, param4)->y;
	}
	_loc8_ = AS3_INT(FlxU_floor(((Number)((AS3_NN(FlxObject *, param1)->x - _loc6_)) / self->_tileWidth)));
	_loc9_ = AS3_INT(FlxU_floor(((Number)((AS3_NN(FlxObject *, param1)->y - _loc7_)) / self->_tileHeight)));
	_loc10_ = AS3_UINT(((_t1 = _loc8_, (_t1 + FlxU_ceil(((Number)(AS3_NN(FlxObject *, param1)->width) / self->_tileWidth)))) + 1));
	_loc11_ = AS3_UINT(((_t2 = _loc9_, (_t2 + FlxU_ceil(((Number)(AS3_NN(FlxObject *, param1)->height) / self->_tileHeight)))) + 1));
	if (_loc8_ < 0) {
		_loc8_ = 0;
	}
	if (_loc9_ < 0) {
		_loc9_ = 0;
	}
	if (_loc10_ > self->widthInTiles) {
		_loc10_ = self->widthInTiles;
	}
	if (_loc11_ > self->heightInTiles) {
		_loc11_ = self->heightInTiles;
	}
	_loc12_ = AS3_UINT(((Number)_loc9_ * self->widthInTiles));
	_loc13_ = AS3_UINT(_loc9_);
	_loc17_ = (_loc6_ - AS3_NN(FlxPoint *, self->last)->x);
	_loc18_ = (_loc7_ - AS3_NN(FlxPoint *, self->last)->y);
	while (_loc13_ < _loc11_) {
		_loc14_ = AS3_UINT(_loc8_);
		while (_loc14_ < _loc10_) {
			_loc16_ = false;
			_loc15_ = AS3_AS(any_to_inst(dyn_index_in(NULL, any_obj(self->_tileObjects), List_get(self->_data, (int32_t)(uint32_t)(((int64_t)_loc12_ + _loc14_))))), FlxTile);
			if (AS3_NN(FlxTile *, _loc15_)->allowCollisions != 0) {
				AS3_NN(FlxTile *, _loc15_)->x = (_loc6_ + ((Number)_loc14_ * self->_tileWidth));
				AS3_NN(FlxTile *, _loc15_)->y = (_loc7_ + ((Number)_loc13_ * self->_tileHeight));
				AS3_NN(FlxPoint *, AS3_NN(FlxTile *, _loc15_)->last)->x = (AS3_NN(FlxTile *, _loc15_)->x - _loc17_);
				AS3_NN(FlxPoint *, AS3_NN(FlxTile *, _loc15_)->last)->y = (AS3_NN(FlxTile *, _loc15_)->y - _loc18_);
				if (!any_is_null(param2)) {
					if (param3) {
						_loc16_ = any_to_bool(any_callv(param2, 2, (Any[]){any_obj(param1), any_obj(_loc15_)}));
					} else {
						_loc16_ = any_to_bool(any_callv(param2, 2, (Any[]){any_obj(_loc15_), any_obj(param1)}));
					}
				} else {
					_loc16_ = (((((AS3_NN(FlxObject *, param1)->x + AS3_NN(FlxObject *, param1)->width) > AS3_NN(FlxTile *, _loc15_)->x) && (AS3_NN(FlxObject *, param1)->x < (AS3_NN(FlxTile *, _loc15_)->x + AS3_NN(FlxTile *, _loc15_)->width))) && ((AS3_NN(FlxObject *, param1)->y + AS3_NN(FlxObject *, param1)->height) > AS3_NN(FlxTile *, _loc15_)->y)) && (AS3_NN(FlxObject *, param1)->y < (AS3_NN(FlxTile *, _loc15_)->y + AS3_NN(FlxTile *, _loc15_)->height)));
				}
				if (_loc16_) {
					if (!any_is_null(AS3_NN(FlxTile *, _loc15_)->callback) && (((AS3_NN(FlxTile *, _loc15_)->filter == NULL) || as3_is_value(any_obj(param1), any_classref(AS3_NN(FlxTile *, _loc15_)->filter))))) {
						AS3_NN(FlxTile *, _loc15_)->mapIndex = (uint32_t)(((int64_t)_loc12_ + _loc14_));
						any_callv(AS3_NN(FlxTile *, _loc15_)->callback, 2, (Any[]){any_obj(_loc15_), any_obj(param1)});
					}
					_loc5_ = true;
				}
			} else if (!any_is_null(AS3_NN(FlxTile *, _loc15_)->callback) && (((AS3_NN(FlxTile *, _loc15_)->filter == NULL) || as3_is_value(any_obj(param1), any_classref(AS3_NN(FlxTile *, _loc15_)->filter))))) {
				AS3_NN(FlxTile *, _loc15_)->mapIndex = (uint32_t)(((int64_t)_loc12_ + _loc14_));
				any_callv(AS3_NN(FlxTile *, _loc15_)->callback, 2, (Any[]){any_obj(_loc15_), any_obj(param1)});
			}
			_loc14_++;
		}
		_loc12_ = (uint32_t)(((int64_t)_loc12_ + self->widthInTiles));
		_loc13_++;
	}
	return _loc5_;
	return false;
}

bool FlxTilemap_overlapsPoint(FlxTilemap *self, FlxPoint *param1, bool param2, FlxCamera *param3)
{
	As3List *_t1;
	As3List *_t2;
	uint32_t _t3;
	Any _t4;
	As3List *_t5;
	As3List *_t6;
	uint32_t _t7;
	Any _t8;
	AS3_SELF(self);
	if (!param2) {
		return ((int64_t)(AS3_NN(FlxTile *, (AS3_AS(any_to_inst((_t1 = self->_tileObjects, _t4 = (_t2 = self->_data, _t3 = AS3_UINT((((Number)(AS3_UINT(((Number)((AS3_NN(FlxPoint *, param1)->y - self->y)) / self->_tileHeight))) * self->widthInTiles) + ((Number)((AS3_NN(FlxPoint *, param1)->x - self->x)) / self->_tileWidth))), List_get(_t2, (int32_t)(_t3))), dyn_index_in(NULL, any_obj(_t1), _t4))), FlxTile)))->allowCollisions) > (int64_t)0);
	}
	if (param3 == NULL) {
		param3 = FlxG_camera;
	}
	AS3_NN(FlxPoint *, param1)->x -= AS3_NN(FlxPoint *, AS3_NN(FlxCamera *, param3)->scroll)->x;
	AS3_NN(FlxPoint *, param1)->y -= AS3_NN(FlxPoint *, AS3_NN(FlxCamera *, param3)->scroll)->y;
	FlxObject_getScreenXY((FlxObject *)self, self->_point, param3);
	return ((int64_t)(AS3_NN(FlxTile *, (AS3_AS(any_to_inst((_t5 = self->_tileObjects, _t8 = (_t6 = self->_data, _t7 = AS3_UINT((((Number)(AS3_UINT(((Number)((AS3_NN(FlxPoint *, param1)->y - AS3_NN(FlxPoint *, self->_point)->y)) / self->_tileHeight))) * self->widthInTiles) + ((Number)((AS3_NN(FlxPoint *, param1)->x - AS3_NN(FlxPoint *, self->_point)->x)) / self->_tileWidth))), List_get(_t6, (int32_t)(_t7))), dyn_index_in(NULL, any_obj(_t5), _t8))), FlxTile)))->allowCollisions) > (int64_t)0);
	return false;
}

uint32_t FlxTilemap_getTile(FlxTilemap *self, uint32_t param1, uint32_t param2)
{
	AS3_SELF(self);
	return AS3_UINT(any_to_num(any_as_prim(List_get(self->_data, AS3_INT((((Number)param2 * self->widthInTiles) + param1))), 'u')));
	return 0;
}

uint32_t FlxTilemap_getTileByIndex(FlxTilemap *self, uint32_t param1)
{
	AS3_SELF(self);
	return AS3_UINT(any_to_num(any_as_prim(List_get(self->_data, (int32_t)(param1)), 'u')));
	return 0;
}

As3List *FlxTilemap_getTileInstances(FlxTilemap *self, uint32_t param1)
{
	As3List *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = 0;
	_loc4_ = AS3_UINT(((Number)self->widthInTiles * self->heightInTiles));
	while (_loc3_ < _loc4_) {
		if (any_eq(List_get(self->_data, (int32_t)(_loc3_)), any_num(param1))) {
			if (_loc2_ == NULL) {
				_loc2_ = List_new();
			}
			List_push(AS3_NN(As3List *, _loc2_), any_num(_loc3_));
		}
		_loc3_++;
	}
	return _loc2_;
	return NULL;
}

As3List *FlxTilemap_getTileCoords(FlxTilemap *self, uint32_t param1, bool param2)
{
	FlxPoint *_loc4_ = NULL;
	As3List *_loc3_ = NULL;
	uint32_t _loc5_ = 0;
	uint32_t _loc6_ = 0;
	Number _t1;
	Number _t2;
	Number _t3;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc3_ = NULL;
	_loc5_ = 0;
	_loc6_ = AS3_UINT(((Number)self->widthInTiles * self->heightInTiles));
	while (_loc5_ < _loc6_) {
		if (any_eq(List_get(self->_data, (int32_t)(_loc5_)), any_num(param1))) {
			_loc4_ = (_t2 = (_t1 = self->x, (_t1 + ((Number)(AS3_UINT(as3_mod(_loc5_, self->widthInTiles))) * self->_tileWidth))), FlxPoint_new(_t2, (_t3 = self->y, (_t3 + ((Number)(AS3_UINT(((Number)_loc5_ / self->widthInTiles))) * self->_tileHeight)))));
			if (param2) {
				AS3_NN(FlxPoint *, _loc4_)->x += (self->_tileWidth * 0.5);
				AS3_NN(FlxPoint *, _loc4_)->y += (self->_tileHeight * 0.5);
			}
			if (_loc3_ == NULL) {
				_loc3_ = List_new();
			}
			List_push(AS3_NN(As3List *, _loc3_), any_obj(_loc4_));
		}
		_loc5_++;
	}
	return _loc3_;
	return NULL;
}

bool FlxTilemap_setTile(FlxTilemap *self, uint32_t param1, uint32_t param2, uint32_t param3, bool param4)
{
	AS3_SELF(self);
	if ((param1 >= self->widthInTiles) || (param2 >= self->heightInTiles)) {
		return false;
	}
	return FlxTilemap_setTileByIndex((FlxTilemap *)self, AS3_UINT((((Number)param2 * self->widthInTiles) + param1)), param3, param4);
	return false;
}

bool FlxTilemap_setTileByIndex(FlxTilemap *self, uint32_t param1, uint32_t param2, bool param3)
{
	uint32_t _loc5_ = 0;
	bool _loc4_ = false;
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	int32_t _loc8_ = 0;
	int32_t _loc9_ = 0;
	AS3_SELF(self);
	_loc5_ = 0;
	if (param1 >= AS3_NN(As3List *, self->_data)->length) {
		return false;
	}
	_loc4_ = true;
	List_set(self->_data, (int32_t)(param1), any_num(param2));
	if (!param3) {
		return _loc4_;
	}
	FlxTilemap_setDirty((FlxTilemap *)self, true);
	if (self->auto_ == FlxTilemap_OFF) {
		FlxTilemap_updateTile((FlxTilemap *)self, param1);
		return _loc4_;
	}
	_loc6_ = (int32_t)(uint32_t)(((int64_t)(AS3_INT(((Number)param1 / self->widthInTiles))) - 1));
	_loc7_ = (int32_t)(uint32_t)(((int64_t)_loc6_ + 3));
	_loc8_ = AS3_INT((as3_mod(param1, self->widthInTiles) - 1));
	_loc9_ = (int32_t)(uint32_t)(((int64_t)_loc8_ + 3));
	while (_loc6_ < _loc7_) {
		_loc8_ = (int32_t)(uint32_t)(((int64_t)_loc9_ - 3));
		while (_loc8_ < _loc9_) {
			if ((((_loc6_ >= 0) && ((int64_t)_loc6_ < (int64_t)self->heightInTiles)) && (_loc8_ >= 0)) && ((int64_t)_loc8_ < (int64_t)self->widthInTiles)) {
				_loc5_ = AS3_UINT((((Number)_loc6_ * self->widthInTiles) + _loc8_));
				FlxTilemap_autoTile((FlxTilemap *)self, _loc5_);
				FlxTilemap_updateTile((FlxTilemap *)self, _loc5_);
			}
			_loc8_++;
		}
		_loc6_++;
	}
	return _loc4_;
	return false;
}

void FlxTilemap_setTileProperties(FlxTilemap *self, uint32_t param1, uint32_t param2, Any param3, const void *param4, uint32_t param5)
{
	FlxTile *_loc6_ = NULL;
	uint32_t _loc7_ = 0;
	uint32_t _loc8_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc6_ = NULL;
	if ((int64_t)param5 <= (int64_t)0) {
		param5 = 1;
	}
	_loc7_ = param1;
	_loc8_ = (uint32_t)(((int64_t)param1 + param5));
	while (_loc7_ < _loc8_) {
		_loc6_ = AS3_AS(any_to_inst((_t1 = self->_tileObjects, _t2 = _loc7_++, List_get(_t1, (int32_t)(_t2)))), FlxTile);
		AS3_NN(FlxTile *, _loc6_)->allowCollisions = param2;
		AS3_STORE_WB_ANY(AS3_NN(FlxTile *, _loc6_)->callback, param3);
		AS3_STORE_FIELD(const void *, AS3_NN(FlxTile *, _loc6_), AS3_NN(FlxTile *, _loc6_)->filter, param4);
	}
}

void FlxTilemap_follow(FlxTilemap *self, FlxCamera *param1, int32_t param2, bool param3)
{
	AS3_SELF(self);
	if (param1 == NULL) {
		param1 = FlxG_camera;
	}
	FlxCamera_setBounds((FlxCamera *)param1, (self->x + ((Number)param2 * self->_tileWidth)), (self->y + ((Number)param2 * self->_tileHeight)), (self->width - (((Number)param2 * self->_tileWidth) * 2)), (self->height - (((Number)param2 * self->_tileHeight) * 2)), param3);
}

FlxRect *FlxTilemap_getBounds(FlxTilemap *self, FlxRect *param1)
{
	AS3_SELF(self);
	if (param1 == NULL) {
		param1 = FlxRect_new(0, 0, 0, 0);
	}
	return FlxRect_make((FlxRect *)param1, self->x, self->y, self->width, self->height);
	return NULL;
}

bool FlxTilemap_ray(FlxTilemap *self, FlxPoint *param1, FlxPoint *param2, FlxPoint *param3, Number param4)
{
	uint32_t _loc14_ = 0;
	uint32_t _loc15_ = 0;
	Number _loc17_ = NAN;
	Number _loc18_ = NAN;
	Number _loc19_ = NAN;
	Number _loc20_ = NAN;
	Number _loc21_ = NAN;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	Number _loc8_ = NAN;
	uint32_t _loc9_ = 0;
	Number _loc10_ = NAN;
	Number _loc11_ = NAN;
	Number _loc12_ = NAN;
	Number _loc13_ = NAN;
	uint32_t _loc16_ = 0;
	AS3_SELF(self);
	_loc14_ = 0;
	_loc15_ = 0;
	_loc17_ = NAN;
	_loc18_ = NAN;
	_loc19_ = NAN;
	_loc20_ = NAN;
	_loc21_ = NAN;
	_loc5_ = (Number)(self->_tileWidth);
	if (self->_tileHeight < self->_tileWidth) {
		_loc5_ = (Number)(self->_tileHeight);
	}
	_loc5_ /= param4;
	_loc6_ = (AS3_NN(FlxPoint *, param2)->x - AS3_NN(FlxPoint *, param1)->x);
	_loc7_ = (AS3_NN(FlxPoint *, param2)->y - AS3_NN(FlxPoint *, param1)->y);
	_loc8_ = Math_sqrt(((_loc6_ * _loc6_) + (_loc7_ * _loc7_)));
	_loc9_ = AS3_UINT(ceil(((Number)_loc8_ / _loc5_)));
	_loc10_ = ((Number)_loc6_ / _loc9_);
	_loc11_ = ((Number)_loc7_ / _loc9_);
	_loc12_ = ((AS3_NN(FlxPoint *, param1)->x - _loc10_) - self->x);
	_loc13_ = ((AS3_NN(FlxPoint *, param1)->y - _loc11_) - self->y);
	_loc16_ = 0;
	while (_loc16_ < _loc9_) {
		_loc12_ += _loc10_;
		_loc13_ += _loc11_;
		if ((((_loc12_ < 0) || (_loc12_ > self->width)) || (_loc13_ < 0)) || (_loc13_ > self->height)) {
			_loc16_++;
		} else {
			_loc14_ = AS3_UINT(((Number)_loc12_ / self->_tileWidth));
			_loc15_ = AS3_UINT(((Number)_loc13_ / self->_tileHeight));
			if (AS3_NN(FlxTile *, (AS3_AS(any_to_inst(dyn_index_in(NULL, any_obj(self->_tileObjects), List_get(self->_data, AS3_INT((((Number)_loc15_ * self->widthInTiles) + _loc14_))))), FlxTile)))->allowCollisions != 0) {
				_loc14_ = AS3_UINT(((Number)_loc14_ * self->_tileWidth));
				_loc15_ = AS3_UINT(((Number)_loc15_ * self->_tileHeight));
				_loc17_ = 0;
				_loc18_ = 0;
				_loc20_ = (_loc12_ - _loc10_);
				_loc21_ = (_loc13_ - _loc11_);
				_loc19_ = (Number)(_loc14_);
				if (_loc6_ < 0) {
					_loc19_ += self->_tileWidth;
				}
				_loc17_ = _loc19_;
				_loc18_ = (_loc21_ + (_loc11_ * (((Number)((_loc19_ - _loc20_)) / _loc10_))));
				if ((_loc18_ > _loc15_) && (_loc18_ < ((int64_t)_loc15_ + self->_tileHeight))) {
					if (param3 == NULL) {
						param3 = FlxPoint_new(0, 0);
					}
					AS3_NN(FlxPoint *, param3)->x = _loc17_;
					AS3_NN(FlxPoint *, param3)->y = _loc18_;
					return false;
				}
				_loc19_ = (Number)(_loc15_);
				if (_loc7_ < 0) {
					_loc19_ += self->_tileHeight;
				}
				_loc17_ = (_loc20_ + (_loc10_ * (((Number)((_loc19_ - _loc21_)) / _loc11_))));
				_loc18_ = _loc19_;
				if ((_loc17_ > _loc14_) && (_loc17_ < ((int64_t)_loc14_ + self->_tileWidth))) {
					if (param3 == NULL) {
						param3 = FlxPoint_new(0, 0);
					}
					AS3_NN(FlxPoint *, param3)->x = _loc17_;
					AS3_NN(FlxPoint *, param3)->y = _loc18_;
					return false;
				}
				return true;
			}
			_loc16_++;
		}
	}
	return true;
	return false;
}

void FlxTilemap_autoTile(FlxTilemap *self, uint32_t param1)
{
	AS3_SELF(self);
	if (any_eq(List_get(self->_data, (int32_t)(param1)), any_num(0))) {
		return;
	}
	List_set(self->_data, (int32_t)(param1), any_num(0));
	if ((((int64_t)param1 - self->widthInTiles) < 0) || (any_to_num(List_get(self->_data, (int32_t)(uint32_t)(((int64_t)param1 - self->widthInTiles)))) > 0)) {
		List_set(self->_data, (int32_t)(param1), any_add(List_get(self->_data, (int32_t)(param1)), any_num(1)));
	}
	if ((as3_mod(param1, self->widthInTiles) >= ((int64_t)self->widthInTiles - 1)) || (any_to_num(List_get(self->_data, (int32_t)(uint32_t)(((int64_t)param1 + 1)))) > 0)) {
		List_set(self->_data, (int32_t)(param1), any_add(List_get(self->_data, (int32_t)(param1)), any_num(2)));
	}
	if (((int64_t)((int64_t)param1 + self->widthInTiles) >= (int64_t)self->totalTiles) || (any_to_num(List_get(self->_data, (int32_t)(uint32_t)(((int64_t)param1 + self->widthInTiles)))) > 0)) {
		List_set(self->_data, (int32_t)(param1), any_add(List_get(self->_data, (int32_t)(param1)), any_num(4)));
	}
	if ((as3_mod(param1, self->widthInTiles) <= 0) || (any_to_num(List_get(self->_data, (int32_t)(uint32_t)(((int64_t)param1 - 1)))) > 0)) {
		List_set(self->_data, (int32_t)(param1), any_add(List_get(self->_data, (int32_t)(param1)), any_num(8)));
	}
	if ((self->auto_ == FlxTilemap_ALT) && any_eq(List_get(self->_data, (int32_t)(param1)), any_num(15))) {
		if (((as3_mod(param1, self->widthInTiles) > 0) && ((int64_t)((int64_t)param1 + self->widthInTiles) < (int64_t)self->totalTiles)) && (any_to_num(List_get(self->_data, (int32_t)(uint32_t)(((int64_t)((int64_t)param1 + self->widthInTiles) - 1)))) <= 0)) {
			List_set(self->_data, (int32_t)(param1), any_num(1));
		}
		if (((as3_mod(param1, self->widthInTiles) > 0) && (((int64_t)param1 - self->widthInTiles) >= 0)) && (any_to_num(List_get(self->_data, (int32_t)(uint32_t)(((int64_t)((int64_t)param1 - self->widthInTiles) - 1)))) <= 0)) {
			List_set(self->_data, (int32_t)(param1), any_num(2));
		}
		if (((as3_mod(param1, self->widthInTiles) < ((int64_t)self->widthInTiles - 1)) && (((int64_t)param1 - self->widthInTiles) >= 0)) && (any_to_num(List_get(self->_data, (int32_t)(uint32_t)(((int64_t)((int64_t)param1 - self->widthInTiles) + 1)))) <= 0)) {
			List_set(self->_data, (int32_t)(param1), any_num(4));
		}
		if (((as3_mod(param1, self->widthInTiles) < ((int64_t)self->widthInTiles - 1)) && ((int64_t)((int64_t)param1 + self->widthInTiles) < (int64_t)self->totalTiles)) && (any_to_num(List_get(self->_data, (int32_t)(uint32_t)(((int64_t)((int64_t)param1 + self->widthInTiles) + 1)))) <= 0)) {
			List_set(self->_data, (int32_t)(param1), any_num(8));
		}
	}
	List_set(self->_data, (int32_t)(param1), any_add(List_get(self->_data, (int32_t)(param1)), any_num(1)));
}

void FlxTilemap_updateTile(FlxTilemap *self, uint32_t param1)
{
	FlxTile *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc2_ = AS3_AS(any_to_inst(dyn_index_in(NULL, any_obj(self->_tileObjects), List_get(self->_data, (int32_t)(param1)))), FlxTile);
	if ((_loc2_ == NULL) || !(AS3_NN(FlxTile *, _loc2_)->visible)) {
		List_set(self->_rects, (int32_t)(param1), any_obj(NULL));
		return;
	}
	_loc3_ = AS3_UINT((((any_to_num(List_get(self->_data, (int32_t)(param1))) - self->_startingIndex)) * self->_tileWidth));
	_loc4_ = 0;
	if ((int64_t)_loc3_ >= (int64_t)self->_tiles->width) {
		_loc4_ = AS3_UINT(((Number)(AS3_UINT(((Number)_loc3_ / self->_tiles->width))) * self->_tileHeight));
		_loc3_ = AS3_UINT(as3_mod(_loc3_, self->_tiles->width));
	}
	List_setNewRect(self->_rects, (int32_t)(param1), (Number)(_loc3_), (Number)(_loc4_), (Number)(self->_tileWidth), (Number)(self->_tileHeight));
}

bool FlxTilemap_inited;
void FlxTilemap_static_init(void)
{
	if (FlxTilemap_inited)
		return;
	FlxTilemap_inited = true;
	FlxObject_static_init();
	FlxTilemap_ImgAuto_ = &FlxTilemap_ImgAuto_class;
	FlxTilemap_ImgAutoAlt_ = &FlxTilemap_ImgAutoAlt_class;
}
