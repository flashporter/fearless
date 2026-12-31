/* com/greensock/loading/LoaderMax.as (translated by as2c: do not edit, fix the tool) */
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

LoaderContext *LoaderMax_defaultContext;
const void *LoaderMax_contentDisplayClass;
Number LoaderMax_version = 1.921;
uint32_t LoaderMax_defaultEstimatedBytes = 20000;
bool LoaderMax_defaultAuditSize = true;

static const GameVT LoaderMax_gvt = {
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
	.LoaderCore__load = (void *)LoaderMax__load,
	.LoaderCore_auditSize = (void *)LoaderMax_auditSize,
	.LoaderCore__dump = (void *)LoaderMax__dump,
	.LoaderCore_get_content = (void *)LoaderMax_get_content,
	.LoaderCore__calculateProgress = (void *)LoaderMax__calculateProgress,
	.LoaderCore__progressHandler = (void *)LoaderMax__progressHandler,
	.LoaderCore__failHandler = (void *)LoaderCore__failHandler,
	.LoaderCore_get_status = (void *)LoaderMax_get_status,
	.LoaderCore_get_auditedSize = (void *)LoaderMax_get_auditedSize,
};
static const As3GcRef LoaderMax_gcRefs[] = {
	{(uint16_t)offsetof(LoaderMax, _listeners), 1},
	{(uint16_t)offsetof(LoaderMax, _dispatchTarget), 1},
	{(uint16_t)offsetof(LoaderMax, _rootLoader), 0},
	{(uint16_t)offsetof(LoaderMax, _type), 0},
	{(uint16_t)offsetof(LoaderMax, _content), 1},
	{(uint16_t)offsetof(LoaderMax, vars), 1},
	{(uint16_t)offsetof(LoaderMax, name), 0},
	{(uint16_t)offsetof(LoaderMax, _loaders), 0},
	{(uint16_t)offsetof(LoaderMax, _activeLoaders), 0},
};
const As3Class LoaderMax_class = {
	"LoaderMax", &LoaderCore_class, NULL,
	.gvt = &LoaderMax_gvt,
	.gcRefs = LoaderMax_gcRefs,
	.gcRefCount = 9,
	.qualified = "com.greensock.loading::LoaderMax",
};

LoaderMax *LoaderMax_new(Any param1)
{
	if (!LoaderMax_inited)
		LoaderMax_static_init();
	LoaderMax *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LoaderMax_class;
	EventDispatcher_fields((EventDispatcher *)self);
	AS3_STORE_WB_ANY(self->vars, ANY_NULL);
	LoaderMax_ctor(self, param1);
	return self;
}

void LoaderMax_ctor(LoaderMax *self, Any param1)
{
	int32_t _loc2_ = 0;
	LoaderMax *_t1;
	LoaderMax *_t2;
	LoaderMax *_t3;
	LoaderMax *_t4;
	LoaderMax *_t5;
	Number _t6;
	_loc2_ = 0;
	SUPER(LoaderCore_ctor((LoaderCore *)self, param1));
	AS3_STORE_FIELD(const char *, self, self->_type, "LoaderMax");
	AS3_STORE_FIELD(As3List *, self, self->_loaders, List_new());
	_t1 = self, AS3_STORE_FIELD(As3Dict *, AS3_NN(LoaderMax *, _t1), AS3_NN(LoaderMax *, _t1)->_activeLoaders, Dict_new());
	_t2 = self, AS3_NN(LoaderMax *, _t2)->skipFailed = !any_eq(dyn_get_site(&_dx1, NULL, self->vars, "skipFailed"), any_bool(false));
	_t3 = self, AS3_NN(LoaderMax *, _t3)->skipPaused = !any_eq(dyn_get_site(&_dx2, NULL, self->vars, "skipPaused"), any_bool(false));
	_t4 = self, AS3_NN(LoaderMax *, _t4)->autoLoad = any_eq(dyn_get_site(&_dx3, NULL, self->vars, "autoLoad"), any_bool(true));
	_t5 = self, (_t6 = (dyn_has_in(AS3_SCOPE_PUBLIC, self->vars, any_str("maxConnections")) ? (Number)(AS3_UINT(any_to_num(dyn_get_site(&_dx4, NULL, self->vars, "maxConnections")))) : 2), AS3_NN(LoaderMax *, _t5)->maxConnections = AS3_UINT(_t6), _t6);
	if (as3_is(any_to_inst(dyn_get_site(&_dx5, NULL, self->vars, "loaders")), &As3List_class)) {
		_loc2_ = 0;
		while (_loc2_ < any_to_num(dyn_get_site(&_dx7, NULL, dyn_get_site(&_dx6, NULL, self->vars, "loaders"), "length"))) {
			LoaderMax_insert((LoaderMax *)self, AS3_ANY_TO(LoaderCore *, dyn_index_in(NULL, dyn_get_site(&_dx8, NULL, self->vars, "loaders"), any_num(_loc2_)), &LoaderCore_class), AS3_UINT(_loc2_));
			_loc2_++;
		}
	}
}

