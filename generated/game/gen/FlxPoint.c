/* org/flixel/FlxPoint.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class FlxPoint_class = {
	"FlxPoint", NULL, NULL,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "org.flixel::FlxPoint",
};

FlxPoint *FlxPoint_new(Number param1, Number param2)
{
	FlxPoint *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxPoint_class;
	self->x = NAN;
	self->y = NAN;
	FlxPoint_ctor(self, param1, param2);
	return self;
}

void FlxPoint_ctor(FlxPoint *self, Number param1, Number param2)
{
	/* super() */ (void)0;
	self->x = param1;
	self->y = param2;
}

FlxPoint *FlxPoint_make(FlxPoint *self, Number param1, Number param2)
{
	AS3_SELF(self);
	self->x = param1;
	self->y = param2;
	return self;
	return NULL;
}

FlxPoint *FlxPoint_copyFrom(FlxPoint *self, FlxPoint *param1)
{
	AS3_SELF(self);
	self->x = AS3_NN(FlxPoint *, param1)->x;
	self->y = AS3_NN(FlxPoint *, param1)->y;
	return self;
	return NULL;
}

FlxPoint *FlxPoint_copyTo(FlxPoint *self, FlxPoint *param1)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, param1)->x = self->x;
	AS3_NN(FlxPoint *, param1)->y = self->y;
	return param1;
	return NULL;
}

FlxPoint *FlxPoint_copyFromFlash(FlxPoint *self, Point *param1)
{
	AS3_SELF(self);
	self->x = param1->x;
	self->y = param1->y;
	return self;
	return NULL;
}

Point *FlxPoint_copyToFlash(FlxPoint *self, Point *param1)
{
	AS3_SELF(self);
	param1->x = self->x;
	param1->y = self->y;
	return param1;
	return NULL;
}

void FlxPoint_static_init(void)
{
}
