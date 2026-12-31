/* com/greensock/loading/core/LoaderCore.as (translated by as2c: do not edit, fix the tool) */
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

bool LoaderCore__isLocal;
LoaderMax *LoaderCore__globalRootLoader;
Number LoaderCore_version = 1.87;
uint32_t LoaderCore__loaderCount = 0;
As3Dict *LoaderCore__rootLookup;
Any LoaderCore__listenerTypes = {.tag = ANY_T_NULL};
Any LoaderCore__types = {.tag = ANY_T_NULL};
Any LoaderCore__extensions = {.tag = ANY_T_NULL};

static const GameVT LoaderCore_gvt = {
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
	.LoaderCore_auditSize = (void *)LoaderCore_auditSize,
	.LoaderCore__dump = (void *)LoaderCore__dump,
	.LoaderCore_get_content = (void *)LoaderCore_get_content,
	.LoaderCore__calculateProgress = (void *)LoaderCore__calculateProgress,
	.LoaderCore__progressHandler = (void *)LoaderCore__progressHandler,
	.LoaderCore__failHandler = (void *)LoaderCore__failHandler,
	.LoaderCore_get_status = (void *)LoaderCore_get_status,
	.LoaderCore_get_auditedSize = (void *)LoaderCore_get_auditedSize,
};
static const As3GcRef LoaderCore_gcRefs[] = {
	{(uint16_t)offsetof(LoaderCore, _listeners), 1},
	{(uint16_t)offsetof(LoaderCore, _dispatchTarget), 1},
	{(uint16_t)offsetof(LoaderCore, _rootLoader), 0},
	{(uint16_t)offsetof(LoaderCore, _type), 0},
	{(uint16_t)offsetof(LoaderCore, _content), 1},
	{(uint16_t)offsetof(LoaderCore, vars), 1},
	{(uint16_t)offsetof(LoaderCore, name), 0},
};
const As3Class LoaderCore_class = {
	"LoaderCore", &EventDispatcher_class, NULL,
	.gvt = &LoaderCore_gvt,
	.gcRefs = LoaderCore_gcRefs,
	.gcRefCount = 7,
	.qualified = "com.greensock.loading.core::LoaderCore",
};

LoaderCore *LoaderCore_new(Any param1)
{
	if (!LoaderCore_inited)
		LoaderCore_static_init();
	LoaderCore *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LoaderCore_class;
	EventDispatcher_fields((EventDispatcher *)self);
	AS3_STORE_WB_ANY(self->vars, ANY_NULL);
	LoaderCore_ctor(self, param1);
	return self;
}

