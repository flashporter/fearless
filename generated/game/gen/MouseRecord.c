/* org/flixel/system/replay/MouseRecord.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class MouseRecord_class = {
	"MouseRecord", NULL, NULL,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "org.flixel.system.replay::MouseRecord",
};

MouseRecord *MouseRecord_new(int32_t param1, int32_t param2, int32_t param3, int32_t param4)
{
	MouseRecord *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MouseRecord_class;
	MouseRecord_ctor(self, param1, param2, param3, param4);
	return self;
}

void MouseRecord_ctor(MouseRecord *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4)
{
	/* super() */ (void)0;
	self->x = param1;
	self->y = param2;
	self->button = param3;
	self->wheel = param4;
}

void MouseRecord_static_init(void)
{
}
