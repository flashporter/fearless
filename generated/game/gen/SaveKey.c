/* com/newgrounds/SaveKey.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

uint32_t SaveKey_TYPE_FLOAT = 1;
uint32_t SaveKey_TYPE_INTEGER = 2;
uint32_t SaveKey_TYPE_STRING = 3;
uint32_t SaveKey_TYPE_BOOLEAN = 4;

static const As3GcRef SaveKey_gcRefs[] = {
	{(uint16_t)offsetof(SaveKey, _name), 0},
};
const As3Class SaveKey_class = {
	"SaveKey", NULL, NULL,
	.gcRefs = SaveKey_gcRefs,
	.gcRefCount = 1,
	.qualified = "com.newgrounds::SaveKey",
};

SaveKey *SaveKey_new(const char *param1, uint32_t param2, uint32_t param3)
{
	SaveKey *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SaveKey_class;
	SaveKey_ctor(self, param1, param2, param3);
	return self;
}

void SaveKey_ctor(SaveKey *self, const char *param1, uint32_t param2, uint32_t param3)
{
	/* super() */ (void)0;
	AS3_STORE_FIELD(const char *, self, self->_name, param1);
	self->_id = param2;
	self->_type = param3;
}

const char *SaveKey_get_name(SaveKey *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

uint32_t SaveKey_get_id(SaveKey *self)
{
	AS3_SELF(self);
	return self->_id;
	return 0;
}

uint32_t SaveKey_get_type(SaveKey *self)
{
	AS3_SELF(self);
	return self->_type;
	return 0;
}

Any SaveKey_validateValue(SaveKey *self, Any param1)
{
	int32_t _loc2_ = 0;
	int _s1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc2_ = 0;
	_t2 = self->_type;
	_s1 = (_t2 == SaveKey_TYPE_INTEGER) ? 0 : (_t2 == SaveKey_TYPE_FLOAT) ? 1 : (_t2 == SaveKey_TYPE_BOOLEAN) ? 2 : (_t2 == SaveKey_TYPE_STRING) ? 3 : -1;
	switch (_s1) {
	case 0:
		param1 = any_num(any_to_num(param1));
		if (!(isnan((Number)(any_to_num(param1))))) {
			_loc2_ = AS3_INT(any_to_num(param1));
			if (!any_eq(any_num(_loc2_), param1)) {
				(Logger_inited ? (void)0 : Logger_static_init()), Logger_logWarning(LIST(any_str(AS3_CAT("Float value ", any_to_str(param1), " given for integer key \"", self->_name, "\". Clamping to ", as3_num_str(_loc2_), "."))));
			}
			return any_num(_loc2_);
		}
		break;
	case 1:
		param1 = any_num(any_to_num(param1));
		if (!(isnan((Number)(any_to_num(param1))))) {
			return any_bool(isnan((Number)(any_to_num(param1))));
		}
		break;
	case 2:
		return any_bool((any_to_bool(param1) && (AS3_INT(any_to_num(param1)) != 0)));
	case 3:
		return any_str((any_to_bool(param1) ? any_to_str(param1) : ""));
		;
	}
	return any_obj(NULL);
	return ANY_UNDEF;
}

const char *SaveKey_toString(SaveKey *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

void SaveKey_static_init(void)
{
}