void LoaderCore_ctor(LoaderCore *self, Any param1)
{
	const char *_loc2_ = NULL;
	LoaderCore *_t1;
	LoaderCore *_t2;
	LoaderCore *_t3;
	LoaderCore *_t4;
	As3Dict *_t5;
	Any _t6;
	LoaderCore *_t7;
	LoaderMax *_t8;
	LoaderMax *_t9;
	uint32_t _i10;
	As3List *_l10;
	Any _o10;
	uint32_t _d10;
	_loc2_ = NULL;
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	AS3_STORE_WB_ANY(self->vars, (!any_is_null(param1) ? param1 : any_obj(Dict_new())));
	if (dyn_bool_site(&_dx1, NULL, self->vars, "isGSVars")) {
		AS3_STORE_WB_ANY(self->vars, dyn_get_site(&_dx2, NULL, self->vars, "vars"));
	}
	_t1 = self, AS3_STORE_FIELD(const char *, AS3_NN(LoaderCore *, _t1), AS3_NN(LoaderCore *, _t1)->name, any_coerce_str(((!any_eq(dyn_get_site(&_dx3, NULL, self->vars, "name"), ANY_UNDEF) && !as3_streq(any_String(dyn_get_site(&_dx4, NULL, self->vars, "name")), "")) ? dyn_get_site(&_dx5, NULL, self->vars, "name") : any_str(AS3_CAT("loader", as3_num_str(LoaderCore__loaderCount++))))));
	self->_cachedBytesLoaded = 0;
	_t2 = self, AS3_NN(LoaderCore *, _t2)->_cachedBytesTotal = (((int64_t)(AS3_UINT(any_to_num(dyn_get_site(&_dx6, NULL, self->vars, "estimatedBytes")))) != (int64_t)0) ? AS3_UINT(any_to_num(dyn_get_site(&_dx7, NULL, self->vars, "estimatedBytes"))) : LoaderMax_defaultEstimatedBytes);
	_t3 = self, AS3_NN(LoaderCore *, _t3)->autoDispose = any_eq(dyn_get_site(&_dx8, NULL, self->vars, "autoDispose"), any_bool(true));
	self->_status = (any_eq(dyn_get_site(&_dx9, NULL, self->vars, "paused"), any_bool(true)) ? LoaderStatus_PAUSED : LoaderStatus_READY);
	_t4 = self, AS3_NN(LoaderCore *, _t4)->_auditedSize = (((int64_t)(AS3_UINT(any_to_num(dyn_get_site(&_dx10, NULL, self->vars, "estimatedBytes")))) != (int64_t)0) && !any_eq(dyn_get_site(&_dx11, NULL, self->vars, "auditSize"), any_bool(true)));
	if (LoaderCore__globalRootLoader == NULL) {
		if (any_eq(dyn_get_site(&_dx12, NULL, self->vars, "__isRoot"), any_bool(true))) {
			return;
		}
		LoaderCore__globalRootLoader = LoaderMax_new(any_obj(Dict_of(2, "name", any_str("root"), "__isRoot", any_bool(true))));
		LoaderCore__isLocal = (as3_streq(Capabilities_playerType, "Desktop") || as3_streq(LocalConnection_get_domain(LocalConnection_new()), "localhost"));
	}
	AS3_STORE_FIELD(LoaderMax *, self, self->_rootLoader, AS3_ANY_TO(LoaderMax *, (as3_is(any_to_inst(dyn_get_site(&_dx13, NULL, self->vars, "requireWithRoot")), &DisplayObject_class) ? Dict_get(LoaderCore__rootLookup, dyn_get_site(&_dx14, NULL, self->vars, "requireWithRoot")) : any_obj(LoaderCore__globalRootLoader)), &LoaderMax_class));
	if (self->_rootLoader == NULL) {
		_t5 = LoaderCore__rootLookup, _t6 = dyn_get_site(&_dx15, NULL, self->vars, "requireWithRoot"), _t8 = (_t7 = self, AS3_STORE_FIELD(LoaderMax *, AS3_NN(LoaderCore *, _t7), AS3_NN(LoaderCore *, _t7)->_rootLoader, LoaderMax_new(any_obj(NULL)))), Dict_set(_t5, _t6, any_obj(_t8));
		_t9 = self->_rootLoader, AS3_STORE_FIELD(const char *, AS3_NN(LoaderMax *, _t9), AS3_NN(LoaderMax *, _t9)->name, AS3_CAT("subloaded_swf_", any_to_str(((!any_is_null(dyn_get_site(&_dx17, NULL, dyn_get_site(&_dx16, NULL, self->vars, "requireWithRoot"), "loaderInfo")) ? dyn_get_site(&_dx20, NULL, dyn_get_site(&_dx19, NULL, dyn_get_site(&_dx18, NULL, self->vars, "requireWithRoot"), "loaderInfo"), "url") : any_str(as3_num_str(LoaderCore__loaderCount)))))));
		AS3_NN(LoaderMax *, self->_rootLoader)->skipFailed = false;
	}
	for (_o10 = LoaderCore__listenerTypes, _d10 = as3_dictDeletes, _l10 = any_keys(_o10), _i10 = 0; _l10 != NULL && _i10 < _l10->length; _i10++) {
		if (any_key_gone(_o10, _l10, _i10, _d10)) {
			continue;
		}
		_loc2_ = any_coerce_str(List_get(_l10, _i10));
		if (dyn_has_in(AS3_SCOPE_PUBLIC, self->vars, any_str(_loc2_)) && as3_is(any_to_inst(dyn_index_in(NULL, self->vars, any_str(_loc2_))), &As3Closure_class)) {
			V_EventDispatcher_addEventListener(self, any_coerce_str(dyn_index_in(NULL, LoaderCore__listenerTypes, any_str(_loc2_))), dyn_index_in(NULL, self->vars, any_str(_loc2_)), false, 0, true);
		}
	}
	LoaderMax_append((LoaderMax *)self->_rootLoader, self);
}

