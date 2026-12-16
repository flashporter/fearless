/* org/flixel/FlxU.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class FlxU_class = {
	"FlxU", NULL, (void *(*)(void))FlxU_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

FlxU *FlxU_new(void)
{
	FlxU *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxU_class;
	FlxU_ctor(self);
	return self;
}

void FlxU_ctor(FlxU *self)
{
	/* super() */ (void)0;
}

void FlxU_openURL(const char *param1)
{
	URLRequest *_t1;
	_t1 = URLRequest_new(param1), pkgfn_navigateToURL_call(_t1, "_blank");
}

Number FlxU_abs(Number param1)
{
	return ((param1 > 0) ? param1 : (-param1));
	return NAN;
}

Number FlxU_floor(Number param1)
{
	Number _loc2_ = NAN;
	_loc2_ = AS3_INT(param1);
	return ((param1 > 0) ? _loc2_ : (((_loc2_ != param1) ? (_loc2_ - 1) : _loc2_)));
	return NAN;
}

Number FlxU_ceil(Number param1)
{
	Number _loc2_ = NAN;
	_loc2_ = AS3_INT(param1);
	return ((param1 > 0) ? (((_loc2_ != param1) ? (_loc2_ + 1) : _loc2_)) : _loc2_);
	return NAN;
}

Number FlxU_round(Number param1)
{
	Number _loc2_ = NAN;
	_loc2_ = AS3_INT((param1 + (((param1 > 0) ? 0.5 : (-0.5)))));
	return ((param1 > 0) ? _loc2_ : (((_loc2_ != param1) ? (_loc2_ - 1) : _loc2_)));
	return NAN;
}

Number FlxU_min(Number param1, Number param2)
{
	return ((param1 <= param2) ? param1 : param2);
	return NAN;
}

Number FlxU_max(Number param1, Number param2)
{
	return ((param1 >= param2) ? param1 : param2);
	return NAN;
}

Number FlxU_bound(Number param1, Number param2, Number param3)
{
	Number _loc4_ = NAN;
	_loc4_ = ((param1 < param2) ? param2 : param1);
	return ((_loc4_ > param3) ? param3 : _loc4_);
	return NAN;
}

Number FlxU_srand(Number param1)
{
	return ((Number)(as3_mod(((Number)69621 * (AS3_INT((param1 * 2147483647)))), 2147483647)) / 2147483647);
	return NAN;
}

As3List *FlxU_shuffle(As3List *param1, uint32_t param2)
{
	uint32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	Any _loc6_ = ANY_NULL;
	uint32_t _loc3_ = 0;
	_loc4_ = 0;
	_loc5_ = 0;
	_loc6_ = any_obj(NULL);
	_loc3_ = 0;
	while (_loc3_ < param2) {
		_loc4_ = AS3_UINT((Math_random() * AS3_NN(As3List *, param1)->length));
		_loc5_ = AS3_UINT((Math_random() * AS3_NN(As3List *, param1)->length));
		_loc6_ = List_get(param1, (int32_t)(_loc5_));
		List_set(param1, (int32_t)(_loc5_), List_get(param1, (int32_t)(_loc4_)));
		List_set(param1, (int32_t)(_loc4_), _loc6_);
		_loc3_++;
	}
	return param1;
	return NULL;
}

Any FlxU_getRandom(As3List *param1, uint32_t param2, uint32_t param3)
{
	uint32_t _loc4_ = 0;
	As3List *_t1;
	uint32_t _t2;
	int64_t _t3;
	_loc4_ = 0;
	if (param1 != NULL) {
		_loc4_ = param3;
		if (((int64_t)_loc4_ == (int64_t)0) || ((int64_t)_loc4_ > (int64_t)((int64_t)(AS3_NN(As3List *, param1)->length) - param2))) {
			_loc4_ = (uint32_t)(((int64_t)(AS3_NN(As3List *, param1)->length) - param2));
		}
		if ((int64_t)_loc4_ > (int64_t)0) {
			return (_t1 = param1, _t3 = (_t2 = param2, ((int64_t)_t2 + (AS3_UINT((Math_random() * _loc4_))))), List_get(_t1, (int32_t)(uint32_t)(_t3)));
		}
	}
	return any_obj(NULL);
	return ANY_NULL;
}

uint32_t FlxU_getTicks(void)
{
	return AS3_UINT(as3_getTimer());
	return 0;
}

