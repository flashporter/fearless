/* com/greensock/loading/LoaderStatus.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t LoaderStatus_READY = 0;
int32_t LoaderStatus_LOADING = 1;
int32_t LoaderStatus_COMPLETED = 2;
int32_t LoaderStatus_PAUSED = 3;
int32_t LoaderStatus_FAILED = 4;
int32_t LoaderStatus_DISPOSED = 5;

const As3Class LoaderStatus_class = {
	"LoaderStatus", NULL, (void *(*)(void))LoaderStatus_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "com.greensock.loading::LoaderStatus",
};

LoaderStatus *LoaderStatus_new(void)
{
	LoaderStatus *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LoaderStatus_class;
	LoaderStatus_ctor(self);
	return self;
}

void LoaderStatus_ctor(LoaderStatus *self)
{
	/* super() */ (void)0;
}

void LoaderStatus_static_init(void)
{
}