Any LoaderMax_parse(Any param1, Any param2, Any param3)
{
	LoaderMax *_loc4_ = NULL;
	int32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	const char *_loc7_ = NULL;
	_loc4_ = NULL;
	_loc5_ = 0;
	_loc6_ = 0;
	_loc7_ = NULL;
	if (as3_is(any_to_inst(param1), &As3List_class)) {
		_loc4_ = LoaderMax_new(param2);
		_loc5_ = AS3_INT(any_to_num(dyn_get_site(&_dx9, NULL, param1, "length")));
		_loc6_ = 0;
		while (_loc6_ < _loc5_) {
			LoaderMax_append((LoaderMax *)_loc4_, AS3_ANY_TO(LoaderCore *, LoaderMax_parse(dyn_index_in(NULL, param1, any_num(_loc6_)), param3, any_obj(NULL)), &LoaderCore_class));
			_loc6_++;
		}
		return any_obj(_loc4_);
	}
	if (any_is_str(param1) || as3_is(any_to_inst(param1), &URLRequest_class)) {
		_loc7_ = any_coerce_str((any_is_str(param1) ? param1 : any_str(AS3_NN(URLRequest *, ((URLRequest *)any_cast(param1, &URLRequest_class)))->url)));
		_loc7_ = any_coerce_str(List_get(as3_str_split(AS3_NN(const char *, as3_str_toLowerCase(AS3_NN(const char *, _loc7_))), "?", 0x7fffffff), 0));
		_loc7_ = as3_str_substr(AS3_NN(const char *, _loc7_), (Number)(((int64_t)(as3_str_lastIndexOf(AS3_NN(const char *, _loc7_), ".", 0x7fffffff)) + 1)), 0x7fffffff);
		if (dyn_has_in(AS3_SCOPE_PUBLIC, (*((LoaderCore_inited ? (void)0 : LoaderCore_static_init()), &LoaderCore__extensions)), any_str(_loc7_))) {
			return as3_new_value(dyn_index_in(NULL, (*((LoaderCore_inited ? (void)0 : LoaderCore_static_init()), &LoaderCore__extensions)), any_str(_loc7_)), 2, (Any[]){param1, param2});
		}
	} else if (as3_is(any_to_inst(param1), &LoaderCore_class)) {
		return any_obj(AS3_AS(any_to_inst(param1), LoaderCore));
	}
	as3_throw(any_obj(Error_new(AS3_CAT("LoaderMax could not parse ", any_to_str(param1), ". Don't forget to use LoaderMax.activate() to activate the necessary types of loaders."), 0)));
	return ANY_UNDEF;
}

void LoaderMax_activate(As3List *param1)
{
}

void LoaderMax_registerFileType(const char *param1, const void *param2)
{
	(LoaderCore_inited ? (void)0 : LoaderCore_static_init()), LoaderCore__activateClass("", param2, param1);
}

LoaderCore *LoaderMax_prioritize(const char *param1, bool param2)
{
	LoaderCore *_loc3_ = NULL;
	_loc3_ = AS3_ANY_TO(LoaderCore *, LoaderMax_getLoader_static(param1), &LoaderCore_class);
	if (_loc3_ != NULL) {
		LoaderCore_prioritize((LoaderCore *)_loc3_, param2);
	}
	return _loc3_;
	return NULL;
}

void LoaderMax__load(LoaderMax *self)
{
	AS3_SELF(self);
	LoaderMax__loadNext((LoaderMax *)self, NULL);
}

LoaderCore *LoaderMax_append(LoaderMax *self, LoaderCore *param1)
{
	AS3_SELF(self);
	return LoaderMax_insert((LoaderMax *)self, param1, List_length(AS3_NN(As3List *, self->_loaders)));
	return NULL;
}

LoaderCore *LoaderMax_prepend(LoaderMax *self, LoaderCore *param1)
{
	AS3_SELF(self);
	return LoaderMax_insert((LoaderMax *)self, param1, 0);
	return NULL;
}

