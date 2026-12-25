/* com/greensock/easing/Linear.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

uint32_t Linear_power = 0;

const As3Class Linear_class = {
	"Linear", NULL, (void *(*)(void))Linear_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "com.greensock.easing::Linear",
};

Linear *Linear_new(void)
{
	Linear *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Linear_class;
	Linear_ctor(self);
	return self;
}

void Linear_ctor(Linear *self)
{
	/* super() */ (void)0;
}

Number Linear_easeNone(Number param1, Number param2, Number param3, Number param4)
{
	return (((Number)(param3 * param1) / param4) + param2);
	return NAN;
}

Number Linear_easeIn(Number param1, Number param2, Number param3, Number param4)
{
	return (((Number)(param3 * param1) / param4) + param2);
	return NAN;
}

Number Linear_easeOut(Number param1, Number param2, Number param3, Number param4)
{
	return (((Number)(param3 * param1) / param4) + param2);
	return NAN;
}

Number Linear_easeInOut(Number param1, Number param2, Number param3, Number param4)
{
	return (((Number)(param3 * param1) / param4) + param2);
	return NAN;
}

void Linear_static_init(void)
{
}