const char *FlxU_formatTicks(uint32_t param1, uint32_t param2)
{
	return AS3_CAT(as3_num_str(((Number)(((int64_t)param2 - param1)) / 1000)), "s");
	return NULL;
}

uint32_t FlxU_makeColor(uint32_t param1, uint32_t param2, uint32_t param3, Number param4)
{
	return AS3_UINT((((((int32_t)((uint32_t)((AS3_INT((((param4 > 1) ? param4 : (param4 * 255)))) & 0xFF)) << (24 & 31))) | ((int32_t)((uint32_t)(((int32_t)(param1) & 0xFF)) << (16 & 31)))) | ((int32_t)((uint32_t)(((int32_t)(param2) & 0xFF)) << (8 & 31)))) | ((int32_t)(param3) & 0xFF)));
	return 0;
}

uint32_t FlxU_makeColorFromHSB(Number param1, Number param2, Number param3, Number param4)
{
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	int32_t _loc8_ = 0;
	Number _loc9_ = NAN;
	Number _loc10_ = NAN;
	Number _loc11_ = NAN;
	Number _loc12_ = NAN;
	int32_t _t1;
	int32_t _t2;
	int32_t _t3;
	_loc5_ = NAN;
	_loc6_ = NAN;
	_loc7_ = NAN;
	_loc8_ = 0;
	_loc9_ = NAN;
	_loc10_ = NAN;
	_loc11_ = NAN;
	_loc12_ = NAN;
	if (param2 == 0) {
		_loc5_ = param3;
		_loc6_ = param3;
		_loc7_ = param3;
	} else {
		if (param1 == 360) {
			param1 = 0;
		}
		_loc8_ = AS3_INT(((Number)param1 / 60));
		_loc9_ = (((Number)param1 / 60) - _loc8_);
		_loc10_ = (param3 * ((1 - param2)));
		_loc11_ = (param3 * ((1 - (param2 * _loc9_))));
		_loc12_ = (param3 * ((1 - (param2 * ((1 - _loc9_))))));
		switch (_loc8_) {
		case 0:
			_loc5_ = param3;
			_loc6_ = _loc12_;
			_loc7_ = _loc10_;
			break;
		case 1:
			_loc5_ = _loc11_;
			_loc6_ = param3;
			_loc7_ = _loc10_;
			break;
		case 2:
			_loc5_ = _loc10_;
			_loc6_ = param3;
			_loc7_ = _loc12_;
			break;
		case 3:
			_loc5_ = _loc10_;
			_loc6_ = _loc11_;
			_loc7_ = param3;
			break;
		case 4:
			_loc5_ = _loc12_;
			_loc6_ = _loc10_;
			_loc7_ = param3;
			break;
		case 5:
			_loc5_ = param3;
			_loc6_ = _loc10_;
			_loc7_ = _loc11_;
			break;
		default:
			_loc5_ = 0;
			_loc6_ = 0;
			_loc7_ = 0;
			;
		}
	}
	return AS3_UINT((_t3 = (_t2 = (_t1 = ((int32_t)((uint32_t)((AS3_INT((((param4 > 1) ? param4 : (param4 * 255)))) & 0xFF)) << (24 & 31))), (_t1 | ((int32_t)((uint32_t)(int32_t)(AS3_UINT((_loc5_ * 255))) << (16 & 31))))), (_t2 | ((int32_t)((uint32_t)(int32_t)(AS3_UINT((_loc6_ * 255))) << (8 & 31))))), (_t3 | (int32_t)(AS3_UINT((_loc7_ * 255))))));
	return 0;
}

As3List *FlxU_getRGBA(uint32_t param1, As3List *param2)
{
	As3List *_t1;
	Number _t2;
	if (param2 == NULL) {
		param2 = List_new();
	}
	List_set(param2, 0, any_num((AS3_SAR((int32_t)(param1), 16) & 0xFF)));
	List_set(param2, 1, any_num((AS3_SAR((int32_t)(param1), 8) & 0xFF)));
	List_set(param2, 2, any_num(((int32_t)(param1) & 0xFF)));
	_t1 = param2, _t2 = ((Number)(AS3_SAR((int32_t)(param1), 24) & 0xFF) / 255), List_set(_t1, 3, any_num(_t2));
	return param2;
	return NULL;
}