bool LoaderCore__activateClass(const char *param1, const void *param2, const char *param3)
{
	As3List *_loc4_ = NULL;
	int32_t _loc5_ = 0;
	Any _t1;
	const char *_t2;
	const void *_t3;
	if (!as3_streq(param1, "")) {
		_t1 = LoaderCore__types, _t2 = as3_str_toLowerCase(AS3_NN(const char *, param1)), _t3 = param2, dyn_index_set_in(NULL, _t1, any_str(_t2), any_classref(_t3));
	}
	_loc4_ = as3_str_split(AS3_NN(const char *, param3), ",", 0x7fffffff);
	_loc5_ = (int32_t)(List_length(AS3_NN(As3List *, _loc4_)));
	while (--_loc5_ > (-1)) {
		dyn_index_set_in(NULL, LoaderCore__extensions, List_get(_loc4_, _loc5_), any_classref(param2));
	}
	return true;
	return false;
}

void LoaderCore_load(LoaderCore *self, bool param1)
{
	uint32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = AS3_UINT(as3_getTimer());
	if (V_LoaderCore_get_status(self) == LoaderStatus_PAUSED) {
		self->_status = ((self->_prePauseStatus <= LoaderStatus_LOADING) ? LoaderStatus_READY : self->_prePauseStatus);
		if ((self->_status == LoaderStatus_READY) && as3_is((void *)self, &LoaderMax_class)) {
			_loc2_ = (uint32_t)(((int64_t)_loc2_ - self->_time));
		}
	}
	if (param1 || (self->_status == LoaderStatus_FAILED)) {
		V_LoaderCore__dump(self, 1, LoaderStatus_READY, false);
	}
	if (self->_status == LoaderStatus_READY) {
		self->_status = LoaderStatus_LOADING;
		self->_time = _loc2_;
		V_LoaderCore__load(self);
		if (LoaderCore_get_progress(self) < 1) {
			V_EventDispatcher_dispatchEvent(self, (Event *)LoaderEvent_new(LoaderEvent_OPEN, any_obj(self), "", any_obj(NULL)));
		}
	} else if (self->_status == LoaderStatus_COMPLETED) {
		LoaderCore__completeHandler((LoaderCore *)self, NULL);
	}
}

void LoaderCore__load(LoaderCore *self)
{
	AS3_SELF(self);
}

void LoaderCore_pause(LoaderCore *self)
{
	AS3_SELF(self);
	LoaderCore_set_paused(self, true);
}

void LoaderCore_resume(LoaderCore *self)
{
	AS3_SELF(self);
	LoaderCore_set_paused(self, false);
	LoaderCore_load((LoaderCore *)self, false);
}

void LoaderCore_cancel(LoaderCore *self)
{
	AS3_SELF(self);
	if (self->_status == LoaderStatus_LOADING) {
		V_LoaderCore__dump(self, 0, LoaderStatus_READY, false);
	}
}

