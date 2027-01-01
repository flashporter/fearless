/* com/newgrounds/APICommand.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */
static As3DynSite _dx14; /* a dynamic access's site */
static As3DynSite _dx15; /* a dynamic access's site */
static As3DynSite _dx16; /* a dynamic access's site */
static As3DynSite _dx17; /* a dynamic access's site */
static As3DynSite _dx18; /* a dynamic access's site */
static As3DynSite _dx19; /* a dynamic access's site */
static As3DynSite _dx20; /* a dynamic access's site */
static As3DynSite _dx21; /* a dynamic access's site */
static As3DynSite _dx22; /* a dynamic access's site */
static As3DynSite _dx23; /* a dynamic access's site */
static As3DynSite _dx24; /* a dynamic access's site */
static As3DynSite _dx25; /* a dynamic access's site */
static As3DynSite _dx26; /* a dynamic access's site */
static As3DynSite _dx27; /* a dynamic access's site */

static Timer *APICommand_fn1(void *_penv);
static Any APICommand_fn1_thunk(void *_penv, int argc, const Any *argv);

Bridge *APICommand_bridge;
uint32_t APICommand__throttleTimestamp;
uint32_t APICommand_TIMEOUT_INTERVAL = 10000;
uint32_t APICommand_THROTTLE_INTERVAL = 10050;
uint32_t APICommand_THROTTLE_TICK_INTERVAL = 1000;
uint32_t APICommand_THROTTLE_THRESHOLD = 24;
int32_t APICommand__throttleCount = 0;
As3List *APICommand__commandQueue;
const char *APICommand_ENCRYPTOR_RADIX = "/g8236klvBQ#&|;Zb*7CEA59%s`Oue1wziFp$rDVY@TKxUPWytSaGHJ>dmoMR^<0~4qNLhc(I+fjn)X";
BaseN *APICommand__encryptor;
As3List *APICommand__pendingCommands;
const char *APICommand_CRLF = "\r\n";
Timer *APICommand__throttleTimer;

static const GameVT APICommand_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)APIEventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)APIEventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef APICommand_gcRefs[] = {
	{(uint16_t)offsetof(APICommand, _listeners), 1},
	{(uint16_t)offsetof(APICommand, _dispatchTarget), 1},
	{(uint16_t)offsetof(APICommand, _command), 0},
	{(uint16_t)offsetof(APICommand, _parameters), 1},
	{(uint16_t)offsetof(APICommand, _secureParameters), 1},
	{(uint16_t)offsetof(APICommand, _files), 1},
	{(uint16_t)offsetof(APICommand, _timeoutTimer), 0},
	{(uint16_t)offsetof(APICommand, _loader), 0},
};
const As3Class APICommand_class = {
	"APICommand", &APIEventDispatcher_class, NULL,
	.gvt = &APICommand_gvt,
	.gcRefs = APICommand_gcRefs,
	.gcRefCount = 8,
	.qualified = "com.newgrounds::APICommand",
};

APICommand *APICommand_new(const char *param1)
{
	if (!APICommand_inited)
		APICommand_static_init();
	APICommand *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &APICommand_class;
	EventDispatcher_fields((EventDispatcher *)self);
	AS3_STORE_WB_ANY(self->_parameters, ANY_NULL);
	AS3_STORE_WB_ANY(self->_secureParameters, ANY_NULL);
	AS3_STORE_WB_ANY(self->_files, ANY_NULL);
	APICommand_ctor(self, param1);
	return self;
}

void APICommand_ctor(APICommand *self, const char *param1)
{
	APICommand *_t1;
	APICommand *_t2;
	APICommand *_t3;
	SUPER(APIEventDispatcher_ctor((APIEventDispatcher *)self));
	AS3_STORE_FIELD(const char *, self, self->_command, param1);
	_t1 = self, AS3_STORE_WB_ANY(AS3_NN(APICommand *, _t1)->_parameters, any_obj(Dict_new()));
	_t2 = self, AS3_STORE_WB_ANY(AS3_NN(APICommand *, _t2)->_secureParameters, any_obj(Dict_new()));
	_t3 = self, AS3_STORE_FIELD(Timer *, AS3_NN(APICommand *, _t3), AS3_NN(APICommand *, _t3)->_timeoutTimer, Timer_new((Number)(APICommand_TIMEOUT_INTERVAL), 1));
	V_EventDispatcher_addEventListener(self->_timeoutTimer, TimerEvent_TIMER, any_fn(self, (void *)APICommand_onTimeout), false, 0, false);
	self->_hasTimeout = true;
}