LoaderCore *LoaderMax_insert(LoaderMax *self, LoaderCore *param1, uint32_t param2)
{
	const char *_loc3_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	_loc3_ = NULL;
	if (((param1 == NULL) || ((void *)param1 == (void *)self)) || (self->_status == LoaderStatus_DISPOSED)) {
		return NULL;
	}
	if (self != LoaderCore_get_rootLoader(param1)) {
		LoaderMax__removeLoader((LoaderMax *)self, param1, false);
	}
	if (LoaderCore_get_rootLoader(param1) == LoaderCore__globalRootLoader) {
		LoaderMax_remove((LoaderMax *)(LoaderCore_get_rootLoader(param1)), param1);
	}
	if (param2 > List_length(AS3_NN(As3List *, self->_loaders))) {
		param2 = List_length(AS3_NN(As3List *, self->_loaders));
	}
	List_spliceDrop(AS3_NN(As3List *, self->_loaders), (int32_t)(param2), 0, LIST(any_obj(param1)));
	if (self != LoaderCore__globalRootLoader) {
		for (_o1 = (*((LoaderCore_inited ? (void)0 : LoaderCore_static_init()), &LoaderCore__listenerTypes)), _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (any_key_gone(_o1, _l1, _i1, _d1)) {
				continue;
			}
			_loc3_ = any_coerce_str(List_get(_l1, _i1));
			if (!as3_streq(_loc3_, "onProgress") && !as3_streq(_loc3_, "onInit")) {
				V_EventDispatcher_addEventListener(param1, any_coerce_str(dyn_index_in(NULL, (*((LoaderCore_inited ? (void)0 : LoaderCore_static_init()), &LoaderCore__listenerTypes)), any_str(_loc3_))), any_fn(self, (void *)LoaderCore__passThroughEvent), false, (-100), true);
			}
		}
		V_EventDispatcher_addEventListener(param1, LoaderEvent_PROGRESS, any_fn(self, (void *)VF_LoaderCore__progressHandler(self)), false, (-100), true);
		V_EventDispatcher_addEventListener(param1, "prioritize", any_fn(self, (void *)LoaderMax__prioritizeHandler), false, (-100), true);
	}
	V_EventDispatcher_addEventListener(param1, "dispose", any_fn(self, (void *)LoaderMax__disposeHandler), false, (-100), true);
	self->_cacheIsDirty = true;
	if (self->_status != LoaderStatus_LOADING) {
		if (self->_status != LoaderStatus_PAUSED) {
			self->_status = LoaderStatus_READY;
		} else if (self->_prePauseStatus == LoaderStatus_COMPLETED) {
			self->_prePauseStatus = LoaderStatus_READY;
		}
	}
	if (self->autoLoad && (V_LoaderCore_get_status(param1) == LoaderStatus_READY)) {
		if (self->_status != LoaderStatus_LOADING) {
			LoaderCore_load((LoaderCore *)self, false);
		} else {
			LoaderMax__loadNext((LoaderMax *)self, NULL);
		}
	}
	return param1;
	return NULL;
}

void LoaderMax_remove(LoaderMax *self, LoaderCore *param1)
{
	AS3_SELF(self);
	LoaderMax__removeLoader((LoaderMax *)self, param1, true);
}

void LoaderMax__removeLoader(LoaderMax *self, LoaderCore *param1, bool param2)
{
	AS3_SELF(self);
	if (param1 == NULL) {
		return;
	}
	if (param2 && (self != LoaderCore_get_rootLoader(param1))) {
		LoaderMax_append((LoaderMax *)(LoaderCore_get_rootLoader(param1)), param1);
	}
	LoaderMax__removeLoaderListeners((LoaderMax *)self, param1, true);
	List_spliceDrop(AS3_NN(As3List *, self->_loaders), (int32_t)(LoaderMax_getChildIndex((LoaderMax *)self, param1)), 1, NULL);
	if (dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(self->_activeLoaders), any_obj(param1))) {
		dyn_delete(any_obj(self->_activeLoaders), any_obj(param1));
		LoaderCore_cancel((LoaderCore *)param1);
		if (self->_status == LoaderStatus_LOADING) {
			LoaderMax__loadNext((LoaderMax *)self, NULL);
		}
	}
	self->_cacheIsDirty = true;
	V_LoaderCore__progressHandler(self, NULL);
}

void LoaderMax_empty(LoaderMax *self, bool param1, bool param2)
{
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc3_ = (int32_t)(List_length(AS3_NN(As3List *, self->_loaders)));
	while (--_loc3_ > (-1)) {
		if (param1) {
			LoaderCore_dispose((LoaderCore *)((LoaderCore *)any_cast(List_get(self->_loaders, _loc3_), &LoaderCore_class)), param2);
		} else if (param2) {
			LoaderCore_unload((LoaderCore *)((LoaderCore *)any_cast(List_get(self->_loaders, _loc3_), &LoaderCore_class)));
		} else {
			LoaderMax__removeLoader((LoaderMax *)self, AS3_ITEM_TO(LoaderCore *, List_get(self->_loaders, _loc3_), List_getObj(self->_loaders, _loc3_), &LoaderCore_class), true);
		}
	}
}

void LoaderMax__dump(LoaderMax *self, int32_t param1, int32_t param2, bool param3)
{
	int32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc4_ = 0;
	if (param2 == LoaderStatus_DISPOSED) {
		self->_status = LoaderStatus_DISPOSED;
		LoaderMax_empty((LoaderMax *)self, true, (param1 == 3));
		if (as3_is(any_to_inst(dyn_get_site(&_dx10, NULL, self->vars, "requireWithRoot")), &DisplayObject_class)) {
			dyn_delete(any_obj((*((LoaderCore_inited ? (void)0 : LoaderCore_static_init()), &LoaderCore__rootLookup))), dyn_get_site(&_dx11, NULL, self->vars, "requireWithRoot"));
		}
		AS3_STORE_FIELD(As3Dict *, self, self->_activeLoaders, NULL);
	}
	if (param1 <= 1) {
		LoaderMax__cancelActiveLoaders((LoaderMax *)self);
	}
	if (param1 == 1) {
		_loc4_ = (int32_t)(List_length(AS3_NN(As3List *, self->_loaders)));
		while (--_loc4_ > (-1)) {
			LoaderCore_unload((LoaderCore *)((LoaderCore *)any_cast(List_get(self->_loaders, _loc4_), &LoaderCore_class)));
		}
	}
	SUPER(LoaderCore__dump((LoaderCore *)self, param1, param2, param3));
	self->_cacheIsDirty = true;
}