As3List *FlxU_getHSB(uint32_t param1, As3List *param2)
{
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	Number _loc8_ = NAN;
	Number _loc9_ = NAN;
	As3List *_t1;
	Number _t2;
	if (param2 == NULL) {
		param2 = List_new();
	}
	_loc3_ = ((Number)(AS3_SAR((int32_t)(param1), 16) & 0xFF) / 255);
	_loc4_ = ((Number)(AS3_SAR((int32_t)(param1), 8) & 0xFF) / 255);
	_loc5_ = ((Number)((int32_t)(param1) & 0xFF) / 255);
	_loc6_ = ((_loc3_ > _loc4_) ? _loc3_ : _loc4_);
	_loc7_ = ((_loc6_ > _loc5_) ? _loc6_ : _loc5_);
	_loc6_ = ((_loc3_ > _loc4_) ? _loc4_ : _loc3_);
	_loc8_ = ((_loc6_ > _loc5_) ? _loc5_ : _loc6_);
	_loc9_ = (_loc7_ - _loc8_);
	List_set(param2, 2, any_num(_loc7_));
	List_set(param2, 1, any_num(0));
	List_set(param2, 0, any_num(0));
	if (_loc7_ != 0) {
		List_set(param2, 1, any_num(((Number)_loc9_ / _loc7_)));
	}
	if (!any_eq(List_get(param2, 1), any_num(0))) {
		if (_loc3_ == _loc7_) {
			List_set(param2, 0, any_num(((Number)((_loc4_ - _loc5_)) / _loc9_)));
		} else if (_loc4_ == _loc7_) {
			List_set(param2, 0, any_num((2 + ((Number)((_loc5_ - _loc3_)) / _loc9_))));
		} else if (_loc5_ == _loc7_) {
			List_set(param2, 0, any_num((4 + ((Number)((_loc3_ - _loc4_)) / _loc9_))));
		}
		List_set(param2, 0, any_num((any_to_num(List_get(param2, 0)) * 60)));
		if (any_to_num(List_get(param2, 0)) < 0) {
			List_set(param2, 0, any_add(List_get(param2, 0), any_num(360)));
		}
	}
	_t1 = param2, _t2 = ((Number)(AS3_SAR((int32_t)(param1), 24) & 0xFF) / 255), List_set(_t1, 3, any_num(_t2));
	return param2;
	return NULL;
}

const char *FlxU_formatTime(Number param1, bool param2)
{
	const char *_loc3_ = NULL;
	int32_t _loc4_ = 0;
	As3StrOwn _loc3__own = {0};
	Number _t1;
	_loc3_ = AS3_CAT(as3_num_str(AS3_INT(((Number)param1 / 60))), ":");
	_loc4_ = AS3_INT(as3_mod(AS3_INT(param1), 60));
	if (_loc4_ < 10) {
		_loc3_ = AS3_CAT_OWN(&_loc3__own, _loc3_, "0");
	}
	_loc3_ = AS3_CAT_OWN(&_loc3__own, as3_str_or_empty(_loc3_), as3_num_str(_loc4_));
	if (param2) {
		_loc3_ = AS3_CAT_OWN(&_loc3__own, _loc3_, ".");
		_loc4_ = AS3_INT((((_t1 = param1, (_t1 - AS3_INT(param1)))) * 100));
		if (_loc4_ < 10) {
			_loc3_ = AS3_CAT_OWN(&_loc3__own, _loc3_, "0");
		}
		_loc3_ = AS3_CAT_OWN(&_loc3__own, as3_str_or_empty(_loc3_), as3_num_str(_loc4_));
	}
	return _loc3_;
	return NULL;
}

const char *FlxU_formatArray(As3List *param1)
{
	const char *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	As3List *_t1;
	uint32_t _t2;
	As3StrOwn _loc2__own = {0};
	if ((param1 == NULL) || ((int64_t)(AS3_NN(As3List *, param1)->length) <= (int64_t)0)) {
		return "";
	}
	_loc2_ = any_to_str(List_get(param1, 0));
	_loc3_ = 0;
	_loc4_ = AS3_NN(As3List *, param1)->length;
	while (_loc3_ < _loc4_) {
		_loc2_ = AS3_CAT_OWN(&_loc2__own, _loc2_, AS3_CAT(", ", any_to_str((_t1 = param1, _t2 = _loc3_++, List_get(_t1, (int32_t)(_t2))))));
	}
	return _loc2_;
	return NULL;
}

