/* com/greensock/events/LoaderEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *LoaderEvent_CHILD_OPEN = "childOpen";
const char *LoaderEvent_CHILD_PROGRESS = "childProgress";
const char *LoaderEvent_CHILD_CANCEL = "childCancel";
const char *LoaderEvent_CHILD_COMPLETE = "childComplete";
const char *LoaderEvent_CHILD_FAIL = "childFail";
const char *LoaderEvent_OPEN = "open";
const char *LoaderEvent_PROGRESS = "progress";
const char *LoaderEvent_CANCEL = "cancel";
const char *LoaderEvent_FAIL = "fail";
const char *LoaderEvent_INIT = "init";
const char *LoaderEvent_COMPLETE = "complete";
const char *LoaderEvent_HTTP_STATUS = "httpStatus";
const char *LoaderEvent_SCRIPT_ACCESS_DENIED = "scriptAccessDenied";
const char *LoaderEvent_ERROR = "error";
const char *LoaderEvent_IO_ERROR = "ioError";
const char *LoaderEvent_SECURITY_ERROR = "securityError";
const char *LoaderEvent_UNCAUGHT_ERROR = "uncaughtError";
const char *LoaderEvent_UNLOAD = "unload";

static const GameVT LoaderEvent_gvt = {
	.Event_clone = (void *)LoaderEvent_clone,
	.Event_toString = (void *)Event_toString,
	.Event_get_target = (void *)LoaderEvent_get_target,
};
static const As3GcRef LoaderEvent_gcRefs[] = {
	{(uint16_t)offsetof(LoaderEvent, type), 0},
	{(uint16_t)offsetof(LoaderEvent, target), 1},
	{(uint16_t)offsetof(LoaderEvent, currentTarget), 1},
	{(uint16_t)offsetof(LoaderEvent, _target), 1},
	{(uint16_t)offsetof(LoaderEvent, text), 0},
	{(uint16_t)offsetof(LoaderEvent, data), 1},
};
const As3Class LoaderEvent_class = {
	"LoaderEvent", &Event_class, NULL,
	.gvt = &LoaderEvent_gvt,
	.gcRefs = LoaderEvent_gcRefs,
	.gcRefCount = 6,
	.qualified = "com.greensock.events::LoaderEvent",
};

LoaderEvent *LoaderEvent_new(const char *param1, Any param2, const char *param3, Any param4)
{
	LoaderEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LoaderEvent_class;
	Event_fields((Event *)self);
	AS3_STORE_WB_ANY(self->_target, ANY_NULL);
	LoaderEvent_ctor(self, param1, param2, param3, param4);
	return self;
}

void LoaderEvent_ctor(LoaderEvent *self, const char *param1, Any param2, const char *param3, Any param4)
{
	SUPER(Event_ctor((Event *)self, param1, false, false));
	AS3_STORE_WB_ANY(self->_target, param2);
	AS3_STORE_FIELD(const char *, self, self->text, param3);
	AS3_STORE_WB_ANY(self->data, param4);
}

Event *LoaderEvent_clone(LoaderEvent *self)
{
	AS3_SELF(self);
	return (Event *)LoaderEvent_new(self->type, self->_target, self->text, self->data);
	return NULL;
}

Any LoaderEvent_get_target(LoaderEvent *self)
{
	AS3_SELF(self);
	if (self->_ready) {
		return self->_target;
	}
	self->_ready = true;
	return any_obj(NULL);
	return ANY_NULL;
}

void LoaderEvent_static_init(void)
{
}