void LoaderCore__dump(LoaderCore *self, int32_t param1, int32_t param2, bool param3)
{
	const char *_loc5_ = NULL;
	bool _loc4_ = false;
	LoaderCore *_t1;
	Number _t2;
	uint32_t _i3;
	As3List *_l3;
	Any _o3;
	uint32_t _d3;
	AS3_SELF(self);
	_loc5_ = NULL;
	AS3_STORE_WB_ANY(self->_content, any_obj(NULL));
	_loc4_ = (self->_status == LoaderStatus_LOADING);
	if (((self->_status == LoaderStatus_PAUSED) && (param2 != LoaderStatus_PAUSED)) && (param2 != LoaderStatus_FAILED)) {
		self->_prePauseStatus = param2;
	} else if (self->_status != LoaderStatus_DISPOSED) {
		self->_status = param2;
	}
	if (_loc4_) {
		_t1 = self, (_t2 = ((int64_t)(as3_getTimer()) - self->_time), AS3_NN(LoaderCore *, _t1)->_time = AS3_UINT(_t2), _t2);
	}
	self->_cachedBytesLoaded = 0;
	if (self->_status < LoaderStatus_FAILED) {
		if (as3_is((void *)self, &LoaderMax_class)) {
			V_LoaderCore__calculateProgress(self);
		}
		if (self->_dispatchProgress && !param3) {
			V_EventDispatcher_dispatchEvent(self, (Event *)LoaderEvent_new(LoaderEvent_PROGRESS, any_obj(self), "", any_obj(NULL)));
		}
	}
	if (!param3) {
		if (_loc4_) {
			V_EventDispatcher_dispatchEvent(self, (Event *)LoaderEvent_new(LoaderEvent_CANCEL, any_obj(self), "", any_obj(NULL)));
		}
		if (param1 != 2) {
			V_EventDispatcher_dispatchEvent(self, (Event *)LoaderEvent_new(LoaderEvent_UNLOAD, any_obj(self), "", any_obj(NULL)));
		}
	}
	if (param2 == LoaderStatus_DISPOSED) {
		if (!param3) {
			V_EventDispatcher_dispatchEvent(self, Event_new("dispose", false, false));
		}
		for (_o3 = LoaderCore__listenerTypes, _d3 = as3_dictDeletes, _l3 = any_keys(_o3), _i3 = 0; _l3 != NULL && _i3 < _l3->length; _i3++) {
			if (any_key_gone(_o3, _l3, _i3, _d3)) {
				continue;
			}
			_loc5_ = any_coerce_str(List_get(_l3, _i3));
			if (dyn_has_in(AS3_SCOPE_PUBLIC, self->vars, any_str(_loc5_)) && as3_is(any_to_inst(dyn_index_in(NULL, self->vars, any_str(_loc5_))), &As3Closure_class)) {
				V_EventDispatcher_removeEventListener(self, any_coerce_str(dyn_index_in(NULL, LoaderCore__listenerTypes, any_str(_loc5_))), dyn_index_in(NULL, self->vars, any_str(_loc5_)), false);
			}
		}
	}
}

void LoaderCore_unload(LoaderCore *self)
{
	AS3_SELF(self);
	V_LoaderCore__dump(self, 1, LoaderStatus_READY, false);
}

void LoaderCore_dispose(LoaderCore *self, bool param1)
{
	AS3_SELF(self);
	V_LoaderCore__dump(self, (param1 ? 3 : 2), LoaderStatus_DISPOSED, false);
}

void LoaderCore_prioritize(LoaderCore *self, bool param1)
{
	AS3_SELF(self);
	V_EventDispatcher_dispatchEvent(self, Event_new("prioritize", false, false));
	if ((param1 && (self->_status != LoaderStatus_COMPLETED)) && (self->_status != LoaderStatus_LOADING)) {
		LoaderCore_load((LoaderCore *)self, false);
	}
}

void LoaderCore_addEventListener(LoaderCore *self, const char *param1, Any param2, bool param3, int32_t param4, bool param5)
{
	AS3_SELF(self);
	if (as3_streq(param1, LoaderEvent_PROGRESS)) {
		self->_dispatchProgress = true;
	} else if (as3_streq(param1, LoaderEvent_CHILD_PROGRESS) && as3_is((void *)self, &LoaderMax_class)) {
		self->_dispatchChildProgress = true;
	}
	SUPER(EventDispatcher_addEventListener((EventDispatcher *)self, param1, param2, param3, param4, param5));
}

