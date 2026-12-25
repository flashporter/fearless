/* com/greensock/OverwriteManager.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t OverwriteManager_mode;
bool OverwriteManager_enabled;
Number OverwriteManager_version = 6.1;
int32_t OverwriteManager_NONE = 0;
int32_t OverwriteManager_ALL_IMMEDIATE = 1;
int32_t OverwriteManager_AUTO = 2;
int32_t OverwriteManager_CONCURRENT = 3;
int32_t OverwriteManager_ALL_ONSTART = 4;
int32_t OverwriteManager_PREEXISTING = 5;

const As3Class OverwriteManager_class = {
	"OverwriteManager", NULL, (void *(*)(void))OverwriteManager_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "com.greensock::OverwriteManager",
};

OverwriteManager *OverwriteManager_new(void)
{
	OverwriteManager *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &OverwriteManager_class;
	OverwriteManager_ctor(self);
	return self;
}

void OverwriteManager_ctor(OverwriteManager *self)
{
	/* super() */ (void)0;
}

int32_t OverwriteManager_init(int32_t param1)
{
	if (TweenLite_version < 11.6) {
		as3_throw(any_obj(Error_new("Warning: Your TweenLite class needs to be updated to work with OverwriteManager (or you may need to clear your ASO files). Please download and install the latest version from http://www.tweenlite.com.", 0)));
	}
	TweenLite_overwriteManager = any_class(&OverwriteManager_class);
	OverwriteManager_mode = param1;
	OverwriteManager_enabled = true;
	return OverwriteManager_mode;
	return 0;
}

