/* org/flixel/FlxGroup.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t FlxGroup_ASCENDING = (-1);
int32_t FlxGroup_DESCENDING = 1;

static const GameVT FlxGroup_gvt = {
	.FlxBasic_destroy = (void *)FlxGroup_destroy,
	.FlxBasic_preUpdate = (void *)FlxGroup_preUpdate,
	.FlxBasic_update = (void *)FlxGroup_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)FlxGroup_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxGroup_kill,
};
static const As3GcRef FlxGroup_gcRefs[] = {
	{(uint16_t)offsetof(FlxGroup, cameras), 0},
	{(uint16_t)offsetof(FlxGroup, members), 0},
	{(uint16_t)offsetof(FlxGroup, _sortIndex), 0},
};
const As3Class FlxGroup_class = {
	"FlxGroup", &FlxBasic_class, NULL,
	.gvt = &FlxGroup_gvt,
	.gcRefs = FlxGroup_gcRefs,
	.gcRefCount = 3,
};

FlxGroup *FlxGroup_new(uint32_t param1)
{
	FlxGroup *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxGroup_class;
	self->length = NAN;
	FlxGroup_ctor(self, param1);
	return self;
}

void FlxGroup_ctor(FlxGroup *self, uint32_t param1)
{
	FlxGroup *_t1;
	SUPER(FlxBasic_ctor((FlxBasic *)self));
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(FlxGroup *, _t1), AS3_NN(FlxGroup *, _t1)->members, List_new());
	self->length = 0;
	self->_maxSize = param1;
	self->_marker = 0;
	AS3_STORE_FIELD(const char *, self, self->_sortIndex, NULL);
}

void FlxGroup_destroy(FlxGroup *self)
{
	FlxBasic *_loc1_ = NULL;
	uint32_t _loc2_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = 0;
	if (self->members != NULL) {
		_loc2_ = 0;
		while (_loc2_ < self->length) {
			_loc1_ = AS3_AS(any_to_inst((_t1 = self->members, _t2 = _loc2_++, List_get(_t1, (int32_t)(_t2)))), FlxBasic);
			if (_loc1_ != NULL) {
				V_FlxBasic_destroy(_loc1_);
			}
		}
		List_setLength(self->members, 0, ANY_UNDEF);
		AS3_STORE_FIELD(As3List *, self, self->members, NULL);
	}
	AS3_STORE_FIELD(const char *, self, self->_sortIndex, NULL);
}

void FlxGroup_preUpdate(FlxGroup *self)
{
	AS3_SELF(self);
}

void FlxGroup_update(FlxGroup *self)
{
	FlxBasic *_loc1_ = NULL;
	uint32_t _loc2_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = 0;
	while (_loc2_ < self->length) {
		_loc1_ = AS3_AS(any_to_inst((_t1 = self->members, _t2 = _loc2_++, List_get(_t1, (int32_t)(_t2)))), FlxBasic);
		if (((_loc1_ != NULL) && AS3_NN(FlxBasic *, _loc1_)->exists) && AS3_NN(FlxBasic *, _loc1_)->active) {
			V_FlxBasic_preUpdate(_loc1_);
			V_FlxBasic_update(_loc1_);
			V_FlxBasic_postUpdate(_loc1_);
		}
	}
}

void FlxGroup_draw(FlxGroup *self)
{
	FlxBasic *_loc1_ = NULL;
	uint32_t _loc2_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = 0;
	while (_loc2_ < self->length) {
		_loc1_ = AS3_AS(any_to_inst((_t1 = self->members, _t2 = _loc2_++, List_get(_t1, (int32_t)(_t2)))), FlxBasic);
		if (((_loc1_ != NULL) && AS3_NN(FlxBasic *, _loc1_)->exists) && AS3_NN(FlxBasic *, _loc1_)->visible) {
			V_FlxBasic_draw(_loc1_);
		}
	}
}

uint32_t FlxGroup_get_maxSize(FlxGroup *self)
{
	AS3_SELF(self);
	return self->_maxSize;
	return 0;
}

void FlxGroup_set_maxSize(FlxGroup *self, uint32_t param1)
{
	FlxBasic *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	As3List *_t1;
	uint32_t _t2;
	FlxGroup *_t3;
	AS3_SELF(self);
	_loc2_ = NULL;
	self->_maxSize = param1;
	if (self->_marker >= self->_maxSize) {
		self->_marker = 0;
	}
	if ((((int64_t)self->_maxSize == (int64_t)0) || (self->members == NULL)) || (self->_maxSize >= AS3_NN(As3List *, self->members)->length)) {
		return;
	}
	_loc3_ = self->_maxSize;
	_loc4_ = AS3_NN(As3List *, self->members)->length;
	while (_loc3_ < _loc4_) {
		_loc2_ = AS3_AS(any_to_inst((_t1 = self->members, _t2 = _loc3_++, List_get(_t1, (int32_t)(_t2)))), FlxBasic);
		if (_loc2_ != NULL) {
			V_FlxBasic_destroy(_loc2_);
		}
	}
	_t3 = self, AS3_NN(FlxGroup *, _t3)->length = (Number)(List_setLength(self->members, self->_maxSize, ANY_UNDEF));
}

FlxBasic *FlxGroup_add(FlxGroup *self, FlxBasic *param1)
{
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	if (List_indexOf(AS3_NN(As3List *, self->members), any_obj(param1)) >= 0) {
		return param1;
	}
	_loc2_ = 0;
	_loc3_ = AS3_NN(As3List *, self->members)->length;
	while (_loc2_ < _loc3_) {
		if (any_is_null(List_get(self->members, (int32_t)(_loc2_)))) {
			List_set(self->members, (int32_t)(_loc2_), any_obj(param1));
			if (_loc2_ >= self->length) {
				self->length = (Number)(((int64_t)_loc2_ + 1));
			}
			return param1;
		}
		_loc2_++;
	}
	if ((int64_t)self->_maxSize > (int64_t)0) {
		if (AS3_NN(As3List *, self->members)->length >= self->_maxSize) {
			return param1;
		}
		if (((Number)(AS3_NN(As3List *, self->members)->length) * 2) <= self->_maxSize) {
			List_setLength(self->members, AS3_UINT(((Number)(AS3_NN(As3List *, self->members)->length) * 2)), ANY_UNDEF);
		} else {
			List_setLength(self->members, self->_maxSize, ANY_UNDEF);
		}
	} else {
		List_setLength(self->members, AS3_UINT(((Number)(AS3_NN(As3List *, self->members)->length) * 2)), ANY_UNDEF);
	}
	List_set(self->members, (int32_t)(_loc2_), any_obj(param1));
	self->length = (Number)(((int64_t)_loc2_ + 1));
	return param1;
	return NULL;
}

FlxBasic *FlxGroup_recycle(FlxGroup *self, const void *param1)
{
	FlxBasic *_loc2_ = NULL;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc2_ = NULL;
	if ((int64_t)self->_maxSize > (int64_t)0) {
		if (self->length < self->_maxSize) {
			if (param1 == NULL) {
				return NULL;
			}
			return FlxGroup_add((FlxGroup *)self, AS3_AS(any_to_inst(as3_newv(param1, 0, NULL)), FlxBasic));
		}
		_loc2_ = AS3_ITEM_TO(FlxBasic *, (_t1 = self->members, _t2 = self->_marker++, List_get(_t1, (int32_t)(_t2))), (_t1 = self->members, _t2 = self->_marker++, List_getObj(_t1, (int32_t)(_t2))), &FlxBasic_class);
		if (self->_marker >= self->_maxSize) {
			self->_marker = 0;
		}
		return _loc2_;
	}
	_loc2_ = FlxGroup_getFirstAvailable((FlxGroup *)self, param1);
	if (_loc2_ != NULL) {
		return _loc2_;
	}
	if (param1 == NULL) {
		return NULL;
	}
	return FlxGroup_add((FlxGroup *)self, AS3_AS(any_to_inst(as3_newv(param1, 0, NULL)), FlxBasic));
	return NULL;
}

FlxBasic *FlxGroup_remove(FlxGroup *self, FlxBasic *param1, bool param2)
{
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc3_ = List_indexOf(AS3_NN(As3List *, self->members), any_obj(param1));
	if ((_loc3_ < 0) || ((int64_t)_loc3_ >= (int64_t)(AS3_NN(As3List *, self->members)->length))) {
		return NULL;
	}
	if (param2) {
		List_spliceDrop(AS3_NN(As3List *, self->members), _loc3_, 1, NULL);
		--self->length;
	} else {
		List_set(self->members, _loc3_, any_obj(NULL));
	}
	return param1;
	return NULL;
}

FlxBasic *FlxGroup_replace(FlxGroup *self, FlxBasic *param1, FlxBasic *param2)
{
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc3_ = List_indexOf(AS3_NN(As3List *, self->members), any_obj(param1));
	if ((_loc3_ < 0) || ((int64_t)_loc3_ >= (int64_t)(AS3_NN(As3List *, self->members)->length))) {
		return NULL;
	}
	List_set(self->members, _loc3_, any_obj(param2));
	return param2;
	return NULL;
}

void FlxGroup_sort(FlxGroup *self, const char *param1, int32_t param2)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_sortIndex, param1);
	self->_sortOrder = param2;
	List_sort(AS3_NN(As3List *, self->members), 1, any_fn(self, (void *)FlxGroup_sortHandler));
}

void FlxGroup_setAll(FlxGroup *self, const char *param1, Any param2, bool param3)
{
	FlxBasic *_loc4_ = NULL;
	uint32_t _loc5_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc5_ = 0;
	while (_loc5_ < self->length) {
		_loc4_ = AS3_AS(any_to_inst((_t1 = self->members, _t2 = _loc5_++, List_get(_t1, (int32_t)(_t2)))), FlxBasic);
		if (_loc4_ != NULL) {
			if (param3 && as3_is((void *)_loc4_, &FlxGroup_class)) {
				FlxGroup_setAll((FlxGroup *)(AS3_AS((void *)_loc4_, FlxGroup)), param1, param2, param3);
			} else {
				dyn_index_set_in(NULL, any_obj(_loc4_), any_str(param1), param2);
			}
		}
	}
}

void FlxGroup_callAll(FlxGroup *self, const char *param1, bool param2)
{
	FlxBasic *_loc3_ = NULL;
	uint32_t _loc4_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = 0;
	while (_loc4_ < self->length) {
		_loc3_ = AS3_AS(any_to_inst((_t1 = self->members, _t2 = _loc4_++, List_get(_t1, (int32_t)(_t2)))), FlxBasic);
		if (_loc3_ != NULL) {
			if (param2 && as3_is((void *)_loc3_, &FlxGroup_class)) {
				FlxGroup_callAll((FlxGroup *)(AS3_AS((void *)_loc3_, FlxGroup)), param1, param2);
			} else {
				dyn_call_index_in(NULL, any_obj(_loc3_), any_str(param1), 0, NULL);
			}
		}
	}
}

FlxBasic *FlxGroup_getFirstAvailable(FlxGroup *self, const void *param1)
{
	FlxBasic *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = 0;
	while (_loc3_ < self->length) {
		_loc2_ = AS3_AS(any_to_inst((_t1 = self->members, _t2 = _loc3_++, List_get(_t1, (int32_t)(_t2)))), FlxBasic);
		if (((_loc2_ != NULL) && !(AS3_NN(FlxBasic *, _loc2_)->exists)) && (((param1 == NULL) || as3_is_value(any_obj(_loc2_), any_classref(param1))))) {
			return _loc2_;
		}
	}
	return NULL;
	return NULL;
}

int32_t FlxGroup_getFirstNull(FlxGroup *self)
{
	FlxBasic *_loc1_ = NULL;
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = 0;
	_loc3_ = AS3_NN(As3List *, self->members)->length;
	while (_loc2_ < _loc3_) {
		if (any_is_null(List_get(self->members, (int32_t)(_loc2_)))) {
			return (int32_t)(_loc2_);
		}
		_loc2_++;
	}
	return (-1);
	return 0;
}

FlxBasic *FlxGroup_getFirstExtant(FlxGroup *self)
{
	FlxBasic *_loc1_ = NULL;
	uint32_t _loc2_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = 0;
	while (_loc2_ < self->length) {
		_loc1_ = AS3_AS(any_to_inst((_t1 = self->members, _t2 = _loc2_++, List_get(_t1, (int32_t)(_t2)))), FlxBasic);
		if ((_loc1_ != NULL) && AS3_NN(FlxBasic *, _loc1_)->exists) {
			return _loc1_;
		}
	}
	return NULL;
	return NULL;
}

FlxBasic *FlxGroup_getFirstAlive(FlxGroup *self)
{
	FlxBasic *_loc1_ = NULL;
	uint32_t _loc2_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = 0;
	while (_loc2_ < self->length) {
		_loc1_ = AS3_AS(any_to_inst((_t1 = self->members, _t2 = _loc2_++, List_get(_t1, (int32_t)(_t2)))), FlxBasic);
		if (((_loc1_ != NULL) && AS3_NN(FlxBasic *, _loc1_)->exists) && AS3_NN(FlxBasic *, _loc1_)->alive) {
			return _loc1_;
		}
	}
	return NULL;
	return NULL;
}

FlxBasic *FlxGroup_getFirstDead(FlxGroup *self)
{
	FlxBasic *_loc1_ = NULL;
	uint32_t _loc2_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = 0;
	while (_loc2_ < self->length) {
		_loc1_ = AS3_AS(any_to_inst((_t1 = self->members, _t2 = _loc2_++, List_get(_t1, (int32_t)(_t2)))), FlxBasic);
		if ((_loc1_ != NULL) && !(AS3_NN(FlxBasic *, _loc1_)->alive)) {
			return _loc1_;
		}
	}
	return NULL;
	return NULL;
}

int32_t FlxGroup_countLiving(FlxGroup *self)
{
	FlxBasic *_loc2_ = NULL;
	int32_t _loc1_ = 0;
	uint32_t _loc3_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = (-1);
	_loc3_ = 0;
	while (_loc3_ < self->length) {
		_loc2_ = AS3_AS(any_to_inst((_t1 = self->members, _t2 = _loc3_++, List_get(_t1, (int32_t)(_t2)))), FlxBasic);
		if (_loc2_ != NULL) {
			if (_loc1_ < 0) {
				_loc1_ = 0;
			}
			if (AS3_NN(FlxBasic *, _loc2_)->exists && AS3_NN(FlxBasic *, _loc2_)->alive) {
				_loc1_++;
			}
		}
	}
	return _loc1_;
	return 0;
}

int32_t FlxGroup_countDead(FlxGroup *self)
{
	FlxBasic *_loc2_ = NULL;
	int32_t _loc1_ = 0;
	uint32_t _loc3_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = (-1);
	_loc3_ = 0;
	while (_loc3_ < self->length) {
		_loc2_ = AS3_AS(any_to_inst((_t1 = self->members, _t2 = _loc3_++, List_get(_t1, (int32_t)(_t2)))), FlxBasic);
		if (_loc2_ != NULL) {
			if (_loc1_ < 0) {
				_loc1_ = 0;
			}
			if (!(AS3_NN(FlxBasic *, _loc2_)->alive)) {
				_loc1_++;
			}
		}
	}
	return _loc1_;
	return 0;
}

FlxBasic *FlxGroup_getRandom(FlxGroup *self, uint32_t param1, uint32_t param2)
{
	AS3_SELF(self);
	if ((int64_t)param2 == (int64_t)0) {
		param2 = AS3_UINT(self->length);
	}
	return AS3_AS(any_to_inst(FlxG_getRandom(self->members, param1, param2)), FlxBasic);
	return NULL;
}

void FlxGroup_clear(FlxGroup *self)
{
	FlxGroup *_t1;
	AS3_SELF(self);
	_t1 = self, AS3_NN(FlxGroup *, _t1)->length = (Number)(List_setLength(self->members, 0, ANY_UNDEF));
}

void FlxGroup_kill(FlxGroup *self)
{
	FlxBasic *_loc1_ = NULL;
	uint32_t _loc2_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = 0;
	while (_loc2_ < self->length) {
		_loc1_ = AS3_AS(any_to_inst((_t1 = self->members, _t2 = _loc2_++, List_get(_t1, (int32_t)(_t2)))), FlxBasic);
		if ((_loc1_ != NULL) && AS3_NN(FlxBasic *, _loc1_)->exists) {
			V_FlxBasic_kill(_loc1_);
		}
	}
	SUPER(FlxBasic_kill((FlxBasic *)self));
}

int32_t FlxGroup_sortHandler(FlxGroup *self, FlxBasic *param1, FlxBasic *param2)
{
	AS3_SELF(self);
	if (any_to_num(dyn_index_in(NULL, any_obj(param1), any_str(self->_sortIndex))) < any_to_num(dyn_index_in(NULL, any_obj(param2), any_str(self->_sortIndex)))) {
		return self->_sortOrder;
	}
	if (any_to_num(dyn_index_in(NULL, any_obj(param1), any_str(self->_sortIndex))) > any_to_num(dyn_index_in(NULL, any_obj(param2), any_str(self->_sortIndex)))) {
		return AS3_INT((-(Number)self->_sortOrder));
	}
	return 0;
	return 0;
}

void FlxGroup_static_init(void)
{
}