void LoaderCore__calculateProgress(LoaderCore *self)
{
	AS3_SELF(self);
}

void LoaderCore_auditSize(LoaderCore *self)
{
	AS3_SELF(self);
}

const char *LoaderCore_toString(LoaderCore *self)
{
	AS3_SELF(self);
	return AS3_CAT(self->_type, " '", self->name, "'", ((as3_is((void *)self, &LoaderItem_class) ? AS3_CAT(" (", LoaderItem_get_url((AS3_AS((void *)self, LoaderItem))), ")") : "")));
	return NULL;
}

void LoaderCore__progressHandler(LoaderCore *self, Event *param1)
{
	AS3_SELF(self);
	if (as3_is((void *)param1, &ProgressEvent_class)) {
		self->_cachedBytesLoaded = AS3_UINT(AS3_NN(ProgressEvent *, (AS3_AS((void *)param1, ProgressEvent)))->bytesLoaded);
		self->_cachedBytesTotal = AS3_UINT(AS3_NN(ProgressEvent *, (AS3_AS((void *)param1, ProgressEvent)))->bytesTotal);
		if (!self->_auditedSize) {
			self->_auditedSize = true;
			V_EventDispatcher_dispatchEvent(self, Event_new("auditedSize", false, false));
		}
	}
	if ((self->_dispatchProgress && (self->_status == LoaderStatus_LOADING)) && (self->_cachedBytesLoaded != self->_cachedBytesTotal)) {
		V_EventDispatcher_dispatchEvent(self, (Event *)LoaderEvent_new(LoaderEvent_PROGRESS, any_obj(self), "", any_obj(NULL)));
	}
}

void LoaderCore__completeHandler(LoaderCore *self, Event *param1)
{
	LoaderCore *_t1;
	Number _t2;
	AS3_SELF(self);
	self->_cachedBytesLoaded = self->_cachedBytesTotal;
	if (self->_status != LoaderStatus_COMPLETED) {
		V_EventDispatcher_dispatchEvent(self, (Event *)LoaderEvent_new(LoaderEvent_PROGRESS, any_obj(self), "", any_obj(NULL)));
		self->_status = LoaderStatus_COMPLETED;
		_t1 = self, (_t2 = ((int64_t)(as3_getTimer()) - self->_time), AS3_NN(LoaderCore *, _t1)->_time = AS3_UINT(_t2), _t2);
	}
	V_EventDispatcher_dispatchEvent(self, (Event *)LoaderEvent_new(LoaderEvent_COMPLETE, any_obj(self), "", any_obj(NULL)));
	if (self->autoDispose) {
		LoaderCore_dispose((LoaderCore *)self, false);
	}
}

void LoaderCore__errorHandler(LoaderCore *self, Event *param1)
{
	Any _loc2_ = ANY_NULL;
	const char *_loc3_ = NULL;
	const char *_t1;
	Any _t2;
	const char *_t3;
	AS3_SELF(self);
	_loc2_ = AS3_NN(Event *, param1)->target;
	_loc2_ = ((as3_is((void *)param1, &LoaderEvent_class) && dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(self), any_str("getChildren"))) ? AS3_NN(Event *, param1)->target : any_obj(self));
	_loc3_ = "";
	if (dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(param1), any_str("error")) && as3_is(any_to_inst(dyn_get_site(&_dx21, NULL, any_obj(param1), "error")), &Error_class)) {
		_loc3_ = any_coerce_str(dyn_get_site(&_dx23, NULL, dyn_get_site(&_dx22, NULL, any_obj(param1), "error"), "message"));
	} else if (dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(param1), any_str("text"))) {
		_loc3_ = any_coerce_str(dyn_get_site(&_dx24, NULL, any_obj(param1), "text"));
	}
	if ((!as3_streq(AS3_NN(Event *, param1)->type, LoaderEvent_ERROR) && !as3_streq(AS3_NN(Event *, param1)->type, LoaderEvent_FAIL)) && EventDispatcher_hasEventListener((EventDispatcher *)self, AS3_NN(Event *, param1)->type)) {
		V_EventDispatcher_dispatchEvent(self, (Event *)LoaderEvent_new(AS3_NN(Event *, param1)->type, _loc2_, _loc3_, any_obj(param1)));
	}
	if (!as3_streq(AS3_NN(Event *, param1)->type, "uncaughtError")) {
		if (EventDispatcher_hasEventListener((EventDispatcher *)self, LoaderEvent_ERROR)) {
			V_EventDispatcher_dispatchEvent(self, (Event *)(_t1 = LoaderEvent_ERROR, _t2 = _loc2_, _t3 = AS3_CAT(LoaderCore_toString((LoaderCore *)self), " > ", _loc3_), LoaderEvent_new(_t1, _t2, _t3, any_obj(param1))));
		}
	}
}

