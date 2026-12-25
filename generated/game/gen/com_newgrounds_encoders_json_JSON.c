/* com/newgrounds/encoders/json/JSON.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class com_newgrounds_encoders_json_JSON_class = {
	"JSON", NULL, (void *(*)(void))com_newgrounds_encoders_json_JSON_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "com.newgrounds.encoders.json::JSON",
};

com_newgrounds_encoders_json_JSON *com_newgrounds_encoders_json_JSON_new(void)
{
	com_newgrounds_encoders_json_JSON *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &com_newgrounds_encoders_json_JSON_class;
	com_newgrounds_encoders_json_JSON_ctor(self);
	return self;
}

void com_newgrounds_encoders_json_JSON_ctor(com_newgrounds_encoders_json_JSON *self)
{
	/* super() */ (void)0;
}

const char *com_newgrounds_encoders_json_JSON_encode(Any param1)
{
	return any_coerce_str(any_callv((*((pkgvar_encodeJson_inited ? (void)0 : pkgvar_encodeJson_static_init()), &pkgvar_encodeJson_value)), 1, (Any[]){param1}));
	return NULL;
}

Any com_newgrounds_encoders_json_JSON_decode(const char *param1)
{
	return any_callv((*((pkgvar_decodeJson_inited ? (void)0 : pkgvar_decodeJson_static_init()), &pkgvar_decodeJson_value)), 1, (Any[]){any_str(param1)});
	return ANY_NULL;
}

void com_newgrounds_encoders_json_JSON_static_init(void)
{
}