void APICommand_stopPendingCommands(void)
{
	APICommand *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	_loc1_ = NULL;
	for (_l1 = list_values(APICommand__pendingCommands), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc1_ = AS3_ITEM_TO(APICommand *, List_get(_l1, _i1), List_getObj(_l1, _i1), &APICommand_class);
		APICommand_close((APICommand *)_loc1_);
	}
	APICommand__pendingCommands = List_new();
}

void APICommand_onThrottleTimer(Any param1)
{
	Any _loc2_ = ANY_NULL;
	_loc2_ = any_obj(NULL);
	if ((int64_t)((int64_t)(as3_getTimer()) - APICommand__throttleTimestamp) >= (int64_t)APICommand_THROTTLE_INTERVAL) {
		APICommand__throttleCount = 0;
		APICommand__throttleCount = 0;
		while ((List_length(AS3_NN(As3List *, APICommand__commandQueue)) != 0) && ((int64_t)APICommand__throttleCount < (int64_t)APICommand_THROTTLE_THRESHOLD)) {
			_loc2_ = List_shift(AS3_NN(As3List *, APICommand__commandQueue));
			dyn_callv_site(&_dx4, &APICommand_class, dyn_get_site(&_dx3, &APICommand_class, _loc2_, "command"), "send", 1, (Any[]){dyn_get_site(&_dx5, &APICommand_class, _loc2_, "connection")});
			++APICommand__throttleCount;
		}
	}
}

const char *APICommand_encryptHex(const char *param1)
{
	uint32_t _loc2_ = 0;
	const char *_loc3_ = NULL;
	uint32_t _loc4_ = 0;
	uint32_t _t1;
	_loc2_ = AS3_UINT(as3_mod(as3_strlen(AS3_NN(const char *, param1)), 6));
	_loc3_ = "";
	_loc4_ = 0;
	{
		As3Text _tx1 = {param1, -1, false, 0, 0, 0};
		while ((int64_t)_loc4_ < (int64_t)(Text_lengthNN(&_tx1))) {
			_loc3_ = AS3_CAT(_loc3_, (_t1 = AS3_UINT(as3_str_num(AS3_CAT("0x", as3_str_substr(AS3_NN(const char *, param1), (Number)(_loc4_), 6)))), BaseN_encodeUint((BaseN *)APICommand__encryptor, _t1, 4)));
			_loc4_ = (uint32_t)(((int64_t)_loc4_ + 6));
		}
	}
	return AS3_CAT(as3_num_toString(_loc2_, 10), _loc3_);
	return NULL;
}

const char *APICommand_get_command(APICommand *self)
{
	AS3_SELF(self);
	return self->_command;
	return NULL;
}

void APICommand_set_command(APICommand *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_command, param1);
}

bool APICommand_get_hasTimeout(APICommand *self)
{
	AS3_SELF(self);
	return self->_hasTimeout;
	return false;
}

void APICommand_set_hasTimeout(APICommand *self, bool param1)
{
	AS3_SELF(self);
	self->_hasTimeout = param1;
}

Any APICommand_get_parameters(APICommand *self)
{
	AS3_SELF(self);
	return self->_parameters;
	return ANY_NULL;
}

void APICommand_set_parameters(APICommand *self, Any param1)
{
	const char *_loc2_ = NULL;
	APICommand *_t1;
	uint32_t _i2;
	As3List *_l2;
	Any _o2;
	uint32_t _d2;
	AS3_SELF(self);
	_loc2_ = NULL;
	_t1 = self, AS3_STORE_WB_ANY(AS3_NN(APICommand *, _t1)->_parameters, any_obj(Dict_new()));
	if (any_to_bool(param1)) {
		for (_o2 = param1, _d2 = as3_dictDeletes, _l2 = any_keys(_o2), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
			if (any_key_gone(_o2, _l2, _i2, _d2)) {
				continue;
			}
			_loc2_ = any_coerce_str(List_get(_l2, _i2));
			dyn_index_set_in(&APICommand_class, self->_parameters, any_str(_loc2_), dyn_index_in(&APICommand_class, param1, any_str(_loc2_)));
		}
	}
}