void LoaderCore__failHandler(LoaderCore *self, Event *param1, bool param2)
{
	Any _loc3_ = ANY_NULL;
	const char *_t1;
	Any _t2;
	Any _t3;
	const char *_t4;
	AS3_SELF(self);
	_loc3_ = any_obj(NULL);
	V_LoaderCore__dump(self, 0, LoaderStatus_FAILED, false);
	if (param2) {
		LoaderCore__errorHandler((LoaderCore *)self, param1);
	} else {
		_loc3_ = AS3_NN(Event *, param1)->target;
	}
	V_EventDispatcher_dispatchEvent(self, (Event *)(_t1 = LoaderEvent_FAIL, _t2 = ((as3_is((void *)param1, &LoaderEvent_class) && dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(self), any_str("getChildren"))) ? AS3_NN(Event *, param1)->target : any_obj(self)), _t4 = AS3_CAT(LoaderCore_toString((LoaderCore *)self), " > ", any_to_str(dyn_get_site(&_dx25, NULL, (((_t3 = any_obj(param1)), any_is_null(_t3) ? ANY_NULL : _t3)), "text"))), LoaderEvent_new(_t1, _t2, _t4, any_obj(param1))));
}

void LoaderCore__passThroughEvent(LoaderCore *self, Event *param1)
{
	const char *_loc2_ = NULL;
	Any _loc3_ = ANY_NULL;
	const char *_t1;
	Any _t2;
	const char *_t3;
	AS3_SELF(self);
	_loc2_ = AS3_NN(Event *, param1)->type;
	_loc3_ = any_obj(self);
	if (dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(self), any_str("getChildren"))) {
		if (as3_is((void *)param1, &LoaderEvent_class)) {
			_loc3_ = AS3_NN(Event *, param1)->target;
		}
		if (as3_streq(_loc2_, "complete")) {
			_loc2_ = "childComplete";
		} else if (as3_streq(_loc2_, "open")) {
			_loc2_ = "childOpen";
		} else if (as3_streq(_loc2_, "cancel")) {
			_loc2_ = "childCancel";
		} else if (as3_streq(_loc2_, "fail")) {
			_loc2_ = "childFail";
		}
	}
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, _loc2_)) {
		V_EventDispatcher_dispatchEvent(self, (Event *)(_t1 = _loc2_, _t2 = _loc3_, _t3 = any_coerce_str((dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(param1), any_str("text")) ? dyn_get_site(&_dx26, NULL, any_obj(param1), "text") : any_str(""))), LoaderEvent_new(_t1, _t2, _t3, ((as3_is((void *)param1, &LoaderEvent_class) && !any_is_null(AS3_NN(LoaderEvent *, ((LoaderEvent *)as3_cast((void *)param1, &LoaderEvent_class)))->data)) ? AS3_NN(LoaderEvent *, ((LoaderEvent *)as3_cast((void *)param1, &LoaderEvent_class)))->data : any_obj(param1)))));
	}
}

bool LoaderCore_get_paused(LoaderCore *self)
{
	AS3_SELF(self);
	return (self->_status == LoaderStatus_PAUSED);
	return false;
}

