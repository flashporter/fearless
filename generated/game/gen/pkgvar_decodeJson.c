/* com/newgrounds/encoders/json/decodeJson.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Any pkgvar_decodeJson_value = {.tag = ANY_T_NULL};

const As3Class pkgvar_decodeJson_class = {
	"pkgvar_decodeJson", NULL, (void *(*)(void))pkgvar_decodeJson_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "com.newgrounds.encoders.json::pkgvar_decodeJson",
};

pkgvar_decodeJson *pkgvar_decodeJson_new(void)
{
	if (!pkgvar_decodeJson_inited)
		pkgvar_decodeJson_static_init();
	pkgvar_decodeJson *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &pkgvar_decodeJson_class;
	pkgvar_decodeJson_ctor(self);
	return self;
}

void pkgvar_decodeJson_ctor(pkgvar_decodeJson *self)
{
}

bool pkgvar_decodeJson_inited;
void pkgvar_decodeJson_static_init(void)
{
	if (pkgvar_decodeJson_inited)
		return;
	pkgvar_decodeJson_inited = true;
	pkgvar_decodeJson_value = pkgfn_initDecodeJson_call();
}