void LoaderMax__calculateProgress(LoaderMax *self)
{
	LoaderCore *_loc2_ = NULL;
	int32_t _loc3_ = 0;
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = 0;
	self->_cachedBytesLoaded = 0;
	self->_cachedBytesTotal = 0;
	_loc1_ = (int32_t)(List_length(AS3_NN(As3List *, self->_loaders)));
	while (--_loc1_ > (-1)) {
		_loc2_ = AS3_ITEM_TO(LoaderCore *, List_get(self->_loaders, _loc1_), List_getObj(self->_loaders, _loc1_), &LoaderCore_class);
		_loc3_ = V_LoaderCore_get_status(_loc2_);
		if (((_loc3_ <= LoaderStatus_COMPLETED) || (!self->skipPaused && (_loc3_ == LoaderStatus_PAUSED))) || (!self->skipFailed && (_loc3_ == LoaderStatus_FAILED))) {
			self->_cachedBytesLoaded = (uint32_t)(((int64_t)self->_cachedBytesLoaded + (LoaderCore_get_bytesLoaded(_loc2_))));
			self->_cachedBytesTotal = (uint32_t)(((int64_t)self->_cachedBytesTotal + (LoaderCore_get_bytesTotal(_loc2_))));
		}
	}
	self->_cacheIsDirty = false;
}

void LoaderMax__cancelActiveLoaders(LoaderMax *self)
{
	LoaderCore *_loc2_ = NULL;
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = (int32_t)(List_length(AS3_NN(As3List *, self->_loaders)));
	while (--_loc1_ > (-1)) {
		_loc2_ = AS3_ITEM_TO(LoaderCore *, List_get(self->_loaders, _loc1_), List_getObj(self->_loaders, _loc1_), &LoaderCore_class);
		if (V_LoaderCore_get_status(_loc2_) == LoaderStatus_LOADING) {
			dyn_delete(any_obj(self->_activeLoaders), any_obj(_loc2_));
			LoaderMax__removeLoaderListeners((LoaderMax *)self, _loc2_, false);
			LoaderCore_cancel((LoaderCore *)_loc2_);
		}
	}
}

void LoaderMax__removeLoaderListeners(LoaderMax *self, LoaderCore *param1, bool param2)
{
	const char *_loc3_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	_loc3_ = NULL;
	V_EventDispatcher_removeEventListener(param1, LoaderEvent_COMPLETE, any_fn(self, (void *)LoaderMax__loadNext), false);
	V_EventDispatcher_removeEventListener(param1, LoaderEvent_CANCEL, any_fn(self, (void *)LoaderMax__loadNext), false);
	if (param2) {
		V_EventDispatcher_removeEventListener(param1, LoaderEvent_PROGRESS, any_fn(self, (void *)VF_LoaderCore__progressHandler(self)), false);
		V_EventDispatcher_removeEventListener(param1, "prioritize", any_fn(self, (void *)LoaderMax__prioritizeHandler), false);
		V_EventDispatcher_removeEventListener(param1, "dispose", any_fn(self, (void *)LoaderMax__disposeHandler), false);
		for (_o1 = (*((LoaderCore_inited ? (void)0 : LoaderCore_static_init()), &LoaderCore__listenerTypes)), _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (any_key_gone(_o1, _l1, _i1, _d1)) {
				continue;
			}
			_loc3_ = any_coerce_str(List_get(_l1, _i1));
			if (!as3_streq(_loc3_, "onProgress") && !as3_streq(_loc3_, "onInit")) {
				V_EventDispatcher_removeEventListener(param1, any_coerce_str(dyn_index_in(NULL, (*((LoaderCore_inited ? (void)0 : LoaderCore_static_init()), &LoaderCore__listenerTypes)), any_str(_loc3_))), any_fn(self, (void *)LoaderCore__passThroughEvent), false);
			}
		}
	}
}

As3List *LoaderMax_getChildrenByStatus(LoaderMax *self, int32_t param1, bool param2)
{
	As3List *_loc3_ = NULL;
	As3List *_loc4_ = NULL;
	int32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	AS3_SELF(self);
	_loc3_ = List_new();
	_loc4_ = LoaderMax_getChildren((LoaderMax *)self, param2, false);
	_loc5_ = (int32_t)(List_length(AS3_NN(As3List *, _loc4_)));
	_loc6_ = 0;
	while (_loc6_ < _loc5_) {
		if (V_LoaderCore_get_status(((LoaderCore *)any_cast(List_get(_loc4_, _loc6_), &LoaderCore_class))) == param1) {
			List_push(AS3_NN(As3List *, _loc3_), List_get(_loc4_, _loc6_));
		}
		_loc6_++;
	}
	return _loc3_;
	return NULL;
}

Any LoaderMax_getChildAt(LoaderMax *self, int32_t param1)
{
	AS3_SELF(self);
	return List_get(self->_loaders, param1);
	return ANY_UNDEF;
}

