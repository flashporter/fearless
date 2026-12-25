/* com/greensock/easing/Back.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class Back_class = {
	"Back", NULL, (void *(*)(void))Back_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "com.greensock.easing::Back",
};

Back *Back_new(void)
{
	Back *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Back_class;
	Back_ctor(self);
	return self;
}

void Back_ctor(Back *self)
{
	/* super() */ (void)0;
}

Number Back_easeIn(Number param1, Number param2, Number param3, Number param4, Number param5)
{
	Number _t1;
	Number _t2;
	Number _t3;
	return ((_t3 = (_t2 = (_t1 = param3, (_t1 * (param1 = ((Number)param1 / param4)))), (_t2 * param1)), (_t3 * (((((param5 + 1)) * param1) - param5)))) + param2);
	return NAN;
}

Number Back_easeOut(Number param1, Number param2, Number param3, Number param4, Number param5)
{
	Number _t1;
	Number _t2;
	Number _t3;
	return ((_t1 = param3, (_t1 * (((_t3 = (_t2 = (param1 = (((Number)param1 / param4) - 1)), (_t2 * param1)), (_t3 * (((((param5 + 1)) * param1) + param5)))) + 1)))) + param2);
	return NAN;
}

Number Back_easeInOut(Number param1, Number param2, Number param3, Number param4, Number param5)
{
	Number _t1;
	Number _t2;
	Number _t3;
	Number _t4;
	Number _t5;
	Number _t6;
	Number _t7;
	param1 = ((Number)param1 / ((param4 * 0.5)));
	if (param1 < 1) {
		return ((_t1 = (param3 * 0.5), (_t1 * ((_t2 = (param1 * param1), (_t2 * ((_t3 = ((((param5 = (param5 * 1.525)) + 1)) * param1), (_t3 - param5)))))))) + param2);
	}
	return ((_t4 = ((Number)param3 / 2), (_t4 * (((_t6 = (_t5 = (param1 = (param1 - 2)), (_t5 * param1)), (_t6 * ((_t7 = ((((param5 = (param5 * 1.525)) + 1)) * param1), (_t7 + param5))))) + 2)))) + param2);
	return NAN;
}

void Back_static_init(void)
{
}