bool OverwriteManager_manageOverwrites(TweenLite *param1, Any param2, As3List *param3, int32_t param4)
{
	int32_t _loc5_ = 0;
	bool _loc6_ = false;
	TweenLite *_loc7_ = NULL;
	int32_t _loc13_ = 0;
	Number _loc14_ = NAN;
	Number _loc15_ = NAN;
	TweenCore *_loc16_ = NULL;
	Number _loc17_ = NAN;
	SimpleTimeline *_loc18_ = NULL;
	Number _loc8_ = NAN;
	As3List *_loc9_ = NULL;
	As3List *_loc10_ = NULL;
	Number _loc11_ = NAN;
	Number _loc12_ = NAN;
	Number _loc19_ = NAN;
	As3List *_t1;
	Number _t2;
	TweenLite *_t3;
	As3List *_t4;
	Number _t5;
	TweenLite *_t6;
	As3List *_t7;
	Number _t8;
	TweenCore *_t9;
	_loc5_ = 0;
	_loc6_ = false;
	_loc7_ = NULL;
	_loc13_ = 0;
	_loc14_ = NAN;
	_loc15_ = NAN;
	_loc16_ = NULL;
	_loc17_ = NAN;
	_loc18_ = NULL;
	if (param4 >= 4) {
		_loc13_ = (int32_t)(List_length(AS3_NN(As3List *, param3)));
		_loc5_ = 0;
		while (_loc5_ < _loc13_) {
			_loc7_ = AS3_ITEM_TO(TweenLite *, List_get(param3, _loc5_), List_getObj(param3, _loc5_), &TweenLite_class);
			if (_loc7_ != param1) {
				if (V_TweenCore_setEnabled(_loc7_, false, false)) {
					_loc6_ = true;
				}
			} else if (param4 == 5) {
				break;
			}
			_loc5_++;
		}
		return _loc6_;
	}
	_loc8_ = (AS3_NN(TweenLite *, param1)->cachedStartTime + 1e-10);
	_loc9_ = List_new();
	_loc10_ = List_new();
	_loc11_ = 0;
	_loc12_ = 0;
	_loc5_ = (int32_t)(List_length(AS3_NN(As3List *, param3)));
	while (--_loc5_ > (-1)) {
		_loc7_ = AS3_ITEM_TO(TweenLite *, List_get(param3, _loc5_), List_getObj(param3, _loc5_), &TweenLite_class);
		if (!((((_loc7_ == param1) || AS3_NN(TweenLite *, _loc7_)->gc) || (!(AS3_NN(TweenLite *, _loc7_)->initted) && ((_loc8_ - AS3_NN(TweenLite *, _loc7_)->cachedStartTime) <= 2e-10))))) {
			if (AS3_NN(TweenLite *, _loc7_)->timeline != AS3_NN(TweenLite *, param1)->timeline) {
				if (!(OverwriteManager_getGlobalPaused((TweenCore *)_loc7_))) {
					_t1 = _loc10_, _t2 = _loc19_ = _loc11_++, _t3 = _loc7_, List_setN(_t1, _t2, any_obj(_t3));
				}
			} else if ((((AS3_NN(TweenLite *, _loc7_)->cachedStartTime <= _loc8_) && (((AS3_NN(TweenLite *, _loc7_)->cachedStartTime + V_TweenCore_get_totalDuration(_loc7_)) + 1e-10) > _loc8_)) && !(AS3_NN(TweenLite *, _loc7_)->cachedPaused)) && !(((AS3_NN(TweenLite *, param1)->cachedDuration == 0) && ((_loc8_ - AS3_NN(TweenLite *, _loc7_)->cachedStartTime) <= 2e-10)))) {
				_t4 = _loc9_, _t5 = _loc19_ = _loc12_++, _t6 = _loc7_, List_setN(_t4, _t5, any_obj(_t6));
			}
		}
	}
	if (_loc11_ != 0) {
		_loc14_ = AS3_NN(TweenLite *, param1)->cachedTimeScale;
		_loc15_ = _loc8_;
		_loc18_ = AS3_NN(TweenLite *, param1)->timeline;
		while (_loc18_ != NULL) {
			_loc14_ *= AS3_NN(SimpleTimeline *, _loc18_)->cachedTimeScale;
			_loc15_ += AS3_NN(SimpleTimeline *, _loc18_)->cachedStartTime;
			_loc18_ = AS3_NN(SimpleTimeline *, _loc18_)->timeline;
		}
		_loc8_ = (_loc14_ * _loc15_);
		_loc5_ = AS3_INT(_loc11_);
		while (--_loc5_ > (-1)) {
			_loc16_ = AS3_ITEM_TO(TweenCore *, List_get(_loc10_, _loc5_), List_getObj(_loc10_, _loc5_), &TweenCore_class);
			_loc14_ = AS3_NN(TweenCore *, _loc16_)->cachedTimeScale;
			_loc15_ = AS3_NN(TweenCore *, _loc16_)->cachedStartTime;
			_loc18_ = AS3_NN(TweenCore *, _loc16_)->timeline;
			while (_loc18_ != NULL) {
				_loc14_ *= AS3_NN(SimpleTimeline *, _loc18_)->cachedTimeScale;
				_loc15_ += AS3_NN(SimpleTimeline *, _loc18_)->cachedStartTime;
				_loc18_ = AS3_NN(SimpleTimeline *, _loc18_)->timeline;
			}
			_loc17_ = (_loc14_ * _loc15_);
			if ((_loc17_ <= _loc8_) && (((((_loc17_ + (V_TweenCore_get_totalDuration(_loc16_) * _loc14_)) + 1e-10) > _loc8_) || (AS3_NN(TweenCore *, _loc16_)->cachedDuration == 0)))) {
				_t7 = _loc9_, _t8 = _loc19_ = _loc12_++, _t9 = _loc16_, List_setN(_t7, _t8, any_obj(_t9));
			}
		}
	}
	if (_loc12_ == 0) {
		return _loc6_;
	}
	_loc5_ = AS3_INT(_loc12_);
	if (param4 == 2) {
		while (--_loc5_ > (-1)) {
			_loc7_ = AS3_ITEM_TO(TweenLite *, List_get(_loc9_, _loc5_), List_getObj(_loc9_, _loc5_), &TweenLite_class);
			if (TweenLite_killVars((TweenLite *)_loc7_, param2, true)) {
				_loc6_ = true;
			}
			if ((AS3_NN(TweenLite *, _loc7_)->cachedPT1 == NULL) && AS3_NN(TweenLite *, _loc7_)->initted) {
				V_TweenCore_setEnabled(_loc7_, false, false);
			}
		}
	} else {
		while (--_loc5_ > (-1)) {
			if (V_TweenCore_setEnabled(((TweenLite *)any_cast(List_get(_loc9_, _loc5_), &TweenLite_class)), false, false)) {
				_loc6_ = true;
			}
		}
	}
	return _loc6_;
	return false;
}

bool OverwriteManager_getGlobalPaused(TweenCore *param1)
{
	bool _loc2_ = false;
	_loc2_ = false;
	while (param1 != NULL) {
		if (AS3_NN(TweenCore *, param1)->cachedPaused) {
			_loc2_ = true;
			break;
		}
		param1 = (TweenCore *)AS3_NN(TweenCore *, param1)->timeline;
	}
	return _loc2_;
	return false;
}

void OverwriteManager_static_init(void)
{
}
