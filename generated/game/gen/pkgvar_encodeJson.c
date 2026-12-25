/* com/newgrounds/encoders/json/encodeJson.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Any pkgvar_encodeJson_value = {.tag = ANY_T_NULL};

const As3Class pkgvar_encodeJson_class = {
	"pkgvar_encodeJson", NULL, (void *(*)(void))pkgvar_encodeJson_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "com.newgrounds.encoders.json::pkgvar_encodeJson",
};

pkgvar_encodeJson *pkgvar_encodeJson_new(void)
{
	if (!pkgvar_encodeJson_inited)
		pkgvar_encodeJson_static_init();
	pkgvar_encodeJson *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &pkgvar_encodeJson_class;
	pkgvar_encodeJson_ctor(self);
	return self;
}

void pkgvar_encodeJson_ctor(pkgvar_encodeJson *self)
{
}

bool pkgvar_encodeJson_inited;
void pkgvar_encodeJson_static_init(void)
{
	if (pkgvar_encodeJson_inited)
		return;
	pkgvar_encodeJson_inited = true;
	pkgvar_encodeJson_value = pkgfn_initDecodeJson_call();
}
