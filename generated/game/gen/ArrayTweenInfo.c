/* com/greensock/plugins/EndArrayPlugin.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class ArrayTweenInfo_class = {
	"ArrayTweenInfo", NULL, NULL,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "com.greensock.plugins::ArrayTweenInfo",
};

ArrayTweenInfo *ArrayTweenInfo_new(uint32_t param1, Number param2, Number param3)
{
	ArrayTweenInfo *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ArrayTweenInfo_class;
	self->start = NAN;
	self->change = NAN;
	ArrayTweenInfo_ctor(self, param1, param2, param3);
	return self;
}

void ArrayTweenInfo_ctor(ArrayTweenInfo *self, uint32_t param1, Number param2, Number param3)
{
	/* super() */ (void)0;
	self->index_ = param1;
	self->start = param2;
	self->change = param3;
}

void ArrayTweenInfo_static_init(void)
{
}
