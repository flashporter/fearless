/* com/greensock/events/TweenEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Any TweenEvent__Event_get_target(void *self);

Number TweenEvent_VERSION = 1.1;
const char *TweenEvent_START = "start";
const char *TweenEvent_UPDATE = "change";
const char *TweenEvent_COMPLETE = "complete";
const char *TweenEvent_REVERSE_COMPLETE = "reverseComplete";
const char *TweenEvent_REPEAT = "repeat";
const char *TweenEvent_INIT = "init";

static const GameVT TweenEvent_gvt = {
	.Event_clone = (void *)TweenEvent_clone,
	.Event_toString = (void *)Event_toString,
	.Event_get_target = (void *)TweenEvent__Event_get_target,
};
static const As3GcRef TweenEvent_gcRefs[] = {
	{(uint16_t)offsetof(TweenEvent, type), 0},
	{(uint16_t)offsetof(TweenEvent, target), 1},
	{(uint16_t)offsetof(TweenEvent, currentTarget), 1},
};
const As3Class TweenEvent_class = {
	"TweenEvent", &Event_class, NULL,
	.gvt = &TweenEvent_gvt,
	.gcRefs = TweenEvent_gcRefs,
	.gcRefCount = 3,
	.qualified = "com.greensock.events::TweenEvent",
};

TweenEvent *TweenEvent_new(const char *param1, bool param2, bool param3)
{
	TweenEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TweenEvent_class;
	Event_fields((Event *)self);
	TweenEvent_ctor(self, param1, param2, param3);
	return self;
}

void TweenEvent_ctor(TweenEvent *self, const char *param1, bool param2, bool param3)
{
	SUPER(Event_ctor((Event *)self, param1, param2, param3));
}

Event *TweenEvent_clone(TweenEvent *self)
{
	AS3_SELF(self);
	return (Event *)TweenEvent_new(self->type, self->bubbles, self->cancelable);
	return NULL;
}

void TweenEvent_static_init(void)
{
}

static Any TweenEvent__Event_get_target(void *self)
{
	return ((Event *)self)->target;
}