bool APICommand_get_preventCache(APICommand *self)
{
	AS3_SELF(self);
	return self->_preventCache;
	return false;
}

void APICommand_set_preventCache(APICommand *self, bool param1)
{
	AS3_SELF(self);
	self->_preventCache = param1;
}

Any APICommand_get_secureParameters(APICommand *self)
{
	AS3_SELF(self);
	return self->_secureParameters;
	return ANY_NULL;
}

void APICommand_set_secureParameters(APICommand *self, Any param1)
{
	const char *_loc2_ = NULL;
	APICommand *_t1;
	uint32_t _i2;
	As3List *_l2;
	Any _o2;
	uint32_t _d2;
	AS3_SELF(self);
	_loc2_ = NULL;
	_t1 = self, AS3_STORE_WB_ANY(AS3_NN(APICommand *, _t1)->_secureParameters, any_obj(Dict_new()));
	if (any_to_bool(param1)) {
		for (_o2 = param1, _d2 = as3_dictDeletes, _l2 = any_keys(_o2), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
			if (any_key_gone(_o2, _l2, _i2, _d2)) {
				continue;
			}
			_loc2_ = any_coerce_str(List_get(_l2, _i2));
			dyn_index_set_in(&APICommand_class, self->_secureParameters, any_str(_loc2_), dyn_index_in(&APICommand_class, param1, any_str(_loc2_)));
		}
	}
}

bool APICommand_get_hasSecureParameters(APICommand *self)
{
	const char *_loc1_ = NULL;
	int32_t _loc2_ = 0;
	Any _loc3_ = ANY_UNDEF;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = 0;
	_loc3_ = self->_secureParameters;
	for (_o1 = _loc3_, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc1_ = any_coerce_str(List_get(_l1, _i1));
		return true;
	}
	return false;
	return false;
}

void APICommand_addFile(APICommand *self, const char *param1, As3Bytes *param2, const char *param3, const char *param4)
{
	Any _loc5_ = ANY_NULL;
	APICommand *_t1;
	AS3_SELF(self);
	if (!(any_to_bool(self->_files))) {
		_t1 = self, AS3_STORE_WB_ANY(AS3_NN(APICommand *, _t1)->_files, any_obj(Dict_new()));
	}
	_loc5_ = any_obj(Dict_of(4, "filename", any_str(param1), "data", any_obj(param2), "dataField", any_str(param3), "contentType", any_str(param4)));
	dyn_index_set_in(&APICommand_class, self->_files, any_str(param1), _loc5_);
}

void APICommand_removeFile(APICommand *self, const char *param1)
{
	AS3_SELF(self);
	if (any_to_bool(self->_files)) {
		dyn_delete(self->_files, any_str(param1));
	}
}

void APICommand_clearFiles(APICommand *self)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_files, any_obj(NULL));
}

void APICommand_close(APICommand *self)
{
	uint32_t volatile _loc1_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	if (self->_loader != NULL) {
		{
			As3Try _try1;
			bool _try1_pass = false;
			as3_try_enter(&_try1);
			if (setjmp(_try1.jb) == 0) {
				URLLoader_close((URLLoader *)self->_loader);
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
				Error *error = AS3_ANY_TO(Error *, _try1.error, &Error_class);
				(void)error;
			}
			else
				_try1_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try1_pass)
				as3_throw(_try1.error);
		}
		Timer_stop((Timer *)self->_timeoutTimer);
		_loc1_ = 0;
		while (_loc1_ < List_length(AS3_NN(As3List *, APICommand__pendingCommands))) {
			if (any_eq(List_getU(APICommand__pendingCommands, _loc1_), any_obj(self))) {
				List_spliceDrop(AS3_NN(As3List *, APICommand__pendingCommands), (int32_t)(_loc1_), 1, NULL);
				break;
			}
			_loc1_++;
		}
		AS3_STORE_FIELD(URLLoader *, self, self->_loader, NULL);
	}
}