const char *FlxU_formatMoney(Number param1, bool param2, bool param3)
{
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	const char *_loc6_ = NULL;
	const char *_loc7_ = NULL;
	const char *_loc8_ = NULL;
	int32_t _t1;
	int32_t _t2;
	_loc4_ = 0;
	_loc5_ = AS3_INT(param1);
	_loc6_ = "";
	_loc7_ = "";
	_loc8_ = "";
	while (_loc5_ > 0) {
		if ((as3_strlen(AS3_NN(const char *, _loc6_)) > 0) && (as3_strlen(AS3_NN(const char *, _loc7_)) <= 0)) {
			if (param3) {
				_loc7_ = ",";
			} else {
				_loc7_ = ".";
			}
		}
		_loc8_ = "";
		_loc4_ = AS3_INT((_t1 = _loc5_, (_t1 - ((Number)(AS3_INT(((Number)_loc5_ / 1000))) * 1000))));
		_loc5_ = AS3_INT(((Number)_loc5_ / 1000));
		if (_loc5_ > 0) {
			if (_loc4_ < 100) {
				_loc8_ = AS3_CAT(_loc8_, "0");
			}
			if (_loc4_ < 10) {
				_loc8_ = AS3_CAT(_loc8_, "0");
			}
		}
		_loc6_ = AS3_CAT(as3_str_or_empty(_loc8_), as3_num_str(_loc4_), _loc7_, _loc6_);
	}
	if (param2) {
		_loc5_ = AS3_INT((_t2 = AS3_INT((param1 * 100)), (_t2 - ((Number)(AS3_INT(param1)) * 100))));
		_loc6_ = AS3_CAT(_loc6_, AS3_CAT(as3_str_or_empty(((param3 ? "." : ","))), as3_num_str(_loc5_)));
		if (_loc5_ < 10) {
			_loc6_ = AS3_CAT(_loc6_, "0");
		}
	}
	return _loc6_;
	return NULL;
}

const char *FlxU_getClassName(Any param1, bool param2)
{
	const char *_loc3_ = NULL;
	_loc3_ = any_className(param1);
	_loc3_ = as3_str_replace(AS3_NN(const char *, _loc3_), any_str("::"), any_str("."));
	if (param2) {
		_loc3_ = as3_str_substr(AS3_NN(const char *, _loc3_), (Number)(((int64_t)(as3_str_lastIndexOf(AS3_NN(const char *, _loc3_), ".", 0x7fffffff)) + 1)), 0x7fffffff);
	}
	return _loc3_;
	return NULL;
}

bool FlxU_compareClassNames(Any param1, Any param2)
{
	return as3_streq(any_className(param1), any_className(param2));
	return false;
}

const void *FlxU_getClass(const char *param1)
{
	Any _t1;
	return ((_t1 = any_classref(as3_getDefinitionByName(param1))), _t1.tag == ANY_T_CLASS ? any_to_classref(_t1) : NULL);
	return NULL;
}

Number FlxU_computeVelocity(Number param1, Number param2, Number param3, Number param4)
{
	Number _loc5_ = NAN;
	_loc5_ = NAN;
	if (param2 != 0) {
		param1 += (param2 * FlxG_elapsed);
	} else if (param3 != 0) {
		_loc5_ = (param3 * FlxG_elapsed);
		if ((param1 - _loc5_) > 0) {
			param1 -= _loc5_;
		} else if ((param1 + _loc5_) < 0) {
			param1 += _loc5_;
		} else {
			param1 = 0;
		}
	}
	if ((param1 != 0) && (param4 != 10000)) {
		if (param1 > param4) {
			param1 = param4;
		} else if (param1 < (-param4)) {
			param1 = (-param4);
		}
	}
	return param1;
	return NAN;
}