As3List *LoaderMax_getChildren(LoaderMax *self, bool param1, bool param2)
{
	As3List *_loc3_ = NULL;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	AS3_SELF(self);
	_loc3_ = List_new();
	_loc4_ = (int32_t)(List_length(AS3_NN(As3List *, self->_loaders)));
	_loc5_ = 0;
	while (_loc5_ < _loc4_) {
		if (!param2 || !(as3_is(any_to_inst(List_get(self->_loaders, _loc5_)), &LoaderMax_class))) {
			List_push(AS3_NN(As3List *, _loc3_), List_get(self->_loaders, _loc5_));
		}
		if (param1 && dyn_has_in(AS3_SCOPE_PUBLIC, List_get(self->_loaders, _loc5_), any_str("getChildren"))) {
			_loc3_ = List_concat(AS3_NN(As3List *, _loc3_), dyn_callv_site(&_dx12, NULL, List_get(self->_loaders, _loc5_), "getChildren", 2, (Any[]){any_bool(true), any_bool(param2)}));
		}
		_loc5_++;
	}
	return _loc3_;
	return NULL;
}

void LoaderMax_prependURLs(LoaderMax *self, const char *param1, bool param2)
{
	As3List *_loc3_ = NULL;
	int32_t _loc4_ = 0;
	LoaderItem *_t1;
	const char *_t2;
	AS3_SELF(self);
	_loc3_ = LoaderMax_getChildren((LoaderMax *)self, param2, true);
	_loc4_ = (int32_t)(List_length(AS3_NN(As3List *, _loc3_)));
	while (--_loc4_ > (-1)) {
		_t1 = ((LoaderItem *)any_cast(List_get(_loc3_, _loc4_), &LoaderItem_class)), LoaderItem_set_url(_t1, (_t2 = AS3_CAT(param1, LoaderItem_get_url(((LoaderItem *)any_cast(List_get(_loc3_, _loc4_), &LoaderItem_class))))));
	}
}

void LoaderMax_replaceURLText(LoaderMax *self, const char *param1, const char *param2, bool param3)
{
	LoaderItem *_loc5_ = NULL;
	As3List *_loc4_ = NULL;
	int32_t _loc6_ = 0;
	LoaderItem *_t1;
	const char *_t2;
	Any _t3;
	AS3_SELF(self);
	_loc5_ = NULL;
	_loc4_ = LoaderMax_getChildren((LoaderMax *)self, param3, true);
	_loc6_ = (int32_t)(List_length(AS3_NN(As3List *, _loc4_)));
	while (--_loc6_ > (-1)) {
		_loc5_ = AS3_ITEM_TO(LoaderItem *, List_get(_loc4_, _loc6_), List_getObj(_loc4_, _loc6_), &LoaderItem_class);
		_t1 = _loc5_, LoaderItem_set_url(_t1, (_t2 = List_join(AS3_NN(As3List *, as3_str_split(AS3_NN(const char *, LoaderItem_get_url(_loc5_)), param1, 0x7fffffff)), param2)));
		if (dyn_has_in(AS3_SCOPE_PUBLIC, AS3_NN(LoaderItem *, _loc5_)->vars, any_str("alternateURL"))) {
			_t3 = AS3_NN(LoaderItem *, _loc5_)->vars, dyn_set_site(&_dx16, NULL, _t3, "alternateURL", dyn_callv_site(&_dx15, NULL, dyn_callv_site(&_dx14, NULL, dyn_get_site(&_dx13, NULL, AS3_NN(LoaderItem *, _loc5_)->vars, "alternateURL"), "split", 1, (Any[]){any_str(param1)}), "join", 1, (Any[]){any_str(param2)}));
		}
	}
}

Any LoaderMax_getLoader_static(const char *param1)
{
	return ((LoaderCore__globalRootLoader != NULL) ? LoaderMax_getLoader((LoaderMax *)LoaderCore__globalRootLoader, param1) : any_obj(NULL));
	return ANY_UNDEF;
}

Any LoaderMax_getLoader(LoaderMax *self, const char *param1)
{
	LoaderCore *_loc3_ = NULL;
	int32_t _loc2_ = 0;
	Any _t1;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc2_ = (int32_t)(List_length(AS3_NN(As3List *, self->_loaders)));
	while (--_loc2_ > (-1)) {
		_loc3_ = AS3_ITEM_TO(LoaderCore *, List_get(self->_loaders, _loc2_), List_getObj(self->_loaders, _loc2_), &LoaderCore_class);
		if (as3_streq(AS3_NN(LoaderCore *, _loc3_)->name, param1) || (as3_is((void *)_loc3_, &LoaderItem_class) && as3_streq(LoaderItem_get_url((AS3_AS((void *)_loc3_, LoaderItem))), param1))) {
			return any_obj(_loc3_);
		}
		if (dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(_loc3_), any_str("getLoader"))) {
			_loc3_ = AS3_AS(any_to_inst(dyn_callv_site(&_dx17, NULL, (((_t1 = any_obj(_loc3_)), any_is_null(_t1) ? ANY_NULL : _t1)), "getLoader", 1, (Any[]){any_str(param1)})), LoaderCore);
			if (_loc3_ != NULL) {
				return any_obj(_loc3_);
			}
		}
	}
	return any_obj(NULL);
	return ANY_UNDEF;
}