void APICommand_loadInBrowser(APICommand *self, APIConnection *param1, bool param2)
{
	const char *_loc4_ = NULL;
	const char *_loc5_ = NULL;
	const char *_loc3_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	URLRequest *_t2;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc5_ = NULL;
	dyn_set_site(&_dx6, &APICommand_class, self->_parameters, "command_id", any_str(self->_command));
	dyn_set_site(&_dx7, &APICommand_class, self->_parameters, "tracker_id", (as3_str_truthy(AS3_NN(APIConnection *, param1)->apiId) ? any_str(AS3_NN(APIConnection *, param1)->apiId) : any_num(1)));
	if (AS3_NN(APIConnection *, param1)->debug) {
		dyn_set_site(&_dx8, &APICommand_class, self->_parameters, "debug", any_num(1));
	}
	_loc3_ = AS3_CAT(AS3_NN(APIConnection *, param1)->apiURL, "?host=", pkgfn_escape_call(AS3_NN(APIConnection *, param1)->hostDomain));
	for (_o1 = self->_parameters, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc4_ = any_coerce_str(List_get(_l1, _i1));
		_loc3_ = AS3_CAT(_loc3_, AS3_CAT("&", pkgfn_escape_call(_loc4_), "=", pkgfn_escape_call(any_coerce_str(dyn_index_in(&APICommand_class, self->_parameters, any_str(_loc4_))))));
	}
	if (param2) {
		_loc5_ = "_blank";
	} else {
		_loc5_ = "_top";
	}
	_t2 = URLRequest_new(_loc3_), pkgfn_navigateToURL_call(_t2, _loc5_);
}

void APICommand_send(APICommand *self, APIConnection *param1)
{
	AS3_SELF(self);
	if ((int64_t)APICommand__throttleCount >= (int64_t)APICommand_THROTTLE_THRESHOLD) {
		List_push(AS3_NN(As3List *, APICommand__commandQueue), any_obj(Dict_of(2, "connection", any_obj(param1), "command", any_obj(self))));
	} else {
		APICommand_sendInternal((APICommand *)self, param1);
	}
}

