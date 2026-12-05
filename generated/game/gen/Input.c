/* org/flixel/system/input/Input.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class Input_class = {
	"Input", NULL, (void *(*)(void))Input_new,
};

Input *Input_new(void)
{
	Input *self = as3_alloc_obj(sizeof *self);
	self->klass = &Input_class;
	AS3_STORE_WB_ANY(self->_lookup, ANY_NULL);
	self->_total = 256;
	Input_ctor(self);
	return self;
}

void Input_ctor(Input *self)
{
	/* super() */ (void)0;
	AS3_STORE_WB_ANY(self->_lookup, any_obj(Dict_new()));
	AS3_STORE_WB(As3List *, self->_map, List_newLength((Number)(self->_total)));
}

void Input_update(Input *self)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	static As3DynSite _ds6;
	static As3DynSite _ds7;
	static As3DynSite _ds8;
	Any _loc2_ = ANY_NULL;
	uint32_t _loc1_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc2_ = any_obj(NULL);
	_loc1_ = 0;
	while (_loc1_ < self->_total) {
		_loc2_ = (_t1 = self->_map, _t2 = _loc1_++, List_get(_t1, (int32_t)(_t2)));
		if (!any_is_null(_loc2_)) {
			if (any_eq(dyn_get_site(&_ds1, NULL, _loc2_, "last"), any_num((-1))) && any_eq(dyn_get_site(&_ds2, NULL, _loc2_, "current"), any_num((-1)))) {
				dyn_set_site(&_ds3, NULL, _loc2_, "current", any_num(0));
			} else if (any_eq(dyn_get_site(&_ds4, NULL, _loc2_, "last"), any_num(2)) && any_eq(dyn_get_site(&_ds5, NULL, _loc2_, "current"), any_num(2))) {
				dyn_set_site(&_ds6, NULL, _loc2_, "current", any_num(1));
			}
			dyn_set_site(&_ds7, NULL, _loc2_, "last", dyn_get_site(&_ds8, NULL, _loc2_, "current"));
		}
	}
}

void Input_reset(Input *self)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	Any _loc2_ = ANY_NULL;
	uint32_t _loc1_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc2_ = any_obj(NULL);
	_loc1_ = 0;
	while (_loc1_ < self->_total) {
		_loc2_ = (_t1 = self->_map, _t2 = _loc1_++, List_get(_t1, (int32_t)(_t2)));
		if (!any_is_null(_loc2_)) {
			dyn_index_set_in(NULL, any_obj(self), dyn_get_site(&_ds1, NULL, _loc2_, "name"), any_bool(false));
			dyn_set_site(&_ds2, NULL, _loc2_, "current", any_num(0));
			dyn_set_site(&_ds3, NULL, _loc2_, "last", any_num(0));
		}
	}
}

bool Input_pressed(Input *self, const char *param1)
{
	AS3_SELF(self);
	return any_to_bool(dyn_index_in(NULL, any_obj(self), any_str(param1)));
	return false;
}

bool Input_justPressed(Input *self, const char *param1)
{
	static As3DynSite _ds1;
	AS3_SELF(self);
	return any_eq(dyn_get_site(&_ds1, NULL, dyn_index_in(NULL, any_obj(self->_map), dyn_index_in(NULL, self->_lookup, any_str(param1))), "current"), any_num(2));
	return false;
}

bool Input_justReleased(Input *self, const char *param1)
{
	static As3DynSite _ds1;
	AS3_SELF(self);
	return any_eq(dyn_get_site(&_ds1, NULL, dyn_index_in(NULL, any_obj(self->_map), dyn_index_in(NULL, self->_lookup, any_str(param1))), "current"), any_num((-1)));
	return false;
}

As3List *Input_record(Input *self)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	Any _loc3_ = ANY_NULL;
	As3List *_loc1_ = NULL;
	uint32_t _loc2_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc3_ = any_obj(NULL);
	_loc1_ = NULL;
	_loc2_ = 0;
	while (_loc2_ < self->_total) {
		_loc3_ = (_t1 = self->_map, _t2 = _loc2_++, List_get(_t1, (int32_t)(_t2)));
		if (!((any_is_null(_loc3_) || any_eq(dyn_get_site(&_ds1, NULL, _loc3_, "current"), any_num(0))))) {
			if (_loc1_ == NULL) {
				_loc1_ = List_new();
			}
			List_push(AS3_NN(As3List *, _loc1_), any_obj(Dict_of(2, "code", any_num(((int64_t)_loc2_ - 1)), "value", dyn_get_site(&_ds2, NULL, _loc3_, "current"))));
		}
	}
	return _loc1_;
	return NULL;
}

void Input_playback(Input *self, As3List *param1)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	Any _loc4_ = ANY_NULL;
	Any _loc5_ = ANY_NULL;
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc4_ = any_obj(NULL);
	_loc5_ = any_obj(NULL);
	_loc2_ = 0;
	_loc3_ = AS3_NN(As3List *, param1)->length;
	while (_loc2_ < _loc3_) {
		_loc4_ = (_t1 = param1, _t2 = _loc2_++, List_get(_t1, (int32_t)(_t2)));
		_loc5_ = dyn_index_in(NULL, any_obj(self->_map), dyn_get_site(&_ds1, NULL, _loc4_, "code"));
		dyn_set_site(&_ds2, NULL, _loc5_, "current", dyn_get_site(&_ds3, NULL, _loc4_, "value"));
		if (any_to_num(dyn_get_site(&_ds4, NULL, _loc4_, "value")) > 0) {
			dyn_index_set_in(NULL, any_obj(self), dyn_get_site(&_ds5, NULL, _loc5_, "name"), any_bool(true));
		}
	}
}

int32_t Input_getKeyCode(Input *self, const char *param1)
{
	AS3_SELF(self);
	return AS3_INT(any_to_num(dyn_index_in(NULL, self->_lookup, any_str(param1))));
	return 0;
}

bool Input_any(Input *self)
{
	static As3DynSite _ds1;
	Any _loc2_ = ANY_NULL;
	uint32_t _loc1_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc2_ = any_obj(NULL);
	_loc1_ = 0;
	while (_loc1_ < self->_total) {
		_loc2_ = (_t1 = self->_map, _t2 = _loc1_++, List_get(_t1, (int32_t)(_t2)));
		if (!any_is_null(_loc2_) && (any_to_num(dyn_get_site(&_ds1, NULL, _loc2_, "current")) > 0)) {
			return true;
		}
	}
	return false;
	return false;
}

int32_t Input_anyJust(Input *self, uint32_t param1)
{
	static As3DynSite _ds1;
	Any _loc2_ = ANY_NULL;
	AS3_SELF(self);
	_loc2_ = any_obj(NULL);
	while (param1 < self->_total) {
		_loc2_ = List_get(self->_map, (int32_t)(param1));
		if (!any_is_null(_loc2_) && any_eq(dyn_get_site(&_ds1, NULL, _loc2_, "current"), any_num(2))) {
			return (int32_t)(param1);
		}
		param1++;
	}
	return (-1);
	return 0;
}

void Input_addKey(Input *self, const char *param1, uint32_t param2)
{
	AS3_SELF(self);
	dyn_index_set_in(NULL, self->_lookup, any_str(param1), any_num(param2));
	List_set(self->_map, (int32_t)(param2), any_obj(Dict_of(3, "name", any_str(param1), "current", any_num(0), "last", any_num(0))));
}

void Input_destroy(Input *self)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_lookup, any_obj(NULL));
	AS3_STORE_WB(As3List *, self->_map, NULL);
}

void Input_static_init(void)
{
}
