/* com/greensock/loading/core/LoaderItem.as (translated by as2c: do not edit, fix the tool) */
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

Number LoaderItem__cacheID = NAN;

static const GameVT LoaderItem_gvt = {
	.EventDispatcher_addEventListener = (void *)LoaderCore_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)LoaderCore_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
	.LoaderCore__load = (void *)LoaderCore__load,
	.LoaderCore_auditSize = (void *)LoaderItem_auditSize,
	.LoaderItem__closeStream = (void *)LoaderItem__closeStream,
	.LoaderItem__auditStreamHandler = (void *)LoaderItem__auditStreamHandler,
	.LoaderCore__dump = (void *)LoaderItem__dump,
	.LoaderCore_get_content = (void *)LoaderCore_get_content,
	.LoaderCore__calculateProgress = (void *)LoaderCore__calculateProgress,
	.LoaderCore__progressHandler = (void *)LoaderCore__progressHandler,
	.LoaderCore__failHandler = (void *)LoaderItem__failHandler,
	.LoaderCore_get_status = (void *)LoaderCore_get_status,
	.LoaderCore_get_auditedSize = (void *)LoaderCore_get_auditedSize,
};
static const As3GcRef LoaderItem_gcRefs[] = {
	{(uint16_t)offsetof(LoaderItem, _listeners), 1},
	{(uint16_t)offsetof(LoaderItem, _dispatchTarget), 1},
	{(uint16_t)offsetof(LoaderItem, _rootLoader), 0},
	{(uint16_t)offsetof(LoaderItem, _type), 0},
	{(uint16_t)offsetof(LoaderItem, _content), 1},
	{(uint16_t)offsetof(LoaderItem, vars), 1},
	{(uint16_t)offsetof(LoaderItem, name), 0},
	{(uint16_t)offsetof(LoaderItem, _url), 0},
	{(uint16_t)offsetof(LoaderItem, _request), 0},
	{(uint16_t)offsetof(LoaderItem, _auditStream), 0},
};
const As3Class LoaderItem_class = {
	"LoaderItem", &LoaderCore_class, NULL,
	.gvt = &LoaderItem_gvt,
	.gcRefs = LoaderItem_gcRefs,
	.gcRefCount = 10,
	.qualified = "com.greensock.loading.core::LoaderItem",
};

LoaderItem *LoaderItem_new(Any param1, Any param2)
{
	if (!LoaderItem_inited)
		LoaderItem_static_init();
	LoaderItem *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LoaderItem_class;
	EventDispatcher_fields((EventDispatcher *)self);
	AS3_STORE_WB_ANY(self->vars, ANY_NULL);
	LoaderItem_ctor(self, param1, param2);
	return self;
}

void LoaderItem_ctor(LoaderItem *self, Any param1, Any param2)
{
	LoaderItem *_t1;
	SUPER(LoaderCore_ctor((LoaderCore *)self, param2));
	_t1 = self, AS3_STORE_FIELD(URLRequest *, AS3_NN(LoaderItem *, _t1), AS3_NN(LoaderItem *, _t1)->_request, (as3_is(any_to_inst(param1), &URLRequest_class) ? AS3_AS(any_to_inst(param1), URLRequest) : URLRequest_new(any_coerce_str(param1))));
	AS3_STORE_FIELD(const char *, self, self->_url, AS3_NN(URLRequest *, self->_request)->url);
	LoaderItem__setRequestURL((LoaderItem *)self, self->_request, self->_url, "");
}

void LoaderItem__prepRequest(LoaderItem *self)
{
	URLRequest *_t1;
	const char *_t2;
	AS3_SELF(self);
	self->_scriptAccessDenied = false;
	self->_httpStatus = 0;
	V_LoaderItem__closeStream(self);
	if (dyn_bool_site(&_dx1, NULL, self->vars, "noCache") && ((!LoaderCore__isLocal || as3_streq(as3_str_substr(AS3_NN(const char *, self->_url), 0, 4), "http")))) {
		_t1 = self->_request, _t2 = self->_url, LoaderItem__setRequestURL((LoaderItem *)self, _t1, _t2, AS3_CAT("gsCacheBusterID=", as3_num_str(LoaderItem__cacheID++)));
	}
}

