/* com/newgrounds/SaveRating.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef SaveRating_gcRefs[] = {
	{(uint16_t)offsetof(SaveRating, _name), 0},
};
const As3Class SaveRating_class = {
	"SaveRating", NULL, NULL,
	.gcRefs = SaveRating_gcRefs,
	.gcRefCount = 1,
	.qualified = "com.newgrounds::SaveRating",
};

SaveRating *SaveRating_new(const char *param1, uint32_t param2, bool param3, Number param4, Number param5)
{
	SaveRating *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SaveRating_class;
	self->_minimum = NAN;
	self->_maximum = NAN;
	SaveRating_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void SaveRating_ctor(SaveRating *self, const char *param1, uint32_t param2, bool param3, Number param4, Number param5)
{
	/* super() */ (void)0;
	AS3_STORE_FIELD(const char *, self, self->_name, param1);
	self->_id = param2;
	self->_isFloat = param3;
	self->_minimum = param4;
	self->_maximum = param5;
}

const char *SaveRating_get_name(SaveRating *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

uint32_t SaveRating_get_id(SaveRating *self)
{
	AS3_SELF(self);
	return self->_id;
	return 0;
}

bool SaveRating_get_isFloat(SaveRating *self)
{
	AS3_SELF(self);
	return self->_isFloat;
	return false;
}

Number SaveRating_get_minimum(SaveRating *self)
{
	AS3_SELF(self);
	return self->_minimum;
	return NAN;
}

Number SaveRating_get_maximum(SaveRating *self)
{
	AS3_SELF(self);
	return self->_maximum;
	return NAN;
}

Number SaveRating_validateValue(SaveRating *self, Any param1)
{
	int32_t _loc3_ = 0;
	Number _loc2_ = NAN;
	AS3_SELF(self);
	_loc3_ = 0;
	_loc2_ = any_to_num(param1);
	if (isnan((Number)_loc2_)) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str(AS3_CAT("Invalid value for rating \"", self->_name, "\"."))));
		return NAN;
	}
	if (_loc2_ < self->_minimum) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logWarning(LIST(any_str(AS3_CAT(as3_num_str(_loc2_), " is out of acceptable range for rating \"", self->_name, "\". Clamping to ", as3_num_str(self->_minimum), "."))));
		return self->_minimum;
	}
	if (_loc2_ > self->_maximum) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logWarning(LIST(any_str(AS3_CAT(as3_num_str(_loc2_), " is out of acceptable range for rating \"", self->_name, "\". Clamping to ", as3_num_str(self->_maximum), "."))));
		return self->_maximum;
	}
	if (!(SaveRating_get_isFloat(self))) {
		_loc3_ = AS3_INT(_loc2_);
		if (_loc3_ != _loc2_) {
			(Logger_inited ? (void)0 : Logger_static_init()), Logger_logWarning(LIST(any_str(AS3_CAT("Float value ", as3_num_str(_loc2_), " given for integer rating \"", self->_name, "\". Clamping to ", as3_num_str(_loc3_), "."))));
		}
		return _loc3_;
	}
	return _loc2_;
	return NAN;
}

const char *SaveRating_toString(SaveRating *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

void SaveRating_static_init(void)
{
}
