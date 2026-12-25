/* org/flixel/FlxRect.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class FlxRect_class = {
	"FlxRect", NULL, NULL,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "org.flixel::FlxRect",
};

FlxRect *FlxRect_new(Number param1, Number param2, Number param3, Number param4)
{
	FlxRect *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxRect_class;
	self->x = NAN;
	self->y = NAN;
	self->width = NAN;
	self->height = NAN;
	FlxRect_ctor(self, param1, param2, param3, param4);
	return self;
}

void FlxRect_ctor(FlxRect *self, Number param1, Number param2, Number param3, Number param4)
{
	/* super() */ (void)0;
	self->x = param1;
	self->y = param2;
	self->width = param3;
	self->height = param4;
}

Number FlxRect_get_left(FlxRect *self)
{
	AS3_SELF(self);
	return self->x;
	return NAN;
}

Number FlxRect_get_right(FlxRect *self)
{
	AS3_SELF(self);
	return (self->x + self->width);
	return NAN;
}

Number FlxRect_get_top(FlxRect *self)
{
	AS3_SELF(self);
	return self->y;
	return NAN;
}

Number FlxRect_get_bottom(FlxRect *self)
{
	AS3_SELF(self);
	return (self->y + self->height);
	return NAN;
}

FlxRect *FlxRect_make(FlxRect *self, Number param1, Number param2, Number param3, Number param4)
{
	AS3_SELF(self);
	self->x = param1;
	self->y = param2;
	self->width = param3;
	self->height = param4;
	return self;
	return NULL;
}

FlxRect *FlxRect_copyFrom(FlxRect *self, FlxRect *param1)
{
	AS3_SELF(self);
	self->x = AS3_NN(FlxRect *, param1)->x;
	self->y = AS3_NN(FlxRect *, param1)->y;
	self->width = AS3_NN(FlxRect *, param1)->width;
	self->height = AS3_NN(FlxRect *, param1)->height;
	return self;
	return NULL;
}

FlxRect *FlxRect_copyTo(FlxRect *self, FlxRect *param1)
{
	AS3_SELF(self);
	AS3_NN(FlxRect *, param1)->x = self->x;
	AS3_NN(FlxRect *, param1)->y = self->y;
	AS3_NN(FlxRect *, param1)->width = self->width;
	AS3_NN(FlxRect *, param1)->height = self->height;
	return param1;
	return NULL;
}

FlxRect *FlxRect_copyFromFlash(FlxRect *self, Rectangle *param1)
{
	AS3_SELF(self);
	self->x = param1->x;
	self->y = param1->y;
	self->width = param1->width;
	self->height = param1->height;
	return self;
	return NULL;
}

Rectangle *FlxRect_copyToFlash(FlxRect *self, Rectangle *param1)
{
	AS3_SELF(self);
	param1->x = self->x;
	param1->y = self->y;
	param1->width = self->width;
	param1->height = self->height;
	return param1;
	return NULL;
}

bool FlxRect_overlaps(FlxRect *self, FlxRect *param1)
{
	AS3_SELF(self);
	return (((((AS3_NN(FlxRect *, param1)->x + AS3_NN(FlxRect *, param1)->width) > self->x) && (AS3_NN(FlxRect *, param1)->x < (self->x + self->width))) && ((AS3_NN(FlxRect *, param1)->y + AS3_NN(FlxRect *, param1)->height) > self->y)) && (AS3_NN(FlxRect *, param1)->y < (self->y + self->height)));
	return false;
}

void FlxRect_static_init(void)
{
}
