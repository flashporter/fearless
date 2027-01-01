/* com/newgrounds/encoders/BaseN.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *BaseN_DEFAULT_HASH = "0123456789abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ`~@#$%^&*()+|;/";

static const As3GcRef BaseN_gcRefs[] = {
	{(uint16_t)offsetof(BaseN, _hash), 0},
	{(uint16_t)offsetof(BaseN, _reverseHash), 0},
};
const As3Class BaseN_class = {
	"BaseN", NULL, NULL,
	.gcRefs = BaseN_gcRefs,
	.gcRefCount = 2,
	.qualified = "com.newgrounds.encoders::BaseN",
};

BaseN *BaseN_new(const char *param1)
{
	BaseN *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &BaseN_class;
	BaseN_ctor(self, param1);
	return self;
}

void BaseN_ctor(BaseN *self, const char *param1)
{
	uint32_t _loc2_ = 0;
	BaseN *_t1;
	As3Dict *_t2;
	const char *_t3;
	uint32_t _t4;
	/* super() */ (void)0;
	if (as3_str_truthy(param1)) {
		AS3_STORE_FIELD(const char *, self, self->_hash, param1);
	} else {
		AS3_STORE_FIELD(const char *, self, self->_hash, BaseN_DEFAULT_HASH);
	}
	self->_base = AS3_UINT(as3_strlen(AS3_NN(const char *, self->_hash)));
	_t1 = self, AS3_STORE_FIELD(As3Dict *, AS3_NN(BaseN *, _t1), AS3_NN(BaseN *, _t1)->_reverseHash, Dict_new());
	_loc2_ = 0;
	while ((int64_t)_loc2_ < (int64_t)(as3_strlen(AS3_NN(const char *, self->_hash)))) {
		_t2 = self->_reverseHash, _t3 = as3_str_charAt(AS3_NN(const char *, self->_hash), (Number)(_loc2_)), _t4 = _loc2_, Dict_set(_t2, any_str(_t3), any_num(_t4));
		_loc2_++;
	}
}

const char *BaseN_encodeUint(BaseN *self, uint32_t param1, uint32_t param2)
{
	const char *_loc3_ = NULL;
	uint32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc3_ = "";
	_loc4_ = param1;
	while ((int64_t)_loc4_ != (int64_t)0) {
		_loc3_ = AS3_CAT(as3_str_charAt(AS3_NN(const char *, self->_hash), as3_mod(_loc4_, self->_base)), _loc3_);
		_loc4_ = AS3_UINT(((Number)_loc4_ / self->_base));
	}
	while ((int64_t)(as3_strlen(AS3_NN(const char *, _loc3_))) < (int64_t)param2) {
		_loc3_ = AS3_CAT(as3_str_charAt(AS3_NN(const char *, self->_hash), 0), _loc3_);
	}
	return _loc3_;
	return NULL;
}

uint32_t BaseN_decodeUint(BaseN *self, const char *param1)
{
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	As3Dict *_t1;
	const char *_t2;
	uint32_t _t3;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = 0;
	{
		As3Text _tx1 = {param1, -1, false, 0, 0, 0};
		while ((int64_t)_loc3_ < (int64_t)(Text_lengthNN(&_tx1))) {
			_loc2_ = AS3_UINT(((Number)_loc2_ * self->_base));
			_loc2_ = AS3_UINT(any_to_num((_t3 = _loc2_, any_add(any_num(_t3), (_t1 = self->_reverseHash, _t2 = Text_atNN(&_tx1, (Number)(_loc3_)), Dict_get(_t1, any_str(_t2)))))));
			_loc3_++;
		}
	}
	return _loc2_;
	return 0;
}

void BaseN_static_init(void)
{
}
