/* com/newgrounds/APIEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Any APIEvent__Event_get_target(void *self);

const char *APIEvent_COMMAND_COMPLETE = "commandComplete";
const char *APIEvent_MEDAL_UNLOCK_CONFIRMED = "medalUnlockConfirmed";
const char *APIEvent_ICON_LOADED = "iconLoaded";
const char *APIEvent_BRIDGE_EVENT_RECEIVED = "brdigeEventReceived";
const char *APIEvent_API_CONNECTED = "movieConnected";
const char *APIEvent_LOG = "log";
const char *APIEvent_MEDAL_UNLOCKED = "medalUnlocked";
const char *APIEvent_SCORES_LOADED = "scoresLoaded";
const char *APIEvent_SCORE_POSTED = "scorePosted";
const char *APIEvent_QUERY_COMPLETE = "queryComplete";
const char *APIEvent_FILE_LOADED = "fileLoaded";
const char *APIEvent_FILE_SAVED = "fileSaved";
const char *APIEvent_FILE_DELETED = "fileDeleted";
const char *APIEvent_FILE_REQUESTED = "fileRequested";
const char *APIEvent_VOTE_COMPLETE = "voteComplete";
const char *APIEvent_USER_SIGNED_IN = "userSignedIn";
const char *APIEvent_ERROR_NONE = "noError";
const char *APIEvent_ERROR_UNKNOWN = "unknownError";
const char *APIEvent_ERROR_COMMAND_FAILED = "commandFailed";
const char *APIEvent_ERROR_NOT_CONNECTED = "notConnected";
const char *APIEvent_ERROR_INVALID_ARGUMENT = "invalidArgument";
const char *APIEvent_ERROR_TIMED_OUT = "timedOut";
const char *APIEvent_ERROR_BAD_FILE = "badFile";
const char *APIEvent_ERROR_BAD_RESPONSE = "badResponse";
const char *APIEvent_ERROR_SENDING_COMMAND = "errorSendingCommand";
const char *APIEvent_ERROR_HOST_BLOCKED = "hostBlocked";
const char *APIEvent_ERROR_ALREADY_VOTED = "alreadyVoted";
const char *APIEvent_ERROR_NOT_LOGGED_IN = "notLoggedIn";
const char *APIEvent_ERROR_WRONG_ENCRYPTION_KEY = "wrongEncryptionKey";
const char *APIEvent_ERROR_SIGN_IN_FAILED = "signInFailed";

static const GameVT APIEvent_gvt = {
	.Event_clone = (void *)APIEvent_clone,
	.Event_toString = (void *)Event_toString,
	.Event_get_target = (void *)APIEvent__Event_get_target,
};
static const As3GcRef APIEvent_gcRefs[] = {
	{(uint16_t)offsetof(APIEvent, type), 0},
	{(uint16_t)offsetof(APIEvent, target), 1},
	{(uint16_t)offsetof(APIEvent, currentTarget), 1},
	{(uint16_t)offsetof(APIEvent, _data), 1},
	{(uint16_t)offsetof(APIEvent, _error), 0},
};
const As3Class APIEvent_class = {
	"APIEvent", &Event_class, NULL,
	.gvt = &APIEvent_gvt,
	.gcRefs = APIEvent_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.newgrounds::APIEvent",
};

APIEvent *APIEvent_new(const char *param1, Any param2, const char *param3)
{
	APIEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &APIEvent_class;
	Event_fields((Event *)self);
	APIEvent_ctor(self, param1, param2, param3);
	return self;
}

void APIEvent_ctor(APIEvent *self, const char *param1, Any param2, const char *param3)
{
	SUPER(Event_ctor((Event *)self, param1, false, false));
	if ((!(as3_str_truthy(param3)) || as3_streq(param3, "")) || as3_streq(param3, APIEvent_ERROR_NONE)) {
		AS3_STORE_FIELD(const char *, self, self->_error, APIEvent_ERROR_NONE);
		self->_success = true;
	} else {
		AS3_STORE_FIELD(const char *, self, self->_error, param3);
		self->_success = false;
	}
	if (any_to_bool(param2)) {
		AS3_STORE_WB_ANY(self->_data, param2);
	} else {
		AS3_STORE_WB_ANY(self->_data, any_obj(Dict_new()));
	}
}

Event *APIEvent_clone(APIEvent *self)
{
	AS3_SELF(self);
	return (Event *)APIEvent_new(self->type, self->_data, self->_error);
	return NULL;
}

bool APIEvent_get_success(APIEvent *self)
{
	AS3_SELF(self);
	return self->_success;
	return false;
}

Any APIEvent_get_data(APIEvent *self)
{
	AS3_SELF(self);
	return self->_data;
	return ANY_UNDEF;
}

const char *APIEvent_get_error(APIEvent *self)
{
	AS3_SELF(self);
	return self->_error;
	return NULL;
}

void APIEvent_static_init(void)
{
}

static Any APIEvent__Event_get_target(void *self)
{
	return ((Event *)self)->target;
}
