/* com/newgrounds/assets/DefaultMedalIcon.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class DefaultMedalIcon_class = {
	"DefaultMedalIcon", &BitmapData_class, NULL,
	.qualified = "com.newgrounds.assets::DefaultMedalIcon",
};

DefaultMedalIcon *DefaultMedalIcon_new(Number param1, Number param2)
{
	DefaultMedalIcon *self = as3_alloc_obj(sizeof *self);
	self->klass = &DefaultMedalIcon_class;
	DefaultMedalIcon_ctor(self, param1, param2);
	return self;
}

void DefaultMedalIcon_ctor(DefaultMedalIcon *self, Number param1, Number param2)
{
	SUPER(BitmapData_ctor((BitmapData *)self, AS3_INT(param1), AS3_INT(param2), true, 4294967295));
	BitmapData_fromEmbed((BitmapData *)self, "_assets/114_com.newgrounds.assets.DefaultMedalIcon_com.newgrounds.assets.DefaultMedalIcon.png");
}

void DefaultMedalIcon_static_init(void)
{
}
