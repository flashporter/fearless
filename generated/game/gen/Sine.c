/* com/greensock/easing/Sine.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number Sine__HALF_PI = NAN;

const As3Class Sine_class = {
	"Sine", NULL, (void *(*)(void))Sine_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "com.greensock.easing::Sine",
};

Sine *Sine_new(void)
{
	if (!Sine_inited)
		Sine_static_init();
	Sine *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sine_class;
	Sine_ctor(self);
	return self;
}

void Sine_ctor(Sine *self)
{
	/* super() */ (void)0;
}

Number Sine_easeIn(Number param1, Number param2, Number param3, Number param4)
{
	Number _t1;
	return (((_t1 = (-param3), (_t1 * cos((((Number)param1 / param4) * Sine__HALF_PI)))) + param3) + param2);
	return NAN;
}

Number Sine_easeOut(Number param1, Number param2, Number param3, Number param4)
{
	Number _t1;
	return ((_t1 = param3, (_t1 * sin((((Number)param1 / param4) * Sine__HALF_PI)))) + param2);
	return NAN;
}

Number Sine_easeInOut(Number param1, Number param2, Number param3, Number param4)
{
	Number _t1;
	return ((_t1 = ((-param3) * 0.5), (_t1 * ((cos(((Number)(Math_PI * param1) / param4)) - 1)))) + param2);
	return NAN;
}

bool Sine_inited;
void Sine_static_init(void)
{
	if (Sine_inited)
		return;
	Sine_inited = true;
	Sine__HALF_PI = (Math_PI * 0.5);
}