void APICommand_sendInternal(APICommand *self, APIConnection *param1)
{
	Any _loc2_ = ANY_NULL;
	const char *_loc3_ = NULL;
	Any _loc4_ = ANY_UNDEF;
	uint32_t _loc5_ = 0;
	const char *_loc6_ = NULL;
	Any _loc7_ = ANY_NULL;
	const char *_loc8_ = NULL;
	const char *_loc9_ = NULL;
	const char *_loc10_ = NULL;
	const char *_loc11_ = NULL;
	Any _t1;
	uint32_t _i2;
	As3List *_l2;
	Any _o2;
	uint32_t _d2;
	Any _t3;
	const char *_t4;
	int32_t _t5;
	uint32_t _i6;
	As3List *_l6;
	Any _o6;
	uint32_t _d6;
	Any _t7;
	const char *_t8;
	int32_t _t9;
	const char *_t10;
	Any _t11;
	uint32_t _i12;
	As3List *_l12;
	Any _o12;
	uint32_t _d12;
	Any _t13;
	const char *_t14;
	const char *_t15;
	AS3_SELF(self);
	_loc2_ = any_obj(NULL);
	_loc3_ = NULL;
	_loc4_ = ANY_UNDEF;
	_loc5_ = 0;
	_loc6_ = NULL;
	_loc7_ = any_obj(NULL);
	_loc8_ = NULL;
	_loc9_ = NULL;
	_loc10_ = NULL;
	_loc11_ = NULL;
	_loc2_ = any_obj(URLVariables_new(NULL));
	dyn_set_site(&_dx9, &APICommand_class, _loc2_, "command_id", any_str(self->_command));
	dyn_set_site(&_dx10, &APICommand_class, _loc2_, "tracker_id", any_str(AS3_NN(APIConnection *, param1)->apiId));
	if (AS3_NN(APIConnection *, param1)->debug) {
		dyn_set_site(&_dx11, &APICommand_class, _loc2_, "debug", any_num(1));
	}
	if (self->_preventCache) {
		_t1 = _loc2_, dyn_set_site(&_dx12, &APICommand_class, _t1, "seed", any_num(Math_random()));
	}
	for (_o2 = self->_parameters, _d2 = as3_dictDeletes, _l2 = any_keys(_o2), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (any_key_gone(_o2, _l2, _i2, _d2)) {
			continue;
		}
		_loc3_ = any_coerce_str(List_get(_l2, _i2));
		_loc4_ = dyn_index_in(&APICommand_class, self->_parameters, any_str(_loc3_));
		if (!any_is_null(_loc4_)) {
			if (any_is_bool(_loc4_)) {
				_t3 = _loc2_, _t4 = _loc3_, _t5 = AS3_INT(any_to_num(_loc4_)), dyn_index_set_in(&APICommand_class, _t3, any_str(_t4), any_num(_t5));
			} else {
				dyn_index_set_in(&APICommand_class, _loc2_, any_str(_loc3_), _loc4_);
			}
		}
	}
	if (APICommand_get_hasSecureParameters(self)) {
		_loc7_ = any_obj(Dict_new());
		for (_o6 = self->_secureParameters, _d6 = as3_dictDeletes, _l6 = any_keys(_o6), _i6 = 0; _l6 != NULL && _i6 < _l6->length; _i6++) {
			if (any_key_gone(_o6, _l6, _i6, _d6)) {
				continue;
			}
			_loc3_ = any_coerce_str(List_get(_l6, _i6));
			_loc4_ = dyn_index_in(&APICommand_class, self->_secureParameters, any_str(_loc3_));
			if (!any_is_null(_loc4_)) {
				if (any_is_bool(_loc4_)) {
					_t7 = _loc7_, _t8 = _loc3_, _t9 = AS3_INT(any_to_num(_loc4_)), dyn_index_set_in(&APICommand_class, _t7, any_str(_t8), any_num(_t9));
				} else {
					dyn_index_set_in(&APICommand_class, _loc7_, any_str(_loc3_), _loc4_);
				}
			}
		}
		_loc8_ = "";
		_loc5_ = 0;
		{
			As3Text _tx1 = {APICommand_ENCRYPTOR_RADIX, -1, false, 0, 0, 0};
			while ((int64_t)_loc5_ < (int64_t)16) {
				_loc8_ = AS3_CAT(_loc8_, Text_atNN(&_tx1, (Number)(AS3_UINT((Math_random() * Text_lengthNN(&_tx1))))));
				_loc5_++;
			}
		}
		dyn_set_site(&_dx13, &APICommand_class, _loc2_, "command_id", any_str("securePacket"));
		dyn_set_site(&_dx14, &APICommand_class, _loc7_, "command_id", any_str(self->_command));
		dyn_set_site(&_dx15, &APICommand_class, _loc7_, "as_version", any_num(3));
		dyn_set_site(&_dx16, &APICommand_class, _loc7_, "session_id", any_str(AS3_NN(APIConnection *, param1)->sessionId));
		dyn_set_site(&_dx17, &APICommand_class, _loc7_, "user_email", any_str(AS3_NN(APIConnection *, param1)->userEmail));
		dyn_set_site(&_dx18, &APICommand_class, _loc7_, "publisher_id", any_num(AS3_NN(APIConnection *, param1)->publisherId));
		dyn_set_site(&_dx19, &APICommand_class, _loc7_, "seed", any_str(_loc8_));
		_loc9_ = MD5_hash(_loc8_);
		_loc10_ = (_t10 = com_newgrounds_encoders_json_JSON_encode(_loc7_), ((RC4_inited ? (void)0 : RC4_static_init()), RC4_encrypt(_t10, AS3_NN(APIConnection *, param1)->encryptionKey)));
		_t11 = _loc2_, dyn_set_site(&_dx20, &APICommand_class, _t11, "secure", any_str(APICommand_encryptHex(AS3_CAT(_loc9_, _loc10_))));
	}
	(Logger_inited ? (void)0 : Logger_static_init()), Logger_logInternal(LIST(any_str("Sending packet:"), _loc2_));
	if (any_to_bool(self->_files)) {
		_loc11_ = "";
		_loc5_ = 0;
		while ((int64_t)_loc5_ < (int64_t)32) {
			_loc11_ = AS3_CAT(_loc11_, as3_fromCharCode((int32_t)(AS3_UINT((97 + (Math_random() * 25))))));
			_loc5_++;
		}
		_loc6_ = AS3_CAT("multipart/form-data; boundary=\"", _loc11_, "\"");
		_loc2_ = any_obj(APICommand_buildMultipartData((APICommand *)self, _loc11_, _loc2_, self->_files));
	} else {
		for (_o12 = _loc2_, _d12 = as3_dictDeletes, _l12 = any_keys(_o12), _i12 = 0; _l12 != NULL && _i12 < _l12->length; _i12++) {
			if (any_key_gone(_o12, _l12, _i12, _d12)) {
				continue;
			}
			_loc3_ = any_coerce_str(List_get(_l12, _i12));
			if (as3_streq(any_typeof(dyn_index_in(&APICommand_class, _loc2_, any_str(_loc3_))), "object")) {
				_t13 = _loc2_, _t14 = _loc3_, _t15 = com_newgrounds_encoders_json_JSON_encode(dyn_index_in(&APICommand_class, _loc2_, any_str(_loc3_))), dyn_index_set_in(&APICommand_class, _t13, any_str(_t14), any_str(_t15));
			}
		}
		_loc6_ = "application/x-www-form-urlencoded";
	}
	List_push(AS3_NN(As3List *, APICommand__pendingCommands), any_obj(self));
	++APICommand__throttleCount;
	APICommand__throttleTimestamp = AS3_UINT(as3_getTimer());
	APICommand_startLoader((APICommand *)self, AS3_NN(APIConnection *, param1)->apiURL, _loc2_, _loc6_);
}