void LoaderItem__setRequestURL(LoaderItem *self, URLRequest *param1, const char *param2, const char *param3)
{
	URLVariables *_loc8_ = NULL;
	As3List *_loc9_ = NULL;
	As3List *_loc4_ = NULL;
	const char *_loc5_ = NULL;
	const char *_loc6_ = NULL;
	int32_t _loc7_ = 0;
	URLVariables *_t1;
	Any _t2;
	const char *_t3;
	AS3_SELF(self);
	_loc8_ = NULL;
	_loc9_ = NULL;
	_loc4_ = (dyn_bool_site(&_dx2, NULL, self->vars, "allowMalformedURL") ? LIST(any_str(param2)) : as3_str_split(AS3_NN(const char *, param2), "?", 0x7fffffff));
	_loc5_ = any_coerce_str(List_get(_loc4_, 0));
	_loc6_ = "";
	_loc7_ = 0;
	while (_loc7_ < as3_strlen(AS3_NN(const char *, _loc5_))) {
		_loc6_ = AS3_CAT(_loc6_, as3_str_charAt(AS3_NN(const char *, _loc5_), _loc7_));
		_loc7_++;
	}
	AS3_STORE_FIELD(const char *, AS3_NN(URLRequest *, param1), AS3_NN(URLRequest *, param1)->url, _loc6_);
	if ((int64_t)(List_length(AS3_NN(As3List *, _loc4_))) >= (int64_t)2) {
		param3 = AS3_CAT(as3_str_add_any(param3, (as3_streq(param3, "") ? List_get(_loc4_, 1) : any_str(AS3_CAT("&", any_to_str(List_get(_loc4_, 1)))))));
	}
	if (!as3_streq(param3, "")) {
		_loc8_ = (as3_is(any_to_inst(AS3_NN(URLRequest *, param1)->data), &URLVariables_class) ? AS3_AS(any_to_inst(AS3_NN(URLRequest *, param1)->data), URLVariables) : URLVariables_new(NULL));
		_loc4_ = as3_str_split(AS3_NN(const char *, param3), "&", 0x7fffffff);
		_loc7_ = (int32_t)(List_length(AS3_NN(As3List *, _loc4_)));
		while (--_loc7_ > (-1)) {
			_loc9_ = ((As3List *)any_to_obj(dyn_callv_site(&_dx3, NULL, List_get(_loc4_, _loc7_), "split", 1, (Any[]){any_str("=")})));
			_t1 = _loc8_, _t2 = List_shift(AS3_NN(As3List *, _loc9_)), _t3 = List_join(AS3_NN(As3List *, _loc9_), "="), dyn_index_set_in(NULL, any_obj(_t1), _t2, any_str(_t3));
		}
		AS3_STORE_WB_ANY(AS3_NN(URLRequest *, param1)->data, any_obj(_loc8_));
	}
}

void LoaderItem__dump(LoaderItem *self, int32_t param1, int32_t param2, bool param3)
{
	AS3_SELF(self);
	V_LoaderItem__closeStream(self);
	SUPER(LoaderCore__dump((LoaderCore *)self, param1, param2, param3));
}

void LoaderItem_auditSize(LoaderItem *self)
{
	URLRequest *_loc1_ = NULL;
	LoaderItem *_t1;
	URLRequest *_t2;
	const char *_t3;
	AS3_SELF(self);
	_loc1_ = NULL;
	if (self->_auditStream == NULL) {
		_t1 = self, AS3_STORE_FIELD(URLStream *, AS3_NN(LoaderItem *, _t1), AS3_NN(LoaderItem *, _t1)->_auditStream, URLStream_new());
		V_EventDispatcher_addEventListener(self->_auditStream, ProgressEvent_PROGRESS, any_fn(self, (void *)VF_LoaderItem__auditStreamHandler(self)), false, 0, true);
		V_EventDispatcher_addEventListener(self->_auditStream, Event_COMPLETE, any_fn(self, (void *)VF_LoaderItem__auditStreamHandler(self)), false, 0, true);
		V_EventDispatcher_addEventListener(self->_auditStream, "ioError", any_fn(self, (void *)VF_LoaderItem__auditStreamHandler(self)), false, 0, true);
		V_EventDispatcher_addEventListener(self->_auditStream, "securityError", any_fn(self, (void *)VF_LoaderItem__auditStreamHandler(self)), false, 0, true);
		_loc1_ = URLRequest_new(NULL);
		AS3_STORE_WB_ANY(AS3_NN(URLRequest *, _loc1_)->data, AS3_NN(URLRequest *, self->_request)->data);
		AS3_STORE_FIELD(const char *, AS3_NN(URLRequest *, _loc1_), AS3_NN(URLRequest *, _loc1_)->method, AS3_NN(URLRequest *, self->_request)->method);
		_t2 = _loc1_, _t3 = self->_url, LoaderItem__setRequestURL((LoaderItem *)self, _t2, _t3, ((!LoaderCore__isLocal || as3_streq(as3_str_substr(AS3_NN(const char *, self->_url), 0, 4), "http")) ? AS3_CAT("gsCacheBusterID=", as3_num_str(LoaderItem__cacheID++), "&purpose=audit") : ""));
		URLStream_load((URLStream *)self->_auditStream, _loc1_);
	}
}