Any LoaderMax_getContent_static(const char *param1)
{
	return ((LoaderCore__globalRootLoader != NULL) ? LoaderMax_getContent((LoaderMax *)LoaderCore__globalRootLoader, param1) : any_obj(NULL));
	return ANY_UNDEF;
}

Any LoaderMax_getContent(LoaderMax *self, const char *param1)
{
	LoaderCore *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = AS3_ANY_TO(LoaderCore *, LoaderMax_getLoader((LoaderMax *)self, param1), &LoaderCore_class);
	return ((_loc2_ != NULL) ? V_LoaderCore_get_content(_loc2_) : any_obj(NULL));
	return ANY_UNDEF;
}

uint32_t LoaderMax_getChildIndex(LoaderMax *self, LoaderCore *param1)
{
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = (int32_t)(List_length(AS3_NN(As3List *, self->_loaders)));
	while (--_loc2_ > (-1)) {
		if (any_eq(List_get(self->_loaders, _loc2_), any_obj(param1))) {
			return AS3_UINT(_loc2_);
		}
	}
	return 999999999;
	return 0;
}

void LoaderMax_auditSize(LoaderMax *self)
{
	AS3_SELF(self);
	if (!(V_LoaderCore_get_auditedSize(self))) {
		LoaderMax__auditSize((LoaderMax *)self, NULL);
	}
}

void LoaderMax__auditSize(LoaderMax *self, Event *param1)
{
	LoaderCore *_loc4_ = NULL;
	bool _loc5_ = false;
	uint32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	int32_t _loc6_ = 0;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc5_ = false;
	if (param1 != NULL) {
		dyn_callv_site(&_dx18, NULL, AS3_NN(Event *, param1)->target, "removeEventListener", 2, (Any[]){any_str("auditedSize"), any_fn(self, (void *)LoaderMax__auditSize)});
		dyn_callv_site(&_dx19, NULL, AS3_NN(Event *, param1)->target, "removeEventListener", 2, (Any[]){any_str(LoaderEvent_FAIL), any_fn(self, (void *)LoaderMax__auditSize)});
	}
	_loc2_ = List_length(AS3_NN(As3List *, self->_loaders));
	_loc3_ = (self->skipPaused ? LoaderStatus_COMPLETED : LoaderStatus_PAUSED);
	_loc6_ = 0;
	while ((int64_t)_loc6_ < (int64_t)_loc2_) {
		_loc4_ = AS3_ITEM_TO(LoaderCore *, List_get(self->_loaders, _loc6_), List_getObj(self->_loaders, _loc6_), &LoaderCore_class);
		if (!(V_LoaderCore_get_auditedSize(_loc4_)) && (V_LoaderCore_get_status(_loc4_) <= _loc3_)) {
			if (!_loc5_) {
				V_EventDispatcher_addEventListener(_loc4_, "auditedSize", any_fn(self, (void *)LoaderMax__auditSize), false, (-100), true);
				V_EventDispatcher_addEventListener(_loc4_, LoaderEvent_FAIL, any_fn(self, (void *)LoaderMax__auditSize), false, (-100), true);
			}
			_loc5_ = true;
			V_LoaderCore_auditSize(_loc4_);
		}
		_loc6_++;
	}
	if (!_loc5_) {
		if (self->_status == LoaderStatus_LOADING) {
			LoaderMax__loadNext((LoaderMax *)self, NULL);
		}
		V_EventDispatcher_dispatchEvent(self, Event_new("auditedSize", false, false));
	}
}

