/* com/greensock/easing/Quad.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

uint32_t Quad_power = 1;

const As3Class Quad_class = {
	"Quad", NULL, (void *(*)(void))Quad_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "com.greensock.easing::Quad",
};

Quad *Quad_new(void)
{
	Quad *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Quad_class;
	Quad_ctor(self);
	return self;
}

void Quad_ctor(Quad *self)
{
	/* super() */ (void)0;
}

Number Quad_easeIn(Number param1, Number param2, Number param3, Number param4)
{
	Number _t1;
	Number _t2;
	return ((_t2 = (_t1 = param3, (_t1 * (param1 = ((Number)param1 / param4)))), (_t2 * param1)) + param2);
	return NAN;
}

Number Quad_easeOut(Number param1, Number param2, Number param3, Number param4)
{
	Number _t1;
	Number _t2;
	return ((_t2 = (_t1 = (-param3), (_t1 * (param1 = ((Number)param1 / param4)))), (_t2 * ((param1 - 2)))) + param2);
	return NAN;
}

Number Quad_easeInOut(Number param1, Number param2, Number param3, Number param4)
{
	Number _t1;
	Number _t2;
	param1 = ((Number)param1 / ((param4 * 0.5)));
	if (param1 < 1) {
		return ((((param3 * 0.5) * param1) * param1) + param2);
	}
	return ((_t1 = ((-param3) * 0.5), (_t1 * (((_t2 = --param1, (_t2 * ((param1 - 2)))) - 1)))) + param2);
	return NAN;
}

void Quad_static_init(void)
{
}
