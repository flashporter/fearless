/* org/flixel/FlxObject.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

uint32_t FlxObject_LEFT = 1;
uint32_t FlxObject_RIGHT = 16;
uint32_t FlxObject_UP = 256;
uint32_t FlxObject_DOWN = 4096;
uint32_t FlxObject_NONE = 0;
uint32_t FlxObject_CEILING;
uint32_t FlxObject_FLOOR;
uint32_t FlxObject_WALL;
uint32_t FlxObject_ANY;
Number FlxObject_OVERLAP_BIAS = 4;
uint32_t FlxObject_PATH_FORWARD = 0;
uint32_t FlxObject_PATH_BACKWARD = 1;
uint32_t FlxObject_PATH_LOOP_FORWARD = 16;
uint32_t FlxObject_PATH_LOOP_BACKWARD = 256;
uint32_t FlxObject_PATH_YOYO = 4096;
uint32_t FlxObject_PATH_HORIZONTAL_ONLY = 65536;
uint32_t FlxObject_PATH_VERTICAL_ONLY = 1048576;
FlxPoint *FlxObject__pZero;

static const GameVT FlxObject_gvt = {
	.FlxBasic_destroy = (void *)FlxObject_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)FlxBasic_update,
	.FlxBasic_postUpdate = (void *)FlxObject_postUpdate,
	.FlxBasic_draw = (void *)FlxObject_draw,
	.FlxBasic_drawDebug = (void *)FlxObject_drawDebug,
	.FlxBasic_kill = (void *)FlxBasic_kill,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsAt = (void *)FlxObject_overlapsAt,
	.FlxObject_overlapsPoint = (void *)FlxObject_overlapsPoint,
	.FlxObject_onScreen = (void *)FlxObject_onScreen,
};
static const As3GcRef FlxObject_gcRefs[] = {
	{(uint16_t)offsetof(FlxObject, cameras), 0},
	{(uint16_t)offsetof(FlxObject, velocity), 0},
	{(uint16_t)offsetof(FlxObject, acceleration), 0},
	{(uint16_t)offsetof(FlxObject, drag), 0},
	{(uint16_t)offsetof(FlxObject, maxVelocity), 0},
	{(uint16_t)offsetof(FlxObject, scrollFactor), 0},
	{(uint16_t)offsetof(FlxObject, _point), 0},
	{(uint16_t)offsetof(FlxObject, _rect), 0},
	{(uint16_t)offsetof(FlxObject, last), 0},
	{(uint16_t)offsetof(FlxObject, path), 0},
};
const As3Class FlxObject_class = {
	"FlxObject", &FlxBasic_class, NULL,
	.gvt = &FlxObject_gvt,
	.gcRefs = FlxObject_gcRefs,
	.gcRefCount = 10,
};

FlxObject *FlxObject_new(Number param1, Number param2, Number param3, Number param4)
{
	if (!FlxObject_inited)
		FlxObject_static_init();
	FlxObject *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxObject_class;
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
	FlxObject_ctor(self, param1, param2, param3, param4);
	return self;
}

void FlxObject_ctor(FlxObject *self, Number param1, Number param2, Number param3, Number param4)
{
	FlxObject *_t1;
	FlxObject *_t2;
	FlxObject *_t3;
	FlxObject *_t4;
	FlxObject *_t5;
	FlxObject *_t6;
	FlxObject *_t7;
	FlxObject *_t8;
	SUPER(FlxBasic_ctor((FlxBasic *)self));
	self->x = param1;
	self->y = param2;
	_t1 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxObject *, _t1), AS3_NN(FlxObject *, _t1)->last, FlxPoint_new(self->x, self->y));
	self->width = param3;
	self->height = param4;
	self->mass = 1;
	self->elasticity = 0;
	self->immovable = false;
	self->moves = true;
	self->touching = FlxObject_NONE;
	self->wasTouching = FlxObject_NONE;
	self->allowCollisions = FlxObject_ANY;
	_t2 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxObject *, _t2), AS3_NN(FlxObject *, _t2)->velocity, FlxPoint_new(0, 0));
	_t3 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxObject *, _t3), AS3_NN(FlxObject *, _t3)->acceleration, FlxPoint_new(0, 0));
	_t4 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxObject *, _t4), AS3_NN(FlxObject *, _t4)->drag, FlxPoint_new(0, 0));
	_t5 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxObject *, _t5), AS3_NN(FlxObject *, _t5)->maxVelocity, FlxPoint_new(10000, 10000));
	self->angle = 0;
	self->angularVelocity = 0;
	self->angularAcceleration = 0;
	self->angularDrag = 0;
	self->maxAngular = 10000;
	_t6 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxObject *, _t6), AS3_NN(FlxObject *, _t6)->scrollFactor, FlxPoint_new(1, 1));
	self->_flicker = false;
	self->_flickerTimer = 0;
	_t7 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxObject *, _t7), AS3_NN(FlxObject *, _t7)->_point, FlxPoint_new(0, 0));
	_t8 = self, AS3_STORE_FIELD(FlxRect *, AS3_NN(FlxObject *, _t8), AS3_NN(FlxObject *, _t8)->_rect, FlxRect_new(0, 0, 0, 0));
	AS3_STORE_FIELD(FlxPath *, self, self->path, NULL);
	self->pathSpeed = 0;
	self->pathAngle = 0;
}

bool FlxObject_separate(FlxObject *param1, FlxObject *param2)
{
	bool _loc3_ = false;
	bool _loc4_ = false;
	_loc3_ = FlxObject_separateX(param1, param2);
	_loc4_ = FlxObject_separateY(param1, param2);
	return (_loc3_ || _loc4_);
	return false;
}

bool FlxObject_separateX(FlxObject *param1, FlxObject *param2)
{
	Number _loc5_ = NAN;
	Number _loc8_ = NAN;
	Number _loc9_ = NAN;
	FlxRect *_loc10_ = NULL;
	FlxRect *_loc11_ = NULL;
	Number _loc12_ = NAN;
	Number _loc13_ = NAN;
	Number _loc14_ = NAN;
	Number _loc15_ = NAN;
	Number _loc16_ = NAN;
	Number _loc17_ = NAN;
	bool _loc3_ = false;
	bool _loc4_ = false;
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	_loc5_ = NAN;
	_loc8_ = NAN;
	_loc9_ = NAN;
	_loc10_ = NULL;
	_loc11_ = NULL;
	_loc12_ = NAN;
	_loc13_ = NAN;
	_loc14_ = NAN;
	_loc15_ = NAN;
	_loc16_ = NAN;
	_loc17_ = NAN;
	_loc3_ = AS3_NN(FlxObject *, param1)->immovable;
	_loc4_ = AS3_NN(FlxObject *, param2)->immovable;
	if (_loc3_ && _loc4_) {
		return false;
	}
	if (as3_is((void *)param1, &FlxTilemap_class)) {
		return FlxTilemap_overlapsWithCallback((FlxTilemap *)(AS3_AS((void *)param1, FlxTilemap)), param2, any_fn(NULL, (void *)FlxObject_separateX), false, NULL);
	}
	if (as3_is((void *)param2, &FlxTilemap_class)) {
		return FlxTilemap_overlapsWithCallback((FlxTilemap *)(AS3_AS((void *)param2, FlxTilemap)), param1, any_fn(NULL, (void *)FlxObject_separateX), true, NULL);
	}
	_loc5_ = 0;
	_loc6_ = (AS3_NN(FlxObject *, param1)->x - AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param1)->last)->x);
	_loc7_ = (AS3_NN(FlxObject *, param2)->x - AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param2)->last)->x);
	if (_loc6_ != _loc7_) {
		_loc8_ = ((_loc6_ > 0) ? _loc6_ : (-_loc6_));
		_loc9_ = ((_loc7_ > 0) ? _loc7_ : (-_loc7_));
		_loc10_ = FlxRect_new((AS3_NN(FlxObject *, param1)->x - (((_loc6_ > 0) ? _loc6_ : 0))), AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param1)->last)->y, (AS3_NN(FlxObject *, param1)->width + (((_loc6_ > 0) ? _loc6_ : (-_loc6_)))), AS3_NN(FlxObject *, param1)->height);
		_loc11_ = FlxRect_new((AS3_NN(FlxObject *, param2)->x - (((_loc7_ > 0) ? _loc7_ : 0))), AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param2)->last)->y, (AS3_NN(FlxObject *, param2)->width + (((_loc7_ > 0) ? _loc7_ : (-_loc7_)))), AS3_NN(FlxObject *, param2)->height);
		if (((((AS3_NN(FlxRect *, _loc10_)->x + AS3_NN(FlxRect *, _loc10_)->width) > AS3_NN(FlxRect *, _loc11_)->x) && (AS3_NN(FlxRect *, _loc10_)->x < (AS3_NN(FlxRect *, _loc11_)->x + AS3_NN(FlxRect *, _loc11_)->width))) && ((AS3_NN(FlxRect *, _loc10_)->y + AS3_NN(FlxRect *, _loc10_)->height) > AS3_NN(FlxRect *, _loc11_)->y)) && (AS3_NN(FlxRect *, _loc10_)->y < (AS3_NN(FlxRect *, _loc11_)->y + AS3_NN(FlxRect *, _loc11_)->height))) {
			_loc12_ = ((_loc8_ + _loc9_) + FlxObject_OVERLAP_BIAS);
			if (_loc6_ > _loc7_) {
				_loc5_ = ((AS3_NN(FlxObject *, param1)->x + AS3_NN(FlxObject *, param1)->width) - AS3_NN(FlxObject *, param2)->x);
				if (((_loc5_ > _loc12_) || !((((int32_t)(AS3_NN(FlxObject *, param1)->allowCollisions) & (int32_t)(FlxObject_RIGHT))) != 0)) || !((((int32_t)(AS3_NN(FlxObject *, param2)->allowCollisions) & (int32_t)(FlxObject_LEFT))) != 0)) {
					_loc5_ = 0;
				} else {
					AS3_NN(FlxObject *, param1)->touching = AS3_UINT(((int32_t)(AS3_NN(FlxObject *, param1)->touching) | (int32_t)(FlxObject_RIGHT)));
					AS3_NN(FlxObject *, param2)->touching = AS3_UINT(((int32_t)(AS3_NN(FlxObject *, param2)->touching) | (int32_t)(FlxObject_LEFT)));
				}
			} else if (_loc6_ < _loc7_) {
				_loc5_ = ((AS3_NN(FlxObject *, param1)->x - AS3_NN(FlxObject *, param2)->width) - AS3_NN(FlxObject *, param2)->x);
				if ((((-_loc5_) > _loc12_) || !((((int32_t)(AS3_NN(FlxObject *, param1)->allowCollisions) & (int32_t)(FlxObject_LEFT))) != 0)) || !((((int32_t)(AS3_NN(FlxObject *, param2)->allowCollisions) & (int32_t)(FlxObject_RIGHT))) != 0)) {
					_loc5_ = 0;
				} else {
					AS3_NN(FlxObject *, param1)->touching = AS3_UINT(((int32_t)(AS3_NN(FlxObject *, param1)->touching) | (int32_t)(FlxObject_LEFT)));
					AS3_NN(FlxObject *, param2)->touching = AS3_UINT(((int32_t)(AS3_NN(FlxObject *, param2)->touching) | (int32_t)(FlxObject_RIGHT)));
				}
			}
		}
	}
	if (_loc5_ != 0) {
		_loc13_ = AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param1)->velocity)->x;
		_loc14_ = AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param2)->velocity)->x;
		if (!_loc3_ && !_loc4_) {
			_loc5_ *= 0.5;
			AS3_NN(FlxObject *, param1)->x -= _loc5_;
			AS3_NN(FlxObject *, param2)->x += _loc5_;
			_loc15_ = (Math_sqrt(((Number)((_loc14_ * _loc14_) * AS3_NN(FlxObject *, param2)->mass) / (AS3_NN(FlxObject *, param1)->mass))) * (((_loc14_ > 0) ? 1 : (-1))));
			_loc16_ = (Math_sqrt(((Number)((_loc13_ * _loc13_) * AS3_NN(FlxObject *, param1)->mass) / (AS3_NN(FlxObject *, param2)->mass))) * (((_loc13_ > 0) ? 1 : (-1))));
			_loc17_ = (((_loc15_ + _loc16_)) * 0.5);
			_loc15_ -= _loc17_;
			_loc16_ -= _loc17_;
			AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param1)->velocity)->x = (_loc17_ + (_loc15_ * AS3_NN(FlxObject *, param1)->elasticity));
			AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param2)->velocity)->x = (_loc17_ + (_loc16_ * AS3_NN(FlxObject *, param2)->elasticity));
		} else if (!_loc3_) {
			AS3_NN(FlxObject *, param1)->x -= _loc5_;
			AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param1)->velocity)->x = (_loc14_ - (_loc13_ * AS3_NN(FlxObject *, param1)->elasticity));
		} else if (!_loc4_) {
			AS3_NN(FlxObject *, param2)->x += _loc5_;
			AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param2)->velocity)->x = (_loc13_ - (_loc14_ * AS3_NN(FlxObject *, param2)->elasticity));
		}
		return true;
	}
	return false;
	return false;
}

bool FlxObject_separateY(FlxObject *param1, FlxObject *param2)
{
	Number _loc8_ = NAN;
	Number _loc9_ = NAN;
	FlxRect *_loc10_ = NULL;
	FlxRect *_loc11_ = NULL;
	Number _loc12_ = NAN;
	Number _loc13_ = NAN;
	Number _loc14_ = NAN;
	Number _loc15_ = NAN;
	Number _loc16_ = NAN;
	Number _loc17_ = NAN;
	bool _loc3_ = false;
	bool _loc4_ = false;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	_loc8_ = NAN;
	_loc9_ = NAN;
	_loc10_ = NULL;
	_loc11_ = NULL;
	_loc12_ = NAN;
	_loc13_ = NAN;
	_loc14_ = NAN;
	_loc15_ = NAN;
	_loc16_ = NAN;
	_loc17_ = NAN;
	_loc3_ = AS3_NN(FlxObject *, param1)->immovable;
	_loc4_ = AS3_NN(FlxObject *, param2)->immovable;
	if (_loc3_ && _loc4_) {
		return false;
	}
	if (as3_is((void *)param1, &FlxTilemap_class)) {
		return FlxTilemap_overlapsWithCallback((FlxTilemap *)(AS3_AS((void *)param1, FlxTilemap)), param2, any_fn(NULL, (void *)FlxObject_separateY), false, NULL);
	}
	if (as3_is((void *)param2, &FlxTilemap_class)) {
		return FlxTilemap_overlapsWithCallback((FlxTilemap *)(AS3_AS((void *)param2, FlxTilemap)), param1, any_fn(NULL, (void *)FlxObject_separateY), true, NULL);
	}
	_loc5_ = 0;
	_loc6_ = (AS3_NN(FlxObject *, param1)->y - AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param1)->last)->y);
	_loc7_ = (AS3_NN(FlxObject *, param2)->y - AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param2)->last)->y);
	if (_loc6_ != _loc7_) {
		_loc8_ = ((_loc6_ > 0) ? _loc6_ : (-_loc6_));
		_loc9_ = ((_loc7_ > 0) ? _loc7_ : (-_loc7_));
		_loc10_ = FlxRect_new(AS3_NN(FlxObject *, param1)->x, (AS3_NN(FlxObject *, param1)->y - (((_loc6_ > 0) ? _loc6_ : 0))), AS3_NN(FlxObject *, param1)->width, (AS3_NN(FlxObject *, param1)->height + _loc8_));
		_loc11_ = FlxRect_new(AS3_NN(FlxObject *, param2)->x, (AS3_NN(FlxObject *, param2)->y - (((_loc7_ > 0) ? _loc7_ : 0))), AS3_NN(FlxObject *, param2)->width, (AS3_NN(FlxObject *, param2)->height + _loc9_));
		if (((((AS3_NN(FlxRect *, _loc10_)->x + AS3_NN(FlxRect *, _loc10_)->width) > AS3_NN(FlxRect *, _loc11_)->x) && (AS3_NN(FlxRect *, _loc10_)->x < (AS3_NN(FlxRect *, _loc11_)->x + AS3_NN(FlxRect *, _loc11_)->width))) && ((AS3_NN(FlxRect *, _loc10_)->y + AS3_NN(FlxRect *, _loc10_)->height) > AS3_NN(FlxRect *, _loc11_)->y)) && (AS3_NN(FlxRect *, _loc10_)->y < (AS3_NN(FlxRect *, _loc11_)->y + AS3_NN(FlxRect *, _loc11_)->height))) {
			_loc12_ = ((_loc8_ + _loc9_) + FlxObject_OVERLAP_BIAS);
			if (_loc6_ > _loc7_) {
				_loc5_ = ((AS3_NN(FlxObject *, param1)->y + AS3_NN(FlxObject *, param1)->height) - AS3_NN(FlxObject *, param2)->y);
				if (((_loc5_ > _loc12_) || !((((int32_t)(AS3_NN(FlxObject *, param1)->allowCollisions) & (int32_t)(FlxObject_DOWN))) != 0)) || !((((int32_t)(AS3_NN(FlxObject *, param2)->allowCollisions) & (int32_t)(FlxObject_UP))) != 0)) {
					_loc5_ = 0;
				} else {
					AS3_NN(FlxObject *, param1)->touching = AS3_UINT(((int32_t)(AS3_NN(FlxObject *, param1)->touching) | (int32_t)(FlxObject_DOWN)));
					AS3_NN(FlxObject *, param2)->touching = AS3_UINT(((int32_t)(AS3_NN(FlxObject *, param2)->touching) | (int32_t)(FlxObject_UP)));
				}
			} else if (_loc6_ < _loc7_) {
				_loc5_ = ((AS3_NN(FlxObject *, param1)->y - AS3_NN(FlxObject *, param2)->height) - AS3_NN(FlxObject *, param2)->y);
				if ((((-_loc5_) > _loc12_) || !((((int32_t)(AS3_NN(FlxObject *, param1)->allowCollisions) & (int32_t)(FlxObject_UP))) != 0)) || !((((int32_t)(AS3_NN(FlxObject *, param2)->allowCollisions) & (int32_t)(FlxObject_DOWN))) != 0)) {
					_loc5_ = 0;
				} else {
					AS3_NN(FlxObject *, param1)->touching = AS3_UINT(((int32_t)(AS3_NN(FlxObject *, param1)->touching) | (int32_t)(FlxObject_UP)));
					AS3_NN(FlxObject *, param2)->touching = AS3_UINT(((int32_t)(AS3_NN(FlxObject *, param2)->touching) | (int32_t)(FlxObject_DOWN)));
				}
			}
		}
	}
	if (_loc5_ != 0) {
		_loc13_ = AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param1)->velocity)->y;
		_loc14_ = AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param2)->velocity)->y;
		if (!_loc3_ && !_loc4_) {
			_loc5_ *= 0.5;
			AS3_NN(FlxObject *, param1)->y -= _loc5_;
			AS3_NN(FlxObject *, param2)->y += _loc5_;
			_loc15_ = (Math_sqrt(((Number)((_loc14_ * _loc14_) * AS3_NN(FlxObject *, param2)->mass) / (AS3_NN(FlxObject *, param1)->mass))) * (((_loc14_ > 0) ? 1 : (-1))));
			_loc16_ = (Math_sqrt(((Number)((_loc13_ * _loc13_) * AS3_NN(FlxObject *, param1)->mass) / (AS3_NN(FlxObject *, param2)->mass))) * (((_loc13_ > 0) ? 1 : (-1))));
			_loc17_ = (((_loc15_ + _loc16_)) * 0.5);
			_loc15_ -= _loc17_;
			_loc16_ -= _loc17_;
			AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param1)->velocity)->y = (_loc17_ + (_loc15_ * AS3_NN(FlxObject *, param1)->elasticity));
			AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param2)->velocity)->y = (_loc17_ + (_loc16_ * AS3_NN(FlxObject *, param2)->elasticity));
		} else if (!_loc3_) {
			AS3_NN(FlxObject *, param1)->y -= _loc5_;
			AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param1)->velocity)->y = (_loc14_ - (_loc13_ * AS3_NN(FlxObject *, param1)->elasticity));
			if ((AS3_NN(FlxObject *, param2)->active && AS3_NN(FlxObject *, param2)->moves) && (_loc6_ > _loc7_)) {
				AS3_NN(FlxObject *, param1)->x += (AS3_NN(FlxObject *, param2)->x - AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param2)->last)->x);
			}
		} else if (!_loc4_) {
			AS3_NN(FlxObject *, param2)->y += _loc5_;
			AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param2)->velocity)->y = (_loc13_ - (_loc14_ * AS3_NN(FlxObject *, param2)->elasticity));
			if ((AS3_NN(FlxObject *, param1)->active && AS3_NN(FlxObject *, param1)->moves) && (_loc6_ < _loc7_)) {
				AS3_NN(FlxObject *, param2)->x += (AS3_NN(FlxObject *, param1)->x - AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param1)->last)->x);
			}
		}
		return true;
	}
	return false;
	return false;
}

void FlxObject_destroy(FlxObject *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxPoint *, self, self->velocity, NULL);
	AS3_STORE_FIELD(FlxPoint *, self, self->acceleration, NULL);
	AS3_STORE_FIELD(FlxPoint *, self, self->drag, NULL);
	AS3_STORE_FIELD(FlxPoint *, self, self->maxVelocity, NULL);
	AS3_STORE_FIELD(FlxPoint *, self, self->scrollFactor, NULL);
	AS3_STORE_FIELD(FlxPoint *, self, self->_point, NULL);
	AS3_STORE_FIELD(FlxRect *, self, self->_rect, NULL);
	AS3_STORE_FIELD(FlxPoint *, self, self->last, NULL);
	AS3_STORE_FIELD(As3List *, self, self->cameras, NULL);
	if (self->path != NULL) {
		FlxPath_destroy((FlxPath *)self->path);
	}
	AS3_STORE_FIELD(FlxPath *, self, self->path, NULL);
}

void FlxObject_preUpdate(FlxObject *self)
{
	AS3_SELF(self);
	++FlxBasic__ACTIVECOUNT;
	if (self->_flickerTimer != 0) {
		if (self->_flickerTimer > 0) {
			self->_flickerTimer -= FlxG_elapsed;
			if (self->_flickerTimer <= 0) {
				self->_flickerTimer = 0;
				self->_flicker = false;
			}
		}
	}
	AS3_NN(FlxPoint *, self->last)->x = self->x;
	AS3_NN(FlxPoint *, self->last)->y = self->y;
	if (((self->path != NULL) && (self->pathSpeed != 0)) && !any_is_null(List_get(AS3_NN(FlxPath *, self->path)->nodes, self->_pathNodeIndex))) {
		FlxObject_updatePathMotion((FlxObject *)self);
	}
}

void FlxObject_postUpdate(FlxObject *self)
{
	AS3_SELF(self);
	if (self->moves) {
		FlxObject_updateMotion((FlxObject *)self);
	}
	self->wasTouching = self->touching;
	self->touching = FlxObject_NONE;
}

void FlxObject_updateMotion(FlxObject *self)
{
	Number _loc1_ = NAN;
	Number _loc2_ = NAN;
	AS3_SELF(self);
	_loc1_ = NAN;
	_loc2_ = NAN;
	_loc2_ = ((Number)((FlxU_computeVelocity(self->angularVelocity, self->angularAcceleration, self->angularDrag, self->maxAngular) - self->angularVelocity)) / 2);
	self->angularVelocity += _loc2_;
	self->angle += (self->angularVelocity * FlxG_elapsed);
	self->angularVelocity += _loc2_;
	_loc2_ = ((Number)((FlxU_computeVelocity(AS3_NN(FlxPoint *, self->velocity)->x, AS3_NN(FlxPoint *, self->acceleration)->x, AS3_NN(FlxPoint *, self->drag)->x, AS3_NN(FlxPoint *, self->maxVelocity)->x) - AS3_NN(FlxPoint *, self->velocity)->x)) / 2);
	AS3_NN(FlxPoint *, self->velocity)->x += _loc2_;
	_loc1_ = (AS3_NN(FlxPoint *, self->velocity)->x * FlxG_elapsed);
	AS3_NN(FlxPoint *, self->velocity)->x += _loc2_;
	self->x += _loc1_;
	_loc2_ = ((Number)((FlxU_computeVelocity(AS3_NN(FlxPoint *, self->velocity)->y, AS3_NN(FlxPoint *, self->acceleration)->y, AS3_NN(FlxPoint *, self->drag)->y, AS3_NN(FlxPoint *, self->maxVelocity)->y) - AS3_NN(FlxPoint *, self->velocity)->y)) / 2);
	AS3_NN(FlxPoint *, self->velocity)->y += _loc2_;
	_loc1_ = (AS3_NN(FlxPoint *, self->velocity)->y * FlxG_elapsed);
	AS3_NN(FlxPoint *, self->velocity)->y += _loc2_;
	self->y += _loc1_;
}

void FlxObject_draw(FlxObject *self)
{
	FlxCamera *_loc1_ = NULL;
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc1_ = NULL;
	if (self->cameras == NULL) {
		AS3_STORE_FIELD(As3List *, self, self->cameras, FlxG_cameras);
	}
	_loc2_ = 0;
	_loc3_ = AS3_NN(As3List *, self->cameras)->length;
	while (_loc2_ < _loc3_) {
		_loc1_ = AS3_ITEM_TO(FlxCamera *, (_t1 = self->cameras, _t2 = _loc2_++, List_get(_t1, (int32_t)(_t2))), (_t1 = self->cameras, _t2 = _loc2_++, List_getObj(_t1, (int32_t)(_t2))), &FlxCamera_class);
		if (V_FlxObject_onScreen(self, _loc1_)) {
			++FlxBasic__VISIBLECOUNT;
			if (FlxG_visualDebug && !self->ignoreDrawDebug) {
				V_FlxBasic_drawDebug(self, _loc1_);
			}
		}
	}
}

void FlxObject_drawDebug(FlxObject *self, FlxCamera *param1)
{
	uint32_t _loc7_ = 0;
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	Graphics *_loc6_ = NULL;
	Number _t1;
	Number _t2;
	Number _t3;
	Number _t4;
	BitmapData *_t5;
	Matrix *_t6;
	AS3_SELF(self);
	_loc7_ = 0;
	if (param1 == NULL) {
		param1 = FlxG_camera;
	}
	_loc2_ = (_t1 = self->x, (_t1 - AS3_INT((AS3_NN(FlxPoint *, AS3_NN(FlxCamera *, param1)->scroll)->x * AS3_NN(FlxPoint *, self->scrollFactor)->x))));
	_loc3_ = (_t2 = self->y, (_t2 - AS3_INT((AS3_NN(FlxPoint *, AS3_NN(FlxCamera *, param1)->scroll)->y * AS3_NN(FlxPoint *, self->scrollFactor)->y))));
	_loc2_ = AS3_INT((_loc2_ + (((_loc2_ > 0) ? 1e-7 : (-1e-7)))));
	_loc3_ = AS3_INT((_loc3_ + (((_loc3_ > 0) ? 1e-7 : (-1e-7)))));
	_loc4_ = ((_t3 = self->width, (_t3 != AS3_INT(self->width))) ? AS3_INT(self->width) : AS3_INT((self->width - 1)));
	_loc5_ = ((_t4 = self->height, (_t4 != AS3_INT(self->height))) ? AS3_INT(self->height) : AS3_INT((self->height - 1)));
	_loc6_ = FlxG_flashGfx;
	Graphics_clear((Graphics *)_loc6_);
	Graphics_moveTo((Graphics *)_loc6_, _loc2_, _loc3_);
	if (self->allowCollisions != 0) {
		if (self->allowCollisions != FlxObject_ANY) {
			_loc7_ = FlxG_PINK;
		}
		if (self->immovable) {
			_loc7_ = FlxG_GREEN;
		} else {
			_loc7_ = FlxG_RED;
		}
	} else {
		_loc7_ = FlxG_BLUE;
	}
	Graphics_lineStyle((Graphics *)_loc6_, 1, _loc7_, 0.5, false, "normal", NULL, NULL, 3);
	Graphics_lineTo((Graphics *)_loc6_, (_loc2_ + _loc4_), _loc3_);
	Graphics_lineTo((Graphics *)_loc6_, (_loc2_ + _loc4_), (_loc3_ + _loc5_));
	Graphics_lineTo((Graphics *)_loc6_, _loc2_, (_loc3_ + _loc5_));
	Graphics_lineTo((Graphics *)_loc6_, _loc2_, _loc3_);
	_t5 = AS3_NN(FlxCamera *, param1)->buffer, _t6 = as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix)), DisplayObject_drawOnto((DisplayObject *)FlxG_flashGfxSprite, _t5, false, _t6, false, as3_copy((ColorTransform[]){{1, 1, 1, 1, 0, 0, 0, 0}}, sizeof(ColorTransform)), NULL, NULL, false);
}

void FlxObject_followPath(FlxObject *self, FlxPath *param1, Number param2, uint32_t param3, bool param4)
{
	FlxObject *_t1;
	AS3_SELF(self);
	if ((int64_t)(AS3_NN(As3List *, AS3_NN(FlxPath *, param1)->nodes)->length) <= (int64_t)0) {
		FlxG_log(any_str("WARNING: Paths need at least one node in them to be followed."));
		return;
	}
	AS3_STORE_FIELD(FlxPath *, self, self->path, param1);
	_t1 = self, AS3_NN(FlxObject *, _t1)->pathSpeed = FlxU_abs(param2);
	self->_pathMode = param3;
	self->_pathRotate = param4;
	if ((self->_pathMode == FlxObject_PATH_BACKWARD) || (self->_pathMode == FlxObject_PATH_LOOP_BACKWARD)) {
		self->_pathNodeIndex = (int32_t)(uint32_t)(((int64_t)(AS3_NN(As3List *, AS3_NN(FlxPath *, self->path)->nodes)->length) - 1));
		self->_pathInc = (-1);
	} else {
		self->_pathNodeIndex = 0;
		self->_pathInc = 1;
	}
}

void FlxObject_stopFollowingPath(FlxObject *self, bool param1)
{
	AS3_SELF(self);
	self->pathSpeed = 0;
	if (param1 && (self->path != NULL)) {
		FlxPath_destroy((FlxPath *)self->path);
		AS3_STORE_FIELD(FlxPath *, self, self->path, NULL);
	}
}

FlxPoint *FlxObject_advancePath(FlxObject *self, bool param1)
{
	FlxPoint *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = NULL;
	if (param1) {
		_loc2_ = AS3_ITEM_TO(FlxPoint *, List_get(AS3_NN(FlxPath *, self->path)->nodes, self->_pathNodeIndex), List_getObj(AS3_NN(FlxPath *, self->path)->nodes, self->_pathNodeIndex), &FlxPoint_class);
		if (_loc2_ != NULL) {
			if ((((int32_t)(self->_pathMode) & (int32_t)(FlxObject_PATH_VERTICAL_ONLY))) == 0) {
				self->x = (AS3_NN(FlxPoint *, _loc2_)->x - (self->width * 0.5));
			}
			if ((((int32_t)(self->_pathMode) & (int32_t)(FlxObject_PATH_HORIZONTAL_ONLY))) == 0) {
				self->y = (AS3_NN(FlxPoint *, _loc2_)->y - (self->height * 0.5));
			}
		}
	}
	self->_pathNodeIndex += self->_pathInc;
	if ((((int32_t)(self->_pathMode) & (int32_t)(FlxObject_PATH_BACKWARD))) > 0) {
		if (self->_pathNodeIndex < 0) {
			self->_pathNodeIndex = 0;
			self->pathSpeed = 0;
		}
	} else if ((((int32_t)(self->_pathMode) & (int32_t)(FlxObject_PATH_LOOP_FORWARD))) > 0) {
		if ((int64_t)self->_pathNodeIndex >= (int64_t)(AS3_NN(As3List *, AS3_NN(FlxPath *, self->path)->nodes)->length)) {
			self->_pathNodeIndex = 0;
		}
	} else if ((((int32_t)(self->_pathMode) & (int32_t)(FlxObject_PATH_LOOP_BACKWARD))) > 0) {
		if (self->_pathNodeIndex < 0) {
			self->_pathNodeIndex = (int32_t)(uint32_t)(((int64_t)(AS3_NN(As3List *, AS3_NN(FlxPath *, self->path)->nodes)->length) - 1));
			if (self->_pathNodeIndex < 0) {
				self->_pathNodeIndex = 0;
			}
		}
	} else if ((((int32_t)(self->_pathMode) & (int32_t)(FlxObject_PATH_YOYO))) > 0) {
		if (self->_pathInc > 0) {
			if ((int64_t)self->_pathNodeIndex >= (int64_t)(AS3_NN(As3List *, AS3_NN(FlxPath *, self->path)->nodes)->length)) {
				self->_pathNodeIndex = (int32_t)(uint32_t)(((int64_t)(AS3_NN(As3List *, AS3_NN(FlxPath *, self->path)->nodes)->length) - 2));
				if (self->_pathNodeIndex < 0) {
					self->_pathNodeIndex = 0;
				}
				self->_pathInc = AS3_INT((-(Number)self->_pathInc));
			}
		} else if (self->_pathNodeIndex < 0) {
			self->_pathNodeIndex = 1;
			if ((int64_t)self->_pathNodeIndex >= (int64_t)(AS3_NN(As3List *, AS3_NN(FlxPath *, self->path)->nodes)->length)) {
				self->_pathNodeIndex = (int32_t)(uint32_t)(((int64_t)(AS3_NN(As3List *, AS3_NN(FlxPath *, self->path)->nodes)->length) - 1));
			}
			if (self->_pathNodeIndex < 0) {
				self->_pathNodeIndex = 0;
			}
			self->_pathInc = AS3_INT((-(Number)self->_pathInc));
		}
	} else if ((int64_t)self->_pathNodeIndex >= (int64_t)(AS3_NN(As3List *, AS3_NN(FlxPath *, self->path)->nodes)->length)) {
		self->_pathNodeIndex = (int32_t)(uint32_t)(((int64_t)(AS3_NN(As3List *, AS3_NN(FlxPath *, self->path)->nodes)->length) - 1));
		self->pathSpeed = 0;
	}
	return AS3_ITEM_TO(FlxPoint *, List_get(AS3_NN(FlxPath *, self->path)->nodes, self->_pathNodeIndex), List_getObj(AS3_NN(FlxPath *, self->path)->nodes, self->_pathNodeIndex), &FlxPoint_class);
	return NULL;
}

void FlxObject_updatePathMotion(FlxObject *self)
{
	FlxPoint *_loc1_ = NULL;
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	bool _loc4_ = false;
	bool _loc5_ = false;
	FlxObject *_t1;
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->_point)->x = (self->x + (self->width * 0.5));
	AS3_NN(FlxPoint *, self->_point)->y = (self->y + (self->height * 0.5));
	_loc1_ = AS3_ITEM_TO(FlxPoint *, List_get(AS3_NN(FlxPath *, self->path)->nodes, self->_pathNodeIndex), List_getObj(AS3_NN(FlxPath *, self->path)->nodes, self->_pathNodeIndex), &FlxPoint_class);
	_loc2_ = (AS3_NN(FlxPoint *, _loc1_)->x - AS3_NN(FlxPoint *, self->_point)->x);
	_loc3_ = (AS3_NN(FlxPoint *, _loc1_)->y - AS3_NN(FlxPoint *, self->_point)->y);
	_loc4_ = ((((int32_t)(self->_pathMode) & (int32_t)(FlxObject_PATH_HORIZONTAL_ONLY))) > 0);
	_loc5_ = ((((int32_t)(self->_pathMode) & (int32_t)(FlxObject_PATH_VERTICAL_ONLY))) > 0);
	if (_loc4_) {
		if ((((_loc2_ > 0) ? _loc2_ : (-_loc2_))) < (self->pathSpeed * FlxG_elapsed)) {
			_loc1_ = FlxObject_advancePath((FlxObject *)self, true);
		}
	} else if (_loc5_) {
		if ((((_loc3_ > 0) ? _loc3_ : (-_loc3_))) < (self->pathSpeed * FlxG_elapsed)) {
			_loc1_ = FlxObject_advancePath((FlxObject *)self, true);
		}
	} else if (Math_sqrt(((_loc2_ * _loc2_) + (_loc3_ * _loc3_))) < (self->pathSpeed * FlxG_elapsed)) {
		_loc1_ = FlxObject_advancePath((FlxObject *)self, true);
	}
	if (self->pathSpeed != 0) {
		AS3_NN(FlxPoint *, self->_point)->x = (self->x + (self->width * 0.5));
		AS3_NN(FlxPoint *, self->_point)->y = (self->y + (self->height * 0.5));
		if (_loc4_ || (AS3_NN(FlxPoint *, self->_point)->y == AS3_NN(FlxPoint *, _loc1_)->y)) {
			AS3_NN(FlxPoint *, self->velocity)->x = ((AS3_NN(FlxPoint *, self->_point)->x < AS3_NN(FlxPoint *, _loc1_)->x) ? self->pathSpeed : (-self->pathSpeed));
			if (AS3_NN(FlxPoint *, self->velocity)->x < 0) {
				self->pathAngle = (-90);
			} else {
				self->pathAngle = 90;
			}
			if (!_loc4_) {
				AS3_NN(FlxPoint *, self->velocity)->y = 0;
			}
		} else if (_loc5_ || (AS3_NN(FlxPoint *, self->_point)->x == AS3_NN(FlxPoint *, _loc1_)->x)) {
			AS3_NN(FlxPoint *, self->velocity)->y = ((AS3_NN(FlxPoint *, self->_point)->y < AS3_NN(FlxPoint *, _loc1_)->y) ? self->pathSpeed : (-self->pathSpeed));
			if (AS3_NN(FlxPoint *, self->velocity)->y < 0) {
				self->pathAngle = 0;
			} else {
				self->pathAngle = 180;
			}
			if (!_loc5_) {
				AS3_NN(FlxPoint *, self->velocity)->x = 0;
			}
		} else {
			_t1 = self, AS3_NN(FlxObject *, _t1)->pathAngle = FlxU_getAngle(self->_point, _loc1_);
			FlxU_rotatePoint(0, self->pathSpeed, 0, 0, self->pathAngle, self->velocity);
		}
		if (self->_pathRotate) {
			self->angularVelocity = 0;
			self->angularAcceleration = 0;
			self->angle = self->pathAngle;
		}
	}
}

bool FlxObject_overlaps(FlxObject *self, FlxBasic *param1, bool param2, FlxCamera *param3)
{
	bool _loc6_ = false;
	uint32_t _loc7_ = 0;
	As3List *_loc8_ = NULL;
	FlxObject *_loc4_ = NULL;
	FlxPoint *_loc5_ = NULL;
	As3List *_t1;
	uint32_t _t2;
	FlxBasic *_t3;
	AS3_SELF(self);
	_loc6_ = false;
	_loc7_ = 0;
	_loc8_ = NULL;
	if (as3_is((void *)param1, &FlxGroup_class)) {
		_loc6_ = false;
		_loc7_ = 0;
		_loc8_ = AS3_NN(FlxGroup *, (AS3_AS((void *)param1, FlxGroup)))->members;
		while ((int64_t)_loc7_ < (int64_t)4) {
			if (_t3 = AS3_ITEM_TO(FlxBasic *, (_t1 = _loc8_, _t2 = _loc7_++, List_get(_t1, (int32_t)(_t2))), (_t1 = _loc8_, _t2 = _loc7_++, List_getObj(_t1, (int32_t)(_t2))), &FlxBasic_class), V_FlxObject_overlaps(self, _t3, param2, param3)) {
				_loc6_ = true;
			}
		}
		return _loc6_;
	}
	if (as3_is((void *)param1, &FlxTilemap_class)) {
		return V_FlxObject_overlaps((AS3_AS((void *)param1, FlxTilemap)), (FlxBasic *)self, param2, param3);
	}
	_loc4_ = AS3_AS((void *)param1, FlxObject);
	if (!param2) {
		return (((((AS3_NN(FlxObject *, _loc4_)->x + AS3_NN(FlxObject *, _loc4_)->width) > self->x) && (AS3_NN(FlxObject *, _loc4_)->x < (self->x + self->width))) && ((AS3_NN(FlxObject *, _loc4_)->y + AS3_NN(FlxObject *, _loc4_)->height) > self->y)) && (AS3_NN(FlxObject *, _loc4_)->y < (self->y + self->height)));
	}
	if (param3 == NULL) {
		param3 = FlxG_camera;
	}
	_loc5_ = FlxObject_getScreenXY((FlxObject *)_loc4_, NULL, param3);
	FlxObject_getScreenXY((FlxObject *)self, self->_point, param3);
	return (((((AS3_NN(FlxPoint *, _loc5_)->x + AS3_NN(FlxObject *, _loc4_)->width) > AS3_NN(FlxPoint *, self->_point)->x) && (AS3_NN(FlxPoint *, _loc5_)->x < (AS3_NN(FlxPoint *, self->_point)->x + self->width))) && ((AS3_NN(FlxPoint *, _loc5_)->y + AS3_NN(FlxObject *, _loc4_)->height) > AS3_NN(FlxPoint *, self->_point)->y)) && (AS3_NN(FlxPoint *, _loc5_)->y < (AS3_NN(FlxPoint *, self->_point)->y + self->height)));
	return false;
}

bool FlxObject_overlapsAt(FlxObject *self, Number param1, Number param2, FlxBasic *param3, bool param4, FlxCamera *param5)
{
	bool _loc8_ = false;
	FlxBasic *_loc9_ = NULL;
	uint32_t _loc10_ = 0;
	As3List *_loc11_ = NULL;
	FlxTilemap *_loc12_ = NULL;
	FlxObject *_loc6_ = NULL;
	FlxPoint *_loc7_ = NULL;
	Number _t1;
	Number _t2;
	As3List *_t3;
	uint32_t _t4;
	FlxBasic *_t5;
	FlxPoint *_t6;
	Number _t7;
	FlxPoint *_t8;
	Number _t9;
	AS3_SELF(self);
	_loc8_ = false;
	_loc9_ = NULL;
	_loc10_ = 0;
	_loc11_ = NULL;
	_loc12_ = NULL;
	if (as3_is((void *)param3, &FlxGroup_class)) {
		_loc8_ = false;
		_loc10_ = 0;
		_loc11_ = AS3_NN(FlxGroup *, (AS3_AS((void *)param3, FlxGroup)))->members;
		while ((int64_t)_loc10_ < (int64_t)4) {
			if (_t1 = param1, _t2 = param2, _t5 = AS3_ITEM_TO(FlxBasic *, (_t3 = _loc11_, _t4 = _loc10_++, List_get(_t3, (int32_t)(_t4))), (_t3 = _loc11_, _t4 = _loc10_++, List_getObj(_t3, (int32_t)(_t4))), &FlxBasic_class), V_FlxObject_overlapsAt(self, _t1, _t2, _t5, param4, param5)) {
				_loc8_ = true;
			}
		}
		return _loc8_;
	}
	if (as3_is((void *)param3, &FlxTilemap_class)) {
		_loc12_ = AS3_AS((void *)param3, FlxTilemap);
		return V_FlxObject_overlapsAt(_loc12_, (AS3_NN(FlxTilemap *, _loc12_)->x - ((param1 - self->x))), (AS3_NN(FlxTilemap *, _loc12_)->y - ((param2 - self->y))), (FlxBasic *)self, param4, param5);
	}
	_loc6_ = AS3_AS((void *)param3, FlxObject);
	if (!param4) {
		return (((((AS3_NN(FlxObject *, _loc6_)->x + AS3_NN(FlxObject *, _loc6_)->width) > param1) && (AS3_NN(FlxObject *, _loc6_)->x < (param1 + self->width))) && ((AS3_NN(FlxObject *, _loc6_)->y + AS3_NN(FlxObject *, _loc6_)->height) > param2)) && (AS3_NN(FlxObject *, _loc6_)->y < (param2 + self->height)));
	}
	if (param5 == NULL) {
		param5 = FlxG_camera;
	}
	_loc7_ = FlxObject_getScreenXY((FlxObject *)_loc6_, NULL, param5);
	_t6 = self->_point, AS3_NN(FlxPoint *, _t6)->x = (_t7 = param1, (_t7 - AS3_INT((AS3_NN(FlxPoint *, AS3_NN(FlxCamera *, param5)->scroll)->x * AS3_NN(FlxPoint *, self->scrollFactor)->x))));
	_t8 = self->_point, AS3_NN(FlxPoint *, _t8)->y = (_t9 = param2, (_t9 - AS3_INT((AS3_NN(FlxPoint *, AS3_NN(FlxCamera *, param5)->scroll)->y * AS3_NN(FlxPoint *, self->scrollFactor)->y))));
	AS3_NN(FlxPoint *, self->_point)->x += ((AS3_NN(FlxPoint *, self->_point)->x > 0) ? 1e-7 : (-1e-7));
	AS3_NN(FlxPoint *, self->_point)->y += ((AS3_NN(FlxPoint *, self->_point)->y > 0) ? 1e-7 : (-1e-7));
	return (((((AS3_NN(FlxPoint *, _loc7_)->x + AS3_NN(FlxObject *, _loc6_)->width) > AS3_NN(FlxPoint *, self->_point)->x) && (AS3_NN(FlxPoint *, _loc7_)->x < (AS3_NN(FlxPoint *, self->_point)->x + self->width))) && ((AS3_NN(FlxPoint *, _loc7_)->y + AS3_NN(FlxObject *, _loc6_)->height) > AS3_NN(FlxPoint *, self->_point)->y)) && (AS3_NN(FlxPoint *, _loc7_)->y < (AS3_NN(FlxPoint *, self->_point)->y + self->height)));
	return false;
}

bool FlxObject_overlapsPoint(FlxObject *self, FlxPoint *param1, bool param2, FlxCamera *param3)
{
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	AS3_SELF(self);
	if (!param2) {
		return ((((AS3_NN(FlxPoint *, param1)->x > self->x) && (AS3_NN(FlxPoint *, param1)->x < (self->x + self->width))) && (AS3_NN(FlxPoint *, param1)->y > self->y)) && (AS3_NN(FlxPoint *, param1)->y < (self->y + self->height)));
	}
	if (param3 == NULL) {
		param3 = FlxG_camera;
	}
	_loc4_ = (AS3_NN(FlxPoint *, param1)->x - AS3_NN(FlxPoint *, AS3_NN(FlxCamera *, param3)->scroll)->x);
	_loc5_ = (AS3_NN(FlxPoint *, param1)->y - AS3_NN(FlxPoint *, AS3_NN(FlxCamera *, param3)->scroll)->y);
	FlxObject_getScreenXY((FlxObject *)self, self->_point, param3);
	return ((((_loc4_ > AS3_NN(FlxPoint *, self->_point)->x) && (_loc4_ < (AS3_NN(FlxPoint *, self->_point)->x + self->width))) && (_loc5_ > AS3_NN(FlxPoint *, self->_point)->y)) && (_loc5_ < (AS3_NN(FlxPoint *, self->_point)->y + self->height)));
	return false;
}

bool FlxObject_onScreen(FlxObject *self, FlxCamera *param1)
{
	AS3_SELF(self);
	if (param1 == NULL) {
		param1 = FlxG_camera;
	}
	FlxObject_getScreenXY((FlxObject *)self, self->_point, param1);
	return (((((AS3_NN(FlxPoint *, self->_point)->x + self->width) > 0) && (AS3_NN(FlxPoint *, self->_point)->x < AS3_NN(FlxCamera *, param1)->width)) && ((AS3_NN(FlxPoint *, self->_point)->y + self->height) > 0)) && (AS3_NN(FlxPoint *, self->_point)->y < AS3_NN(FlxCamera *, param1)->height));
	return false;
}

FlxPoint *FlxObject_getScreenXY(FlxObject *self, FlxPoint *param1, FlxCamera *param2)
{
	FlxPoint *_t1;
	Number _t2;
	FlxPoint *_t3;
	Number _t4;
	AS3_SELF(self);
	if (param1 == NULL) {
		param1 = FlxPoint_new(0, 0);
	}
	if (param2 == NULL) {
		param2 = FlxG_camera;
	}
	_t1 = param1, AS3_NN(FlxPoint *, _t1)->x = (_t2 = self->x, (_t2 - AS3_INT((AS3_NN(FlxPoint *, AS3_NN(FlxCamera *, param2)->scroll)->x * AS3_NN(FlxPoint *, self->scrollFactor)->x))));
	_t3 = param1, AS3_NN(FlxPoint *, _t3)->y = (_t4 = self->y, (_t4 - AS3_INT((AS3_NN(FlxPoint *, AS3_NN(FlxCamera *, param2)->scroll)->y * AS3_NN(FlxPoint *, self->scrollFactor)->y))));
	AS3_NN(FlxPoint *, param1)->x += ((AS3_NN(FlxPoint *, param1)->x > 0) ? 1e-7 : (-1e-7));
	AS3_NN(FlxPoint *, param1)->y += ((AS3_NN(FlxPoint *, param1)->y > 0) ? 1e-7 : (-1e-7));
	return param1;
	return NULL;
}

void FlxObject_flicker(FlxObject *self, Number param1)
{
	AS3_SELF(self);
	self->_flickerTimer = param1;
	if (self->_flickerTimer == 0) {
		self->_flicker = false;
	}
}

bool FlxObject_get_flickering(FlxObject *self)
{
	AS3_SELF(self);
	return (self->_flickerTimer != 0);
	return false;
}

bool FlxObject_get_solid(FlxObject *self)
{
	AS3_SELF(self);
	return ((int64_t)(((int32_t)(self->allowCollisions) & (int32_t)(FlxObject_ANY))) > (int64_t)FlxObject_NONE);
	return false;
}

void FlxObject_set_solid(FlxObject *self, bool param1)
{
	AS3_SELF(self);
	if (param1) {
		self->allowCollisions = FlxObject_ANY;
	} else {
		self->allowCollisions = FlxObject_NONE;
	}
}

FlxPoint *FlxObject_getMidpoint(FlxObject *self, FlxPoint *param1)
{
	AS3_SELF(self);
	if (param1 == NULL) {
		param1 = FlxPoint_new(0, 0);
	}
	AS3_NN(FlxPoint *, param1)->x = (self->x + (self->width * 0.5));
	AS3_NN(FlxPoint *, param1)->y = (self->y + (self->height * 0.5));
	return param1;
	return NULL;
}

void FlxObject_reset(FlxObject *self, Number param1, Number param2)
{
	AS3_SELF(self);
	FlxBasic_revive((FlxBasic *)self);
	self->touching = FlxObject_NONE;
	self->wasTouching = FlxObject_NONE;
	self->x = param1;
	self->y = param2;
	AS3_NN(FlxPoint *, self->last)->x = self->x;
	AS3_NN(FlxPoint *, self->last)->y = self->y;
	AS3_NN(FlxPoint *, self->velocity)->x = 0;
	AS3_NN(FlxPoint *, self->velocity)->y = 0;
}

bool FlxObject_isTouching(FlxObject *self, uint32_t param1)
{
	AS3_SELF(self);
	return ((int64_t)(((int32_t)(self->touching) & (int32_t)(param1))) > (int64_t)FlxObject_NONE);
	return false;
}

bool FlxObject_justTouched(FlxObject *self, uint32_t param1)
{
	AS3_SELF(self);
	return (((int64_t)(((int32_t)(self->touching) & (int32_t)(param1))) > (int64_t)FlxObject_NONE) && ((int64_t)(((int32_t)(self->wasTouching) & (int32_t)(param1))) <= (int64_t)FlxObject_NONE));
	return false;
}

void FlxObject_hurt(FlxObject *self, Number param1)
{
	AS3_SELF(self);
	self->health -= param1;
	if (self->health <= 0) {
		V_FlxBasic_kill(self);
	}
}

bool FlxObject_inited;
void FlxObject_static_init(void)
{
	if (FlxObject_inited)
		return;
	FlxObject_inited = true;
	FlxObject_CEILING = FlxObject_UP;
	FlxObject_FLOOR = FlxObject_DOWN;
	FlxObject_WALL = AS3_UINT(((int32_t)(FlxObject_LEFT) | (int32_t)(FlxObject_RIGHT)));
	FlxObject_ANY = AS3_UINT(((((int32_t)(FlxObject_LEFT) | (int32_t)(FlxObject_RIGHT)) | (int32_t)(FlxObject_UP)) | (int32_t)(FlxObject_DOWN)));
	FlxObject__pZero = FlxPoint_new(0, 0);
}