void LoaderMax__loadNext(LoaderMax *self, Event *param1)
{
	bool _loc2_ = false;
	LoaderCore *_loc3_ = NULL;
	As3List *_loc4_ = NULL;
	int32_t _loc5_ = 0;
	uint32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	LoaderCore *_t1;
	const char *_t2;
	Any _t3;
	Event *_t4;
	const char *_t5;
	Any _t6;
	Event *_t7;
	AS3_SELF(self);
	_loc2_ = false;
	_loc3_ = NULL;
	_loc4_ = NULL;
	_loc5_ = 0;
	_loc6_ = 0;
	_loc7_ = 0;
	if ((param1 != NULL) && (self->_activeLoaders != NULL)) {
		dyn_delete(any_obj(self->_activeLoaders), AS3_NN(Event *, param1)->target);
		_t1 = ((LoaderCore *)any_cast(AS3_NN(Event *, param1)->target, &LoaderCore_class)), LoaderMax__removeLoaderListeners((LoaderMax *)self, _t1, false);
	}
	if (self->_status == LoaderStatus_LOADING) {
		_loc2_ = (dyn_has_in(AS3_SCOPE_PUBLIC, self->vars, any_str("auditSize")) ? dyn_bool_site(&_dx20, NULL, self->vars, "auditSize") : LoaderMax_defaultAuditSize);
		if (_loc2_ && !(V_LoaderCore_get_auditedSize(self))) {
			LoaderMax__auditSize((LoaderMax *)self, NULL);
			return;
		}
		_loc4_ = List_slice(AS3_NN(As3List *, self->_loaders), 0, 0x7fffffff);
		_loc5_ = (int32_t)(List_length(AS3_NN(As3List *, _loc4_)));
		_loc6_ = 0;
		V_LoaderCore__calculateProgress(self);
		_loc7_ = 0;
		while (_loc7_ < _loc5_) {
			_loc3_ = AS3_ITEM_TO(LoaderCore *, List_get(_loc4_, _loc7_), List_getObj(_loc4_, _loc7_), &LoaderCore_class);
			if (!self->skipPaused && (V_LoaderCore_get_status(_loc3_) == LoaderStatus_PAUSED)) {
				_t4 = (Event *)(_t2 = LoaderEvent_FAIL, _t3 = any_obj(self), LoaderEvent_new(_t2, _t3, AS3_CAT("Did not complete LoaderMax because skipPaused was false and ", LoaderCore_toString((LoaderCore *)_loc3_), " was paused."), any_obj(NULL))), SUPER(LoaderCore__failHandler((LoaderCore *)self, _t4, false));
				return;
			}
			if (!self->skipFailed && (V_LoaderCore_get_status(_loc3_) == LoaderStatus_FAILED)) {
				_t7 = (Event *)(_t5 = LoaderEvent_FAIL, _t6 = any_obj(self), LoaderEvent_new(_t5, _t6, AS3_CAT("Did not complete LoaderMax because skipFailed was false and ", LoaderCore_toString((LoaderCore *)_loc3_), " failed."), any_obj(NULL))), SUPER(LoaderCore__failHandler((LoaderCore *)self, _t7, false));
				return;
			}
			if (V_LoaderCore_get_status(_loc3_) <= LoaderStatus_LOADING) {
				_loc6_++;
				if (!(dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(self->_activeLoaders), any_obj(_loc3_)))) {
					Dict_set(self->_activeLoaders, any_obj(_loc3_), any_bool(true));
					V_EventDispatcher_addEventListener(_loc3_, LoaderEvent_COMPLETE, any_fn(self, (void *)LoaderMax__loadNext), false, (-100), true);
					V_EventDispatcher_addEventListener(_loc3_, LoaderEvent_CANCEL, any_fn(self, (void *)LoaderMax__loadNext), false, (-100), true);
					LoaderCore_load((LoaderCore *)_loc3_, false);
				}
				if (_loc6_ == self->maxConnections) {
					break;
				}
			}
			_loc7_++;
		}
		if (((int64_t)_loc6_ == (int64_t)0) && (self->_cachedBytesLoaded == self->_cachedBytesTotal)) {
			LoaderCore__completeHandler((LoaderCore *)self, NULL);
		}
	}
}

void LoaderMax__progressHandler(LoaderMax *self, Event *param1)
{
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = 0;
	if (self->_dispatchChildProgress && (param1 != NULL)) {
		V_EventDispatcher_dispatchEvent(self, (Event *)LoaderEvent_new(LoaderEvent_CHILD_PROGRESS, AS3_NN(Event *, param1)->target, "", any_obj(NULL)));
	}
	if (self->_dispatchProgress && (self->_status != LoaderStatus_DISPOSED)) {
		_loc2_ = self->_cachedBytesLoaded;
		_loc3_ = self->_cachedBytesTotal;
		V_LoaderCore__calculateProgress(self);
		if (!((((int64_t)_loc2_ == (int64_t)0) && ((int64_t)self->_cachedBytesLoaded == (int64_t)0)))) {
			if ((((self->_cachedBytesLoaded != self->_cachedBytesTotal) || (self->_status != LoaderStatus_LOADING))) && (((_loc2_ != self->_cachedBytesLoaded) || (_loc3_ != self->_cachedBytesTotal)))) {
				V_EventDispatcher_dispatchEvent(self, (Event *)LoaderEvent_new(LoaderEvent_PROGRESS, any_obj(self), "", any_obj(NULL)));
			}
		}
	} else {
		self->_cacheIsDirty = true;
	}
}

void LoaderMax__disposeHandler(LoaderMax *self, Event *param1)
{
	LoaderCore *_t1;
	AS3_SELF(self);
	_t1 = ((LoaderCore *)any_cast(AS3_NN(Event *, param1)->target, &LoaderCore_class)), LoaderMax__removeLoader((LoaderMax *)self, _t1, false);
}

void LoaderMax__prioritizeHandler(LoaderMax *self, Event *param1)
{
	uint32_t _loc3_ = 0;
	LoaderCore *_loc2_ = NULL;
	AS3_SELF(self);
	_loc3_ = 0;
	_loc2_ = AS3_AS(any_to_inst(AS3_NN(Event *, param1)->target), LoaderCore);
	List_spliceDrop(AS3_NN(As3List *, self->_loaders), (int32_t)(LoaderMax_getChildIndex((LoaderMax *)self, _loc2_)), 1, NULL);
	List_unshift(AS3_NN(As3List *, self->_loaders), any_obj(_loc2_));
	if (((self->_status == LoaderStatus_LOADING) && (V_LoaderCore_get_status(_loc2_) <= LoaderStatus_LOADING)) && !(dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(self->_activeLoaders), any_obj(_loc2_)))) {
		LoaderMax__cancelActiveLoaders((LoaderMax *)self);
		_loc3_ = self->maxConnections;
		self->maxConnections = 1;
		LoaderMax__loadNext((LoaderMax *)self, NULL);
		self->maxConnections = _loc3_;
	}
}

