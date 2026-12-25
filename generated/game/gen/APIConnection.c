/* com/newgrounds/APIConnection.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *APIConnection_NOT_CONNECTED = "notConnected";
const char *APIConnection_CONNECTING = "connecting";
const char *APIConnection_CONNECTED = "connected";

static const As3GcRef APIConnection_gcRefs[] = {
	{(uint16_t)offsetof(APIConnection, connectionState), 0},
	{(uint16_t)offsetof(APIConnection, apiURL), 0},
	{(uint16_t)offsetof(APIConnection, apiId), 0},
	{(uint16_t)offsetof(APIConnection, encryptionKey), 0},
	{(uint16_t)offsetof(APIConnection, sessionId), 0},
	{(uint16_t)offsetof(APIConnection, userEmail), 0},
	{(uint16_t)offsetof(APIConnection, username), 0},
	{(uint16_t)offsetof(APIConnection, _hostURL), 0},
	{(uint16_t)offsetof(APIConnection, hostDomain), 0},
};
const As3Class APIConnection_class = {
	"APIConnection", NULL, (void *(*)(void))APIConnection_new,
	.gcRefs = APIConnection_gcRefs,
	.gcRefCount = 9,
	.qualified = "com.newgrounds::APIConnection",
};

APIConnection *APIConnection_new(void)
{
	APIConnection *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &APIConnection_class;
	AS3_STORE_FIELD(const char *, self, self->connectionState, "notConnected");
	AS3_STORE_FIELD(const char *, self, self->apiURL, "http://www.ngads.com/gateway_v2.php");
	APIConnection_ctor(self);
	return self;
}

void APIConnection_ctor(APIConnection *self)
{
	/* super() */ (void)0;
	APIConnection_reset((APIConnection *)self);
}

const char *APIConnection_get_hostURL(APIConnection *self)
{
	AS3_SELF(self);
	return self->_hostURL;
	return NULL;
}

void APIConnection_set_hostURL(APIConnection *self, const char *param1)
{
	As3List *_loc2_ = NULL;
	APIConnection *_t1;
	AS3_SELF(self);
	_loc2_ = NULL;
	AS3_STORE_FIELD(const char *, self, self->_hostURL, param1);
	AS3_STORE_FIELD(const char *, self, self->hostDomain, NULL);
	if (as3_str_truthy(self->_hostURL)) {
		_loc2_ = as3_str_split(AS3_NN(const char *, self->_hostURL), "/", 0x7fffffff);
		if (!as3_streq(any_to_str(List_get(_loc2_, 0)), "file:") && !as3_streq(self->_hostURL, "localhost")) {
			_t1 = self, AS3_STORE_FIELD(const char *, AS3_NN(APIConnection *, _t1), AS3_NN(APIConnection *, _t1)->hostDomain, List_join(AS3_NN(As3List *, List_splice(AS3_NN(As3List *, _loc2_), 0, 3, NULL)), "/"));
		}
	}
	if (!(as3_str_truthy(self->hostDomain))) {
		AS3_STORE_FIELD(const char *, self, self->hostDomain, "localhost");
	}
}

const char *APIConnection_get_sandboxType(APIConnection *self)
{
	AS3_SELF(self);
	return Security_get_sandboxType();
	return NULL;
}

bool APIConnection_get_isNetworkHost(APIConnection *self)
{
	int _s1;
	const char *_t2;
	AS3_SELF(self);
	_t2 = APIConnection_get_sandboxType(self);
	_s1 = as3_streq(_t2, "localWithFile") ? 0 : as3_streq(_t2, "localWithNetwork") ? 1 : as3_streq(_t2, "localTrusted") ? 2 : as3_streq(_t2, "application") ? 3 : as3_streq(_t2, "remote") ? 4 : -1;
	switch (_s1) {
	case 0:
	case 1:
	case 2:
	case 3:
		return false;
	case 4:
		;
	}
	return true;
	return false;
}

bool APIConnection_get_hasUserSession(APIConnection *self)
{
	AS3_SELF(self);
	return (((self->sessionId != NULL) && !as3_streq(self->sessionId, "")) && ((int64_t)self->publisherId != (int64_t)0));
	return false;
}

bool APIConnection_get_connected(APIConnection *self)
{
	AS3_SELF(self);
	return as3_streq(self->connectionState, APIConnection_CONNECTED);
	return false;
}

void APIConnection_reset(APIConnection *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->connectionState, APIConnection_NOT_CONNECTED);
	AS3_STORE_FIELD(const char *, self, self->encryptionKey, NULL);
	AS3_STORE_FIELD(const char *, self, self->sessionId, NULL);
	AS3_STORE_FIELD(const char *, self, self->userEmail, NULL);
	AS3_STORE_FIELD(const char *, self, self->username, NULL);
	self->userId = 0;
	self->userpageFormat = 0;
}

bool APIConnection_assertInitialized(APIConnection *self)
{
	AS3_SELF(self);
	if (!self->initialized) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str("You must initialized the API using API.connect() before using this command.")));
		return false;
	}
	return true;
	return false;
}

bool APIConnection_assertConnected(APIConnection *self)
{
	AS3_SELF(self);
	if (as3_str_eq_num(APIConnection_CONNECTED, (Number)(!(as3_str_truthy(self->connectionState))))) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str("You must establish a connection using API.connect() before using this command.")));
		return false;
	}
	return true;
	return false;
}

void APIConnection_sendSimpleCommand(APIConnection *self, const char *param1, Any param2, Any param3, Any param4)
{
	APICommand *_loc5_ = NULL;
	AS3_SELF(self);
	_loc5_ = APICommand_new(param1);
	APICommand_set_parameters(_loc5_, param3);
	APICommand_set_secureParameters(_loc5_, param4);
	if (!any_is_null(param2)) {
		V_EventDispatcher_addEventListener(_loc5_, APIEvent_COMMAND_COMPLETE, param2, false, 0, false);
	}
	APICommand_send((APICommand *)_loc5_, self);
}

void APIConnection_sendCommand(APIConnection *self, APICommand *param1)
{
	AS3_SELF(self);
	APICommand_send((APICommand *)param1, self);
}

void APIConnection_loadInBrowser(APIConnection *self, const char *param1, bool param2, Any param3)
{
	APICommand *_loc4_ = NULL;
	AS3_SELF(self);
	_loc4_ = APICommand_new(param1);
	APICommand_set_parameters(_loc4_, param3);
	APICommand_loadInBrowser((APICommand *)_loc4_, self, param2);
}

void APIConnection_static_init(void)
{
}