void LoaderCore_set_paused(LoaderCore *self, bool param1)
{
	int32_t _t1;
	AS3_SELF(self);
	if (param1 && (self->_status != LoaderStatus_PAUSED)) {
		self->_prePauseStatus = self->_status;
		if (self->_status == LoaderStatus_LOADING) {
			V_LoaderCore__dump(self, 0, LoaderStatus_PAUSED, false);
		}
		self->_status = LoaderStatus_PAUSED;
	} else if (!param1 && (self->_status == LoaderStatus_PAUSED)) {
		if (self->_prePauseStatus == LoaderStatus_LOADING) {
			LoaderCore_load((LoaderCore *)self, false);
		} else {
			self->_status = ((_t1 = self->_prePauseStatus), (_t1 != 0) ? _t1 : LoaderStatus_READY);
		}
	}
}

int32_t LoaderCore_get_status(LoaderCore *self)
{
	AS3_SELF(self);
	return self->_status;
	return 0;
}

uint32_t LoaderCore_get_bytesLoaded(LoaderCore *self)
{
	AS3_SELF(self);
	if (self->_cacheIsDirty) {
		V_LoaderCore__calculateProgress(self);
	}
	return self->_cachedBytesLoaded;
	return 0;
}

uint32_t LoaderCore_get_bytesTotal(LoaderCore *self)
{
	AS3_SELF(self);
	if (self->_cacheIsDirty) {
		V_LoaderCore__calculateProgress(self);
	}
	return self->_cachedBytesTotal;
	return 0;
}

Number LoaderCore_get_progress(LoaderCore *self)
{
	AS3_SELF(self);
	return (((int64_t)(LoaderCore_get_bytesTotal(self)) != (int64_t)0) ? ((Number)self->_cachedBytesLoaded / self->_cachedBytesTotal) : (((self->_status == LoaderStatus_COMPLETED) ? 1 : 0)));
	return NAN;
}

LoaderMax *LoaderCore_get_rootLoader(LoaderCore *self)
{
	AS3_SELF(self);
	return self->_rootLoader;
	return NULL;
}

Any LoaderCore_get_content(LoaderCore *self)
{
	AS3_SELF(self);
	return self->_content;
	return ANY_UNDEF;
}

bool LoaderCore_get_auditedSize(LoaderCore *self)
{
	AS3_SELF(self);
	return self->_auditedSize;
	return false;
}

Number LoaderCore_get_loadTime(LoaderCore *self)
{
	AS3_SELF(self);
	if (self->_status == LoaderStatus_READY) {
		return 0;
	}
	if (self->_status == LoaderStatus_LOADING) {
		return ((Number)(((int64_t)(as3_getTimer()) - self->_time)) / 1000);
	}
	return ((Number)self->_time / 1000);
	return NAN;
}

bool LoaderCore_inited;
void LoaderCore_static_init(void)
{
	if (LoaderCore_inited)
		return;
	LoaderCore_inited = true;
	EventDispatcher_static_init();
	LoaderCore__rootLookup = Dict_newWeak(false);
	LoaderCore__listenerTypes = any_obj(Dict_of(18, "onOpen", any_str("open"), "onInit", any_str("init"), "onComplete", any_str("complete"), "onProgress", any_str("progress"), "onCancel", any_str("cancel"), "onFail", any_str("fail"), "onError", any_str("error"), "onSecurityError", any_str("securityError"), "onHTTPStatus", any_str("httpStatus"), "onIOError", any_str("ioError"), "onScriptAccessDenied", any_str("scriptAccessDenied"), "onChildOpen", any_str("childOpen"), "onChildCancel", any_str("childCancel"), "onChildComplete", any_str("childComplete"), "onChildProgress", any_str("childProgress"), "onChildFail", any_str("childFail"), "onRawLoad", any_str("rawLoad"), "onUncaughtError", any_str("uncaughtError")));
	LoaderCore__types = any_obj(Dict_new());
	LoaderCore__extensions = any_obj(Dict_new());
}