uint32_t LoaderMax_get_numChildren(LoaderMax *self)
{
	AS3_SELF(self);
	return List_length(AS3_NN(As3List *, self->_loaders));
	return 0;
}

Any LoaderMax_get_content(LoaderMax *self)
{
	As3List *_loc1_ = NULL;
	int32_t _loc2_ = 0;
	As3List *_t1;
	int32_t _t2;
	Any _t3;
	AS3_SELF(self);
	_loc1_ = List_new();
	_loc2_ = (int32_t)(List_length(AS3_NN(As3List *, self->_loaders)));
	while (--_loc2_ > (-1)) {
		_t1 = _loc1_, _t2 = _loc2_, _t3 = V_LoaderCore_get_content(((LoaderCore *)any_cast(List_get(self->_loaders, _loc2_), &LoaderCore_class))), List_set(_t1, _t2, _t3);
	}
	return any_obj(_loc1_);
	return ANY_UNDEF;
}

int32_t LoaderMax_get_status(LoaderMax *self)
{
	As3List *_loc1_ = NULL;
	int32_t _loc2_ = 0;
	As3List *_t1;
	int32_t _t2;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = 0;
	if (self->_status == LoaderStatus_COMPLETED) {
		_loc1_ = LIST_NUMS(0, 0, 0, 0, 0, 0);
		_loc2_ = (int32_t)(List_length(AS3_NN(As3List *, self->_loaders)));
		while (--_loc2_ > (-1)) {
			_t1 = _loc1_, _t2 = V_LoaderCore_get_status(((LoaderCore *)any_cast(List_get(self->_loaders, _loc2_), &LoaderCore_class))), List_setNum(_t1, _t2, ((+(List_getNum(_t1, _t2))) + 1));
		}
		if ((!self->skipFailed && !any_eq(List_get(_loc1_, 4), any_num(0))) || (!self->skipPaused && !any_eq(List_get(_loc1_, 3), any_num(0)))) {
			self->_status = LoaderStatus_FAILED;
		} else if (!any_eq(any_add(List_get(_loc1_, 0), List_get(_loc1_, 1)), any_num(0))) {
			self->_status = LoaderStatus_READY;
			self->_cacheIsDirty = true;
		}
	}
	return self->_status;
	return 0;
}

bool LoaderMax_get_auditedSize(LoaderMax *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc1_ = (self->skipPaused ? LoaderStatus_COMPLETED : LoaderStatus_PAUSED);
	_loc2_ = (int32_t)(List_length(AS3_NN(As3List *, self->_loaders)));
	while (--_loc2_ > (-1)) {
		if (!(V_LoaderCore_get_auditedSize(((LoaderCore *)any_cast(List_get(self->_loaders, _loc2_), &LoaderCore_class)))) && (V_LoaderCore_get_status(((LoaderCore *)any_cast(List_get(self->_loaders, _loc2_), &LoaderCore_class))) <= _loc1_)) {
			return false;
		}
	}
	return true;
	return false;
}

Number LoaderMax_get_rawProgress(LoaderMax *self)
{
	int32_t _loc3_ = 0;
	Number _loc1_ = NAN;
	uint32_t _loc2_ = 0;
	int32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc3_ = 0;
	_loc1_ = 0;
	_loc2_ = 0;
	_loc4_ = (int32_t)(List_length(AS3_NN(As3List *, self->_loaders)));
	while (--_loc4_ > (-1)) {
		_loc3_ = V_LoaderCore_get_status(((LoaderCore *)any_cast(List_get(self->_loaders, _loc4_), &LoaderCore_class)));
		if (((_loc3_ != LoaderStatus_DISPOSED) && !(((_loc3_ == LoaderStatus_PAUSED) && self->skipPaused))) && !(((_loc3_ == LoaderStatus_FAILED) && self->skipFailed))) {
			_loc2_++;
			_loc1_ += (as3_is(any_to_inst(List_get(self->_loaders, _loc4_)), &LoaderMax_class) ? LoaderMax_get_rawProgress(((LoaderMax *)any_cast(List_get(self->_loaders, _loc4_), &LoaderMax_class))) : LoaderCore_get_progress(((LoaderCore *)any_cast(List_get(self->_loaders, _loc4_), &LoaderCore_class))));
		}
	}
	return (((int64_t)_loc2_ == (int64_t)0) ? 0 : ((Number)_loc1_ / _loc2_));
	return NAN;
}

bool LoaderMax_inited;
void LoaderMax_static_init(void)
{
	if (LoaderMax_inited)
		return;
	LoaderMax_inited = true;
	LoaderCore_static_init();
}