void APICommand_onTimeout(APICommand *self, Any param1)
{
	AS3_SELF(self);
	APICommand_close((APICommand *)self);
	(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str("Command timed out.")));
	V_EventDispatcher_dispatchEvent(self, (Event *)APIEvent_new(APIEvent_COMMAND_COMPLETE, any_obj(NULL), APIEvent_ERROR_TIMED_OUT));
}

void APICommand_onError(APICommand *self, const char *param1)
{
	AS3_SELF(self);
	(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str("Error when sending command:"), any_str(param1)));
	V_EventDispatcher_dispatchEvent(self, (Event *)APIEvent_new(APIEvent_COMMAND_COMPLETE, any_obj(NULL), APIEvent_ERROR_UNKNOWN));
	APICommand_close((APICommand *)self);
}

void APICommand_onComplete(APICommand *self, const char *volatile param1)
{
	Any volatile response = ANY_NULL;
	const char *volatile data = NULL;
	const char *_t2;
	Any _t3;
	AS3_SELF(self);
	response = any_obj(NULL);
	data = param1;
	(Logger_inited ? (void)0 : Logger_static_init()), Logger_logInternal(LIST(any_str("Received packet:"), any_str(data)));
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			if (!(as3_str_truthy(data)) || as3_streq(data, "")) {
				as3_throw(any_obj(Error_new("", 0)));
			}
			response = com_newgrounds_encoders_json_JSON_decode(data);
			if (!(any_to_bool(response))) {
				as3_throw(any_obj(Error_new("", 0)));
			}
			V_EventDispatcher_dispatchEvent(self, (Event *)(_t2 = APIEvent_COMMAND_COMPLETE, _t3 = response, APIEvent_new(_t2, _t3, ((any_to_bool(response) && dyn_bool_site(&_dx21, &APICommand_class, response, "success")) ? APIEvent_ERROR_NONE : APIEvent_ERROR_COMMAND_FAILED))));
			if (APICommand_bridge != NULL) {
				Bridge_sendEvent((Bridge *)APICommand_bridge, any_coerce_str(dyn_get_site(&_dx22, &APICommand_class, response, "command_id")), response);
			}
			as3_try_leave();
		}
		else if (true) {
			Any e = _try1.error;
			(void)e;
			(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str(AS3_CAT("Invalid response returned from server: ", data))));
			V_EventDispatcher_dispatchEvent(self, (Event *)APIEvent_new(APIEvent_COMMAND_COMPLETE, any_obj(NULL), APIEvent_ERROR_BAD_RESPONSE));
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	APICommand_close((APICommand *)self);
}