FlxPoint *FlxU_rotatePoint(Number param1, Number param2, Number param3, Number param4, Number param5, FlxPoint *param6)
{
	Number _loc7_ = NAN;
	Number _loc8_ = NAN;
	Number _loc9_ = NAN;
	Number _loc10_ = NAN;
	Number _loc11_ = NAN;
	_loc7_ = 0;
	_loc8_ = 0;
	_loc9_ = (param5 * (-0.017453293));
	while (_loc9_ < (-3.14159265)) {
		_loc9_ += 6.28318531;
	}
	while (_loc9_ > 3.14159265) {
		_loc9_ -= 6.28318531;
	}
	if (_loc9_ < 0) {
		_loc7_ = ((1.27323954 * _loc9_) + ((0.405284735 * _loc9_) * _loc9_));
		if (_loc7_ < 0) {
			_loc7_ = ((0.225 * (((_loc7_ * (-_loc7_)) - _loc7_))) + _loc7_);
		} else {
			_loc7_ = ((0.225 * (((_loc7_ * _loc7_) - _loc7_))) + _loc7_);
		}
	} else {
		_loc7_ = ((1.27323954 * _loc9_) - ((0.405284735 * _loc9_) * _loc9_));
		if (_loc7_ < 0) {
			_loc7_ = ((0.225 * (((_loc7_ * (-_loc7_)) - _loc7_))) + _loc7_);
		} else {
			_loc7_ = ((0.225 * (((_loc7_ * _loc7_) - _loc7_))) + _loc7_);
		}
	}
	_loc9_ += 1.57079632;
	if (_loc9_ > 3.14159265) {
		_loc9_ -= 6.28318531;
	}
	if (_loc9_ < 0) {
		_loc8_ = ((1.27323954 * _loc9_) + ((0.405284735 * _loc9_) * _loc9_));
		if (_loc8_ < 0) {
			_loc8_ = ((0.225 * (((_loc8_ * (-_loc8_)) - _loc8_))) + _loc8_);
		} else {
			_loc8_ = ((0.225 * (((_loc8_ * _loc8_) - _loc8_))) + _loc8_);
		}
	} else {
		_loc8_ = ((1.27323954 * _loc9_) - ((0.405284735 * _loc9_) * _loc9_));
		if (_loc8_ < 0) {
			_loc8_ = ((0.225 * (((_loc8_ * (-_loc8_)) - _loc8_))) + _loc8_);
		} else {
			_loc8_ = ((0.225 * (((_loc8_ * _loc8_) - _loc8_))) + _loc8_);
		}
	}
	_loc10_ = (param1 - param3);
	_loc11_ = (param4 + param2);
	if (param6 == NULL) {
		param6 = FlxPoint_new(0, 0);
	}
	AS3_NN(FlxPoint *, param6)->x = ((param3 + (_loc8_ * _loc10_)) - (_loc7_ * _loc11_));
	AS3_NN(FlxPoint *, param6)->y = ((param4 - (_loc7_ * _loc10_)) - (_loc8_ * _loc11_));
	return param6;
	return NULL;
}

Number FlxU_getAngle(FlxPoint *param1, FlxPoint *param2)
{
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	Number _loc8_ = NAN;
	_loc3_ = (AS3_NN(FlxPoint *, param2)->x - AS3_NN(FlxPoint *, param1)->x);
	_loc4_ = (AS3_NN(FlxPoint *, param2)->y - AS3_NN(FlxPoint *, param1)->y);
	if ((_loc3_ == 0) && (_loc4_ == 0)) {
		return 0;
	}
	_loc5_ = (3.14159265 * 0.25);
	_loc6_ = (3 * _loc5_);
	_loc7_ = ((_loc4_ < 0) ? (-_loc4_) : _loc4_);
	_loc8_ = 0;
	if (_loc3_ >= 0) {
		_loc8_ = (_loc5_ - (_loc5_ * (((Number)((_loc3_ - _loc7_)) / ((_loc3_ + _loc7_))))));
	} else {
		_loc8_ = (_loc6_ - (_loc5_ * (((Number)((_loc3_ + _loc7_)) / ((_loc7_ - _loc3_))))));
	}
	_loc8_ = ((((_loc4_ < 0) ? (-_loc8_) : _loc8_)) * 57.2957796);
	if (_loc8_ > 90) {
		_loc8_ -= 270;
	} else {
		_loc8_ += 90;
	}
	return _loc8_;
	return NAN;
}

Number FlxU_getDistance(FlxPoint *param1, FlxPoint *param2)
{
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	_loc3_ = (AS3_NN(FlxPoint *, param1)->x - AS3_NN(FlxPoint *, param2)->x);
	_loc4_ = (AS3_NN(FlxPoint *, param1)->y - AS3_NN(FlxPoint *, param2)->y);
	return Math_sqrt(((_loc3_ * _loc3_) + (_loc4_ * _loc4_)));
	return NAN;
}

void FlxU_static_init(void)
{
}
