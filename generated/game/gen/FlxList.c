/* org/flixel/system/FlxList.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef FlxList_gcRefs[] = {
	{(uint16_t)offsetof(FlxList, object), 0},
	{(uint16_t)offsetof(FlxList, next), 0},
};
const As3Class FlxList_class = {
	"FlxList", NULL, (void *(*)(void))FlxList_new,
	.gcRefs = FlxList_gcRefs,
	.gcRefCount = 2,
	.qualified = "org.flixel.system::FlxList",
};

FlxList *FlxList_new(void)
{
	FlxList *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxList_class;
	FlxList_ctor(self);
	return self;
}

void FlxList_ctor(FlxList *self)
{
	/* super() */ (void)0;
	AS3_STORE_FIELD(FlxObject *, self, self->object, NULL);
	AS3_STORE_FIELD(FlxList *, self, self->next, NULL);
}

void FlxList_destroy(FlxList *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxObject *, self, self->object, NULL);
	if (self->next != NULL) {
		FlxList_destroy((FlxList *)self->next);
	}
	AS3_STORE_FIELD(FlxList *, self, self->next, NULL);
}

void FlxList_static_init(void)
{
}
