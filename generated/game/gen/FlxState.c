/* org/flixel/FlxState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxState_gvt = {
	.FlxBasic_destroy = (void *)FlxGroup_destroy,
	.FlxBasic_preUpdate = (void *)FlxGroup_preUpdate,
	.FlxBasic_update = (void *)FlxState_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)FlxGroup_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxGroup_kill,
	.FlxState_create = (void *)FlxState_create,
};
static const As3GcRef FlxState_gcRefs[] = {
	{(uint16_t)offsetof(FlxState, cameras), 0},
	{(uint16_t)offsetof(FlxState, members), 0},
	{(uint16_t)offsetof(FlxState, _sortIndex), 0},
};
const As3Class FlxState_class = {
	"FlxState", &FlxGroup_class, (void *(*)(void))FlxState_new,
	.gvt = &FlxState_gvt,
	.gcRefs = FlxState_gcRefs,
	.gcRefCount = 3,
	.qualified = "org.flixel::FlxState",
};

FlxState *FlxState_new(void)
{
	FlxState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxState_class;
	self->length = NAN;
	FlxState_ctor(self);
	return self;
}

void FlxState_ctor(FlxState *self)
{
	SUPER(FlxGroup_ctor((FlxGroup *)self, 0));
}

void FlxState_create(FlxState *self)
{
	AS3_SELF(self);
}

void FlxState_update(FlxState *self)
{
	AS3_SELF(self);
	if (Input_justPressed((Input *)FlxG_keys, "TAB")) {
		if (as3_streq(AS3_NN(Stage *, FlxG_get_stage())->displayState, "normal")) {
			AS3_STORE_WB(const char *, AS3_NN(Stage *, FlxG_get_stage())->displayState, "fullScreen");
		} else {
			AS3_STORE_WB(const char *, AS3_NN(Stage *, FlxG_get_stage())->displayState, "normal");
		}
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

void FlxState_static_init(void)
{
}