void APICommand_startLoader(APICommand *self, const char *volatile param1, Any volatile param2, const char *volatile param3)
{
	const char *volatile url = NULL;
	Any volatile data = ANY_NULL;
	const char *volatile contentType = NULL;
	URLRequest *volatile urlRequest = NULL;
	APICommand *_t1;
	AS3_SELF(self);
	url = param1;
	data = param2;
	contentType = param3;
	urlRequest = URLRequest_new(url);
	AS3_STORE_WB_ANY(AS3_NN(URLRequest *, urlRequest)->data, data);
	AS3_STORE_FIELD(const char *, AS3_NN(URLRequest *, urlRequest), AS3_NN(URLRequest *, urlRequest)->method, URLRequestMethod_POST);
	AS3_STORE_FIELD(const char *, AS3_NN(URLRequest *, urlRequest), AS3_NN(URLRequest *, urlRequest)->contentType, contentType);
	_t1 = self, AS3_STORE_FIELD(URLLoader *, AS3_NN(APICommand *, _t1), AS3_NN(APICommand *, _t1)->_loader, URLLoader_new(NULL));
	V_EventDispatcher_addEventListener(self->_loader, Event_COMPLETE, any_fn(self, (void *)APICommand_as3CompleteHandler), false, 0, false);
	V_EventDispatcher_addEventListener(self->_loader, Event_OPEN, any_fn(self, (void *)APICommand_as3UpdateHandler), false, 0, false);
	V_EventDispatcher_addEventListener(self->_loader, ProgressEvent_PROGRESS, any_fn(self, (void *)APICommand_as3UpdateHandler), false, 0, false);
	V_EventDispatcher_addEventListener(self->_loader, IOErrorEvent_IO_ERROR, any_fn(self, (void *)APICommand_as3ErrorHandler), false, 0, false);
	V_EventDispatcher_addEventListener(self->_loader, SecurityErrorEvent_SECURITY_ERROR, any_fn(self, (void *)APICommand_as3ErrorHandler), false, 0, false);
	{
		As3Try _try2;
		bool _try2_pass = false;
		as3_try_enter(&_try2);
		if (setjmp(_try2.jb) == 0) {
			URLLoader_load((URLLoader *)self->_loader, urlRequest);
			if (self->_hasTimeout) {
				Timer_start((Timer *)self->_timeoutTimer);
			}
			as3_try_leave();
		}
		else if (true) {
			Any error = _try2.error;
			(void)error;
			APICommand_onError((APICommand *)self, any_to_str(error));
		}
		else
			_try2_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try2_pass)
			as3_throw(_try2.error);
	}
}

void APICommand_as3CompleteHandler(APICommand *self, Event *param1)
{
	AS3_SELF(self);
	APICommand_onComplete((APICommand *)self, any_coerce_str(AS3_NN(URLLoader *, self->_loader)->data));
}

void APICommand_as3UpdateHandler(APICommand *self, Event *param1)
{
	AS3_SELF(self);
	if (Timer_get_running(self->_timeoutTimer)) {
		Timer_reset((Timer *)self->_timeoutTimer);
		Timer_start((Timer *)self->_timeoutTimer);
	}
}

void APICommand_as3ErrorHandler(APICommand *self, Event *param1)
{
	AS3_SELF(self);
	APICommand_onError((APICommand *)self, V_Event_toString(param1));
}