void LoaderItem__closeStream(LoaderItem *self)
{
	AS3_SELF(self);
	if (self->_auditStream != NULL) {
		V_EventDispatcher_removeEventListener(self->_auditStream, ProgressEvent_PROGRESS, any_fn(self, (void *)VF_LoaderItem__auditStreamHandler(self)), false);
		V_EventDispatcher_removeEventListener(self->_auditStream, Event_COMPLETE, any_fn(self, (void *)VF_LoaderItem__auditStreamHandler(self)), false);
		V_EventDispatcher_removeEventListener(self->_auditStream, "ioError", any_fn(self, (void *)VF_LoaderItem__auditStreamHandler(self)), false);
		V_EventDispatcher_removeEventListener(self->_auditStream, "securityError", any_fn(self, (void *)VF_LoaderItem__auditStreamHandler(self)), false);
		{
			As3Try _try1;
			bool _try1_pass = false;
			as3_try_enter(&_try1);
			if (setjmp(_try1.jb) == 0) {
				URLStream_close((URLStream *)self->_auditStream);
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
		AS3_STORE_FIELD(URLStream *, self, self->_auditStream, NULL);
	}
}

void LoaderItem__auditStreamHandler(LoaderItem *self, Event *param1)
{
	URLRequest *_loc2_ = NULL;
	URLRequest *_t1;
	const char *_t2;
	AS3_SELF(self);
	_loc2_ = NULL;
	if (as3_is((void *)param1, &ProgressEvent_class)) {
		self->_cachedBytesTotal = AS3_UINT(AS3_NN(ProgressEvent *, (AS3_AS((void *)param1, ProgressEvent)))->bytesTotal);
		if (self->_preferEstimatedBytesInAudit && (AS3_UINT(any_to_num(dyn_get_site(&_dx4, NULL, self->vars, "estimatedBytes"))) > self->_cachedBytesTotal)) {
			self->_cachedBytesTotal = AS3_UINT(any_to_num(dyn_get_site(&_dx5, NULL, self->vars, "estimatedBytes")));
		}
	} else if (as3_streq(AS3_NN(Event *, param1)->type, "ioError") || as3_streq(AS3_NN(Event *, param1)->type, "securityError")) {
		if ((!any_eq(dyn_get_site(&_dx6, NULL, self->vars, "alternateURL"), ANY_UNDEF) && !as3_streq(any_to_str(dyn_get_site(&_dx7, NULL, self->vars, "alternateURL")), "")) && !as3_streq(any_to_str(dyn_get_site(&_dx8, NULL, self->vars, "alternateURL")), self->_url)) {
			LoaderCore__errorHandler((LoaderCore *)self, param1);
			if (self->_status != LoaderStatus_DISPOSED) {
				AS3_STORE_FIELD(const char *, self, self->_url, any_coerce_str(dyn_get_site(&_dx9, NULL, self->vars, "alternateURL")));
				LoaderItem__setRequestURL((LoaderItem *)self, self->_request, self->_url, "");
				_loc2_ = URLRequest_new(NULL);
				AS3_STORE_WB_ANY(AS3_NN(URLRequest *, _loc2_)->data, AS3_NN(URLRequest *, self->_request)->data);
				AS3_STORE_FIELD(const char *, AS3_NN(URLRequest *, _loc2_), AS3_NN(URLRequest *, _loc2_)->method, AS3_NN(URLRequest *, self->_request)->method);
				_t1 = _loc2_, _t2 = self->_url, LoaderItem__setRequestURL((LoaderItem *)self, _t1, _t2, ((!LoaderCore__isLocal || as3_streq(as3_str_substr(AS3_NN(const char *, self->_url), 0, 4), "http")) ? AS3_CAT("gsCacheBusterID=", as3_num_str(LoaderItem__cacheID++), "&purpose=audit") : ""));
				URLStream_load((URLStream *)self->_auditStream, _loc2_);
			}
			return;
		}
		SUPER(LoaderCore__failHandler((LoaderCore *)self, param1, true));
	}
	self->_auditedSize = true;
	V_LoaderItem__closeStream(self);
	V_EventDispatcher_dispatchEvent(self, Event_new("auditedSize", false, false));
}

void LoaderItem__failHandler(LoaderItem *self, Event *param1, bool param2)
{
	LoaderItem *_t1;
	AS3_SELF(self);
	if ((!any_eq(dyn_get_site(&_dx10, NULL, self->vars, "alternateURL"), ANY_UNDEF) && !as3_streq(any_to_str(dyn_get_site(&_dx11, NULL, self->vars, "alternateURL")), "")) && !self->_skipAlternateURL) {
		LoaderCore__errorHandler((LoaderCore *)self, param1);
		self->_skipAlternateURL = true;
		_t1 = self, AS3_STORE_FIELD(const char *, AS3_NN(LoaderItem *, _t1), AS3_NN(LoaderItem *, _t1)->_url, AS3_CAT("temp", as3_num_str(Math_random())));
		LoaderItem_set_url(self, any_coerce_str(dyn_get_site(&_dx12, NULL, self->vars, "alternateURL")));
	} else {
		SUPER(LoaderCore__failHandler((LoaderCore *)self, param1, param2));
	}
}

void LoaderItem__httpStatusHandler(LoaderItem *self, Event *param1)
{
	Any _t1;
	AS3_SELF(self);
	self->_httpStatus = AS3_INT(any_to_num(dyn_get_site(&_dx13, NULL, (((_t1 = any_obj(param1)), any_is_null(_t1) ? ANY_NULL : _t1)), "status")));
	V_EventDispatcher_dispatchEvent(self, (Event *)LoaderEvent_new(LoaderEvent_HTTP_STATUS, any_obj(self), "", any_obj(NULL)));
}

const char *LoaderItem_get_url(LoaderItem *self)
{
	AS3_SELF(self);
	return self->_url;
	return NULL;
}

void LoaderItem_set_url(LoaderItem *self, const char *param1)
{
	bool _loc2_ = false;
	AS3_SELF(self);
	_loc2_ = false;
	if (!as3_streq(self->_url, param1)) {
		AS3_STORE_FIELD(const char *, self, self->_url, param1);
		LoaderItem__setRequestURL((LoaderItem *)self, self->_request, self->_url, "");
		_loc2_ = (self->_status == LoaderStatus_LOADING);
		V_LoaderCore__dump(self, 1, LoaderStatus_READY, true);
		self->_auditedSize = (((int64_t)(AS3_UINT(any_to_num(dyn_get_site(&_dx14, NULL, self->vars, "estimatedBytes")))) != (int64_t)0) && !any_eq(dyn_get_site(&_dx15, NULL, self->vars, "auditSize"), any_bool(true)));
		self->_cachedBytesTotal = (((int64_t)(AS3_UINT(any_to_num(dyn_get_site(&_dx16, NULL, self->vars, "estimatedBytes")))) != (int64_t)0) ? AS3_UINT(any_to_num(dyn_get_site(&_dx17, NULL, self->vars, "estimatedBytes"))) : LoaderMax_defaultEstimatedBytes);
		self->_cacheIsDirty = true;
		if (_loc2_) {
			V_LoaderCore__load(self);
		}
	}
}

URLRequest *LoaderItem_get_request(LoaderItem *self)
{
	AS3_SELF(self);
	return self->_request;
	return NULL;
}

int32_t LoaderItem_get_httpStatus(LoaderItem *self)
{
	AS3_SELF(self);
	return self->_httpStatus;
	return 0;
}

bool LoaderItem_get_scriptAccessDenied(LoaderItem *self)
{
	AS3_SELF(self);
	return self->_scriptAccessDenied;
	return false;
}

bool LoaderItem_inited;
void LoaderItem_static_init(void)
{
	if (LoaderItem_inited)
		return;
	LoaderItem_inited = true;
	LoaderCore_static_init();
	LoaderItem__cacheID = Date_getTime((Date *)(Date_new(ANY_UNDEF, ANY_UNDEF, 1, 0, 0, 0, 0)));
}
