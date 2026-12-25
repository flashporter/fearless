/* com/greensock/core/PropTween.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef PropTween_gcRefs[] = {
	{(uint16_t)offsetof(PropTween, target), 1},
	{(uint16_t)offsetof(PropTween, property), 0},
	{(uint16_t)offsetof(PropTween, name), 0},
	{(uint16_t)offsetof(PropTween, nextNode), 0},
	{(uint16_t)offsetof(PropTween, prevNode), 0},
};
const As3Class PropTween_class = {
	"PropTween", NULL, NULL,
	.gcRefs = PropTween_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.greensock.core::PropTween",
};

PropTween *PropTween_new(Any param1, const char *param2, Number param3, Number param4, const char *param5, bool param6, PropTween *param7, int32_t param8)
{
	PropTween *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PropTween_class;
	AS3_STORE_WB_ANY(self->target, ANY_NULL);
	self->start = NAN;
	self->change = NAN;
	PropTween_ctor(self, param1, param2, param3, param4, param5, param6, param7, param8);
	return self;
}

void PropTween_ctor(PropTween *self, Any param1, const char *param2, Number param3, Number param4, const char *param5, bool param6, PropTween *param7, int32_t param8)
{
	/* super() */ (void)0;
	AS3_STORE_WB_ANY(self->target, param1);
	AS3_STORE_FIELD(const char *, self, self->property, param2);
	self->start = param3;
	self->change = param4;
	AS3_STORE_FIELD(const char *, self, self->name, param5);
	self->isPlugin = param6;
	if (param7 != NULL) {
		AS3_STORE_FIELD(PropTween *, AS3_NN(PropTween *, param7), AS3_NN(PropTween *, param7)->prevNode, self);
		AS3_STORE_FIELD(PropTween *, self, self->nextNode, param7);
	}
	self->priority = param8;
}

void PropTween_static_init(void)
{
}