As3Bytes *APICommand_buildMultipartData(APICommand *self, const char *param1, Any param2, Any param3)
{
	const char *_loc5_ = NULL;
	Any _loc6_ = ANY_NULL;
	As3Bytes *_loc4_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	uint32_t _i2;
	As3List *_l2;
	AS3_SELF(self);
	_loc5_ = NULL;
	_loc6_ = any_obj(NULL);
	_loc4_ = As3Bytes_new();
	AS3_STORE_WB(const char *, AS3_NN(As3Bytes *, _loc4_)->endian, Endian_BIG_ENDIAN);
	param1 = AS3_CAT("--", param1);
	for (_o1 = param2, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc5_ = any_coerce_str(List_get(_l1, _i1));
		As3Bytes_writeUTFBytes(_loc4_, AS3_CAT(param1, APICommand_CRLF));
		As3Bytes_writeUTFBytes(_loc4_, AS3_CAT("Content-Disposition: form-data; name=\"", _loc5_, "\"", APICommand_CRLF));
		As3Bytes_writeUTFBytes(_loc4_, APICommand_CRLF);
		As3Bytes_writeUTFBytes(_loc4_, AS3_CAT(any_to_str(dyn_index_in(&APICommand_class, param2, any_str(_loc5_))), APICommand_CRLF));
	}
	if (any_to_bool(self->_files)) {
		for (_l2 = any_values(param3), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
			if (!list_has_item(_l2, _i2))
				continue;
			_loc6_ = List_get(_l2, _i2);
			As3Bytes_writeUTFBytes(_loc4_, AS3_CAT(param1, APICommand_CRLF));
			As3Bytes_writeUTFBytes(_loc4_, AS3_CAT("Content-Disposition: form-data; name=\"Filename\"", APICommand_CRLF));
			As3Bytes_writeUTFBytes(_loc4_, APICommand_CRLF);
			As3Bytes_writeUTFBytes(_loc4_, AS3_CAT(as3_any_add_str(dyn_get_site(&_dx23, &APICommand_class, _loc6_, "filename"), APICommand_CRLF)));
			As3Bytes_writeUTFBytes(_loc4_, AS3_CAT(param1, APICommand_CRLF));
			As3Bytes_writeUTFBytes(_loc4_, AS3_CAT("Content-Disposition: form-data; name=\"", any_to_str(dyn_get_site(&_dx24, &APICommand_class, _loc6_, "dataField")), "\"; filename=\"", any_to_str(dyn_get_site(&_dx25, &APICommand_class, _loc6_, "filename")), "\"", APICommand_CRLF));
			As3Bytes_writeUTFBytes(_loc4_, AS3_CAT("Content-Type: ", any_to_str(dyn_get_site(&_dx26, &APICommand_class, _loc6_, "contentType")), APICommand_CRLF));
			As3Bytes_writeUTFBytes(_loc4_, APICommand_CRLF);
			As3Bytes_writeBytes(_loc4_, ((As3Bytes *)any_to_obj(dyn_get_site(&_dx27, &APICommand_class, _loc6_, "data"))), 0, 0);
			As3Bytes_writeUTFBytes(_loc4_, APICommand_CRLF);
		}
		As3Bytes_writeUTFBytes(_loc4_, AS3_CAT(param1, APICommand_CRLF));
		As3Bytes_writeUTFBytes(_loc4_, AS3_CAT("Content-Disposition: form-data; name=\"Upload\"", APICommand_CRLF));
		As3Bytes_writeUTFBytes(_loc4_, APICommand_CRLF);
		As3Bytes_writeUTFBytes(_loc4_, AS3_CAT("Submit Query", APICommand_CRLF));
	}
	As3Bytes_writeUTFBytes(_loc4_, AS3_CAT(param1, "--"));
	AS3_NN(As3Bytes *, _loc4_)->position = 0;
	return _loc4_;
	return NULL;
}

bool APICommand_inited;
void APICommand_static_init(void)
{
	if (APICommand_inited)
		return;
	APICommand_inited = true;
	APIEventDispatcher_static_init();
	APICommand__commandQueue = List_new();
	APICommand__encryptor = BaseN_new(APICommand_ENCRYPTOR_RADIX);
	APICommand__pendingCommands = List_new();
	APICommand__throttleTimer = AS3_ANY_TO(Timer *, any_callv(any_fn4(NULL, (void *)APICommand_fn1, APICommand_fn1_thunk, 0), 0, NULL), &Timer_class);
}

static Timer *APICommand_fn1(void *_penv)
{
	(void)_penv;
	Any _loc1_ = ANY_UNDEF;
	_loc1_ = any_obj(Timer_new((Number)(APICommand_THROTTLE_TICK_INTERVAL), 0));
	dyn_callv_site(&_dx1, &APICommand_class, _loc1_, "addEventListener", 2, (Any[]){any_str(TimerEvent_TIMER), any_fn(NULL, (void *)APICommand_onThrottleTimer)});
	dyn_callv_site(&_dx2, &APICommand_class, _loc1_, "start", 0, NULL);
	return AS3_ANY_TO(Timer *, _loc1_, &Timer_class);
	return NULL;
}

static Any APICommand_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	return any_obj(APICommand_fn1(_penv));
}

