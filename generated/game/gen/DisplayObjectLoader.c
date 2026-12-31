/* com/greensock/loading/core/DisplayObjectLoader.as (translated by as2c: do not edit, fix the tool) */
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

Sprite *DisplayObjectLoader__gcDispatcher;
bool DisplayObjectLoader_defaultAutoForceGC = true;
uint32_t DisplayObjectLoader__gcCycles = 0;

static const GameVT DisplayObjectLoader_gvt = {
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
	.LoaderCore__load = (void *)DisplayObjectLoader__load,
	.LoaderCore_auditSize = (void *)DisplayObjectLoader_auditSize,
	.LoaderItem__closeStream = (void *)DisplayObjectLoader__closeStream,
	.LoaderItem__auditStreamHandler = (void *)DisplayObjectLoader__auditStreamHandler,
	.LoaderCore__dump = (void *)DisplayObjectLoader__dump,
	.DisplayObjectLoader__initHandler = (void *)DisplayObjectLoader__initHandler,
	.LoaderCore_get_content = (void *)DisplayObjectLoader_get_content,
	.LoaderCore__calculateProgress = (void *)LoaderCore__calculateProgress,
	.LoaderCore__progressHandler = (void *)LoaderCore__progressHandler,
	.LoaderCore__failHandler = (void *)LoaderItem__failHandler,
	.LoaderCore_get_status = (void *)LoaderCore_get_status,
	.LoaderCore_get_auditedSize = (void *)LoaderCore_get_auditedSize,
};
static const As3GcRef DisplayObjectLoader_gcRefs[] = {
	{(uint16_t)offsetof(DisplayObjectLoader, _listeners), 1},
	{(uint16_t)offsetof(DisplayObjectLoader, _dispatchTarget), 1},
	{(uint16_t)offsetof(DisplayObjectLoader, _rootLoader), 0},
	{(uint16_t)offsetof(DisplayObjectLoader, _type), 0},
	{(uint16_t)offsetof(DisplayObjectLoader, _content), 1},
	{(uint16_t)offsetof(DisplayObjectLoader, vars), 1},
	{(uint16_t)offsetof(DisplayObjectLoader, name), 0},
	{(uint16_t)offsetof(DisplayObjectLoader, _url), 0},
	{(uint16_t)offsetof(DisplayObjectLoader, _request), 0},
	{(uint16_t)offsetof(DisplayObjectLoader, _auditStream), 0},
	{(uint16_t)offsetof(DisplayObjectLoader, _loader), 0},
	{(uint16_t)offsetof(DisplayObjectLoader, _sprite), 0},
	{(uint16_t)offsetof(DisplayObjectLoader, _context), 0},
	{(uint16_t)offsetof(DisplayObjectLoader, _fallbackAudit), 0},
};
const As3Class DisplayObjectLoader_class = {
	"DisplayObjectLoader", &LoaderItem_class, NULL,
	.gvt = &DisplayObjectLoader_gvt,
	.gcRefs = DisplayObjectLoader_gcRefs,
	.gcRefCount = 14,
	.qualified = "com.greensock.loading.core::DisplayObjectLoader",
};

DisplayObjectLoader *DisplayObjectLoader_new(Any param1, Any param2)
{
	if (!DisplayObjectLoader_inited)
		DisplayObjectLoader_static_init();
	DisplayObjectLoader *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &DisplayObjectLoader_class;
	EventDispatcher_fields((EventDispatcher *)self);
	AS3_STORE_WB_ANY(self->vars, ANY_NULL);
	DisplayObjectLoader_ctor(self, param1, param2);
	return self;
}

void DisplayObjectLoader_ctor(DisplayObjectLoader *self, Any param1, Any param2)
{
	DisplayObjectLoader *_t1;
	DisplayObjectLoader *_t2;
	SUPER(LoaderItem_ctor((LoaderItem *)self, param1, param2));
	DisplayObjectLoader__refreshLoader((DisplayObjectLoader *)self, false);
	if ((any_classref(LoaderMax_contentDisplayClass)).tag == ANY_T_CLASS) {
		_t1 = self, AS3_STORE_FIELD(Sprite *, AS3_NN(DisplayObjectLoader *, _t1), AS3_NN(DisplayObjectLoader *, _t1)->_sprite, AS3_ANY_TO(Sprite *, as3_newv(LoaderMax_contentDisplayClass, 1, (Any[]){any_obj(self)}), &Sprite_class));
		if (!(dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(self->_sprite), any_str("rawContent")))) {
			as3_throw(any_obj(Error_new("LoaderMax.contentDisplayClass must be set to a class with a 'rawContent' property, like com.greensock.loading.display.ContentDisplay", 0)));
		}
	} else {
		_t2 = self, AS3_STORE_FIELD(Sprite *, AS3_NN(DisplayObjectLoader *, _t2), AS3_NN(DisplayObjectLoader *, _t2)->_sprite, (Sprite *)ContentDisplay_new((LoaderItem *)self));
	}
}

void DisplayObjectLoader_forceGC(uint32_t param1)
{
	if (DisplayObjectLoader__gcCycles < param1) {
		DisplayObjectLoader__gcCycles = param1;
		if (DisplayObjectLoader__gcDispatcher == NULL) {
			DisplayObjectLoader__gcDispatcher = Sprite_new();
			V_EventDispatcher_addEventListener(DisplayObjectLoader__gcDispatcher, Event_ENTER_FRAME, any_fn(NULL, (void *)DisplayObjectLoader__forceGCHandler), false, 0, true);
		}
	}
}

void DisplayObjectLoader__forceGCHandler(Event *volatile param1)
{
	if ((int64_t)--DisplayObjectLoader__gcCycles <= (int64_t)0) {
		V_EventDispatcher_removeEventListener(DisplayObjectLoader__gcDispatcher, Event_ENTER_FRAME, any_fn(NULL, (void *)DisplayObjectLoader__forceGCHandler), false);
		DisplayObjectLoader__gcDispatcher = NULL;
	}
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			LocalConnection_connect((LocalConnection *)(LocalConnection_new()), "FORCE_GC");
			LocalConnection_connect((LocalConnection *)(LocalConnection_new()), "FORCE_GC");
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
}

void DisplayObjectLoader_setContentDisplay(DisplayObjectLoader *self, Sprite *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(Sprite *, self, self->_sprite, param1);
}

void DisplayObjectLoader__load(DisplayObjectLoader *self)
{
	DisplayObjectLoader *_t1;
	ApplicationDomain *_t2;
	AS3_SELF(self);
	LoaderItem__prepRequest((LoaderItem *)self);
	if (as3_is(any_to_inst(dyn_get_site(&_dx1, NULL, self->vars, "context")), &LoaderContext_class)) {
		AS3_STORE_FIELD(LoaderContext *, self, self->_context, AS3_ANY_TO(LoaderContext *, dyn_get_site(&_dx2, NULL, self->vars, "context"), &LoaderContext_class));
	} else if (self->_context == NULL) {
		if (LoaderMax_defaultContext != NULL) {
			AS3_STORE_FIELD(LoaderContext *, self, self->_context, LoaderMax_defaultContext);
			if (LoaderCore__isLocal) {
				AS3_STORE_WB(SecurityDomain *, AS3_NN(LoaderContext *, self->_context)->securityDomain, NULL);
			}
		} else if (!LoaderCore__isLocal) {
			_t1 = self, AS3_STORE_FIELD(LoaderContext *, AS3_NN(DisplayObjectLoader *, _t1), AS3_NN(DisplayObjectLoader *, _t1)->_context, (_t2 = ApplicationDomain_new(ApplicationDomain_get_currentDomain()), LoaderContext_new(true, _t2, SecurityDomain_get_currentDomain())));
		}
	}
	if (!as3_streq(Capabilities_playerType, "Desktop")) {
		Security_allowDomain(LIST(any_str(self->_url)));
	}
	Loader_load((Loader *)self->_loader, self->_request, any_obj(self->_context));
}

void DisplayObjectLoader_auditSize(DisplayObjectLoader *self)
{
	AS3_SELF(self);
	if (!as3_streq(Capabilities_playerType, "Desktop")) {
		Security_allowDomain(LIST(any_str(self->_url)));
	}
	SUPER(LoaderItem_auditSize((LoaderItem *)self));
}

void DisplayObjectLoader__closeStream(DisplayObjectLoader *self)
{
	AS3_SELF(self);
	DisplayObjectLoader__closeFallbackAudit((DisplayObjectLoader *)self);
	SUPER(LoaderItem__closeStream((LoaderItem *)self));
}

void DisplayObjectLoader__closeFallbackAudit(DisplayObjectLoader *self)
{
	AS3_SELF(self);
	if (self->_fallbackAudit != NULL) {
		V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->_fallbackAudit), ProgressEvent_PROGRESS, any_fn(self, (void *)VF_LoaderItem__auditStreamHandler(self)), false, 0, true);
		V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->_fallbackAudit), Event_COMPLETE, any_fn(self, (void *)VF_LoaderItem__auditStreamHandler(self)), false, 0, true);
		V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->_fallbackAudit), "ioError", any_fn(self, (void *)VF_LoaderItem__auditStreamHandler(self)), false, 0, true);
		V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->_fallbackAudit), "securityError", any_fn(self, (void *)VF_LoaderItem__auditStreamHandler(self)), false, 0, true);
		{
			As3Try _try1;
			bool _try1_pass = false;
			as3_try_enter(&_try1);
			if (setjmp(_try1.jb) == 0) {
				Loader_close((Loader *)self->_fallbackAudit);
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
		AS3_STORE_FIELD(Loader *, self, self->_fallbackAudit, NULL);
	}
}

void DisplayObjectLoader__auditStreamHandler(DisplayObjectLoader *self, Event *param1)
{
	URLRequest *_loc2_ = NULL;
	DisplayObjectLoader *_t1;
	const char *_t2;
	Any _t3;
	DisplayObjectLoader *_t4;
	URLRequest *_t5;
	const char *_t6;
	AS3_SELF(self);
	_loc2_ = NULL;
	if (as3_streq(AS3_NN(Event *, param1)->type, "securityError")) {
		if (self->_fallbackAudit == NULL) {
			_t1 = self, AS3_STORE_FIELD(LoaderContext *, AS3_NN(DisplayObjectLoader *, _t1), AS3_NN(DisplayObjectLoader *, _t1)->_context, LoaderContext_new(false, NULL, NULL));
			self->_scriptAccessDenied = true;
			V_EventDispatcher_dispatchEvent(self, (Event *)(_t2 = LoaderEvent_SCRIPT_ACCESS_DENIED, _t3 = any_obj(self), LoaderEvent_new(_t2, _t3, AS3_NN(ErrorEvent *, ((ErrorEvent *)as3_cast((void *)param1, &ErrorEvent_class)))->text, any_obj(NULL))));
			LoaderCore__errorHandler((LoaderCore *)self, param1);
			_t4 = self, AS3_STORE_FIELD(Loader *, AS3_NN(DisplayObjectLoader *, _t4), AS3_NN(DisplayObjectLoader *, _t4)->_fallbackAudit, Loader_new());
			V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->_fallbackAudit), ProgressEvent_PROGRESS, any_fn(self, (void *)VF_LoaderItem__auditStreamHandler(self)), false, 0, true);
			V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->_fallbackAudit), Event_COMPLETE, any_fn(self, (void *)VF_LoaderItem__auditStreamHandler(self)), false, 0, true);
			V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->_fallbackAudit), "ioError", any_fn(self, (void *)VF_LoaderItem__auditStreamHandler(self)), false, 0, true);
			V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->_fallbackAudit), "securityError", any_fn(self, (void *)VF_LoaderItem__auditStreamHandler(self)), false, 0, true);
			_loc2_ = URLRequest_new(NULL);
			AS3_STORE_WB_ANY(AS3_NN(URLRequest *, _loc2_)->data, AS3_NN(URLRequest *, self->_request)->data);
			AS3_STORE_FIELD(const char *, AS3_NN(URLRequest *, _loc2_), AS3_NN(URLRequest *, _loc2_)->method, AS3_NN(URLRequest *, self->_request)->method);
			_t5 = _loc2_, _t6 = self->_url, LoaderItem__setRequestURL((LoaderItem *)self, _t5, _t6, ((!LoaderCore__isLocal || as3_streq(as3_str_substr(AS3_NN(const char *, self->_url), 0, 4), "http")) ? AS3_CAT("gsCacheBusterID=", as3_num_str((*((LoaderItem_inited ? (void)0 : LoaderItem_static_init()), &LoaderItem__cacheID))++), "&purpose=audit") : ""));
			if (!as3_streq(Capabilities_playerType, "Desktop")) {
				Security_allowDomain(LIST(any_str(self->_url)));
			}
			Loader_load((Loader *)self->_fallbackAudit, _loc2_, any_obj(self->_context));
			return;
		}
		DisplayObjectLoader__closeFallbackAudit((DisplayObjectLoader *)self);
	}
	SUPER(LoaderItem__auditStreamHandler((LoaderItem *)self, param1));
}

void DisplayObjectLoader__refreshLoader(DisplayObjectLoader *self, bool volatile param1)
{
	Any _t3;
	DisplayObjectLoader *_t4;
	AS3_SELF(self);
	if (self->_loader != NULL) {
		if (self->_status == LoaderStatus_LOADING) {
			{
				As3Try _try1;
				bool _try1_pass = false;
				as3_try_enter(&_try1);
				if (setjmp(_try1.jb) == 0) {
					Loader_close((Loader *)self->_loader);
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
		}
		V_EventDispatcher_removeEventListener(Loader_get_contentLoaderInfo(self->_loader), ProgressEvent_PROGRESS, any_fn(self, (void *)VF_LoaderCore__progressHandler(self)), false);
		V_EventDispatcher_removeEventListener(Loader_get_contentLoaderInfo(self->_loader), Event_COMPLETE, any_fn(self, (void *)LoaderCore__completeHandler), false);
		V_EventDispatcher_removeEventListener(Loader_get_contentLoaderInfo(self->_loader), "ioError", any_fn(self, (void *)VF_LoaderCore__failHandler(self)), false);
		V_EventDispatcher_removeEventListener(Loader_get_contentLoaderInfo(self->_loader), "securityError", any_fn(self, (void *)DisplayObjectLoader__securityErrorHandler), false);
		V_EventDispatcher_removeEventListener(Loader_get_contentLoaderInfo(self->_loader), "httpStatus", any_fn(self, (void *)LoaderItem__httpStatusHandler), false);
		V_EventDispatcher_removeEventListener(Loader_get_contentLoaderInfo(self->_loader), Event_INIT, any_fn(self, (void *)VF_DisplayObjectLoader__initHandler(self)), false);
		if (dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(self->_loader), any_str("uncaughtErrorEvents"))) {
			dyn_callv_site(&_dx4, NULL, dyn_get_site(&_dx3, NULL, any_obj(self->_loader), "uncaughtErrorEvents"), "removeEventListener", 2, (Any[]){any_str("uncaughtError"), any_fn(self, (void *)LoaderCore__errorHandler)});
		}
		if (param1) {
			{
				As3Try _try2;
				bool _try2_pass = false;
				as3_try_enter(&_try2);
				if (setjmp(_try2.jb) == 0) {
					if ((DisplayObject_get_parent((DisplayObject *)self->_loader) == NULL) && (self->_sprite != NULL)) {
						DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_sprite, (DisplayObject *)self->_loader);
					}
					if (dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(self->_loader), any_str("unloadAndStop"))) {
						dyn_callv_site(&_dx5, NULL, (((_t3 = any_obj(self->_loader)), any_is_null(_t3) ? ANY_NULL : _t3)), "unloadAndStop", 0, NULL);
					} else {
						Loader_unload((Loader *)self->_loader);
					}
					as3_try_leave();
				}
				else if (as3_is(any_to_inst(_try2.error), &Error_class)) {
					Error *error = AS3_ANY_TO(Error *, _try2.error, &Error_class);
					(void)error;
				}
				else
					_try2_pass = true; /* no catch for this error: on to the next try, after finally */
				if (_try2_pass)
					as3_throw(_try2.error);
			}
			if (DisplayObject_get_parent((DisplayObject *)self->_loader) != NULL) {
				DisplayObjectContainer_removeChild((DisplayObjectContainer *)(DisplayObject_get_parent((DisplayObject *)self->_loader)), (DisplayObject *)self->_loader);
			}
			if (dyn_has_in(AS3_SCOPE_PUBLIC, self->vars, any_str("autoForceGC")) ? dyn_bool_site(&_dx6, NULL, self->vars, "autoForceGC") : DisplayObjectLoader_defaultAutoForceGC) {
				DisplayObjectLoader_forceGC(AS3_UINT((dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(self), any_str("getClass")) ? 3 : 1)));
			}
		}
	}
	self->_initted = false;
	_t4 = self, AS3_STORE_FIELD(Loader *, AS3_NN(DisplayObjectLoader *, _t4), AS3_NN(DisplayObjectLoader *, _t4)->_loader, Loader_new());
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->_loader), ProgressEvent_PROGRESS, any_fn(self, (void *)VF_LoaderCore__progressHandler(self)), false, 0, true);
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->_loader), Event_COMPLETE, any_fn(self, (void *)LoaderCore__completeHandler), false, 0, true);
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->_loader), "ioError", any_fn(self, (void *)VF_LoaderCore__failHandler(self)), false, 0, true);
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->_loader), "securityError", any_fn(self, (void *)DisplayObjectLoader__securityErrorHandler), false, 0, true);
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->_loader), "httpStatus", any_fn(self, (void *)LoaderItem__httpStatusHandler), false, 0, true);
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->_loader), Event_INIT, any_fn(self, (void *)VF_DisplayObjectLoader__initHandler(self)), false, 0, true);
	if (dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(self->_loader), any_str("uncaughtErrorEvents"))) {
		dyn_callv_site(&_dx8, NULL, dyn_get_site(&_dx7, NULL, any_obj(self->_loader), "uncaughtErrorEvents"), "addEventListener", 5, (Any[]){any_str("uncaughtError"), any_fn(self, (void *)LoaderCore__errorHandler), any_bool(false), any_num(0), any_bool(true)});
	}
}

void DisplayObjectLoader__dump(DisplayObjectLoader *self, int32_t param1, int32_t param2, bool param3)
{
	Any _t1;
	Any _t2;
	Any _t3;
	AS3_SELF(self);
	if (!self->_stealthMode) {
		DisplayObjectLoader__refreshLoader((DisplayObjectLoader *)self, (param1 != 2));
	}
	if (param1 == 1) {
		dyn_set_site(&_dx9, NULL, (((_t1 = any_obj(self->_sprite)), any_is_null(_t1) ? ANY_NULL : _t1)), "rawContent", any_obj(NULL));
	} else if (param1 == 2) {
		dyn_set_site(&_dx10, NULL, (((_t2 = any_obj(self->_sprite)), any_is_null(_t2) ? ANY_NULL : _t2)), "loader", any_obj(NULL));
	} else if (param1 == 3) {
		dyn_callv_site(&_dx11, NULL, (((_t3 = any_obj(self->_sprite)), any_is_null(_t3) ? ANY_NULL : _t3)), "dispose", 2, (Any[]){any_bool(false), any_bool(false)});
	}
	SUPER(LoaderItem__dump((LoaderItem *)self, param1, param2, param3));
}

void DisplayObjectLoader__determineScriptAccess(DisplayObjectLoader *self)
{
	AS3_SELF(self);
	if (!self->_scriptAccessDenied) {
		if (!(AS3_NN(LoaderInfo *, Loader_get_contentLoaderInfo(self->_loader))->childAllowsParent)) {
			self->_scriptAccessDenied = true;
			V_EventDispatcher_dispatchEvent(self, (Event *)LoaderEvent_new(LoaderEvent_SCRIPT_ACCESS_DENIED, any_obj(self), AS3_CAT("Error #2123: Security sandbox violation: ", as3_obj_str(self), ". No policy files granted access."), any_obj(NULL)));
		}
	}
}

void DisplayObjectLoader__securityErrorHandler(DisplayObjectLoader *self, ErrorEvent *param1)
{
	DisplayObjectLoader *_t1;
	AS3_SELF(self);
	if (((self->_context != NULL) && AS3_NN(LoaderContext *, self->_context)->checkPolicyFile) && !(as3_is(any_to_inst(dyn_get_site(&_dx12, NULL, self->vars, "context")), &LoaderContext_class))) {
		_t1 = self, AS3_STORE_FIELD(LoaderContext *, AS3_NN(DisplayObjectLoader *, _t1), AS3_NN(DisplayObjectLoader *, _t1)->_context, LoaderContext_new(false, NULL, NULL));
		self->_scriptAccessDenied = true;
		V_EventDispatcher_dispatchEvent(self, (Event *)LoaderEvent_new(LoaderEvent_SCRIPT_ACCESS_DENIED, any_obj(self), AS3_NN(ErrorEvent *, param1)->text, any_obj(NULL)));
		LoaderCore__errorHandler((LoaderCore *)self, (Event *)param1);
		V_LoaderCore__load(self);
	} else {
		V_LoaderCore__failHandler(self, (Event *)param1, true);
	}
}

void DisplayObjectLoader__initHandler(DisplayObjectLoader *self, Event *param1)
{
	Any _t1;
	AS3_SELF(self);
	if (!self->_initted) {
		self->_initted = true;
		if (any_is_null(self->_content)) {
			AS3_STORE_WB_ANY(self->_content, any_obj((self->_scriptAccessDenied ? (DisplayObject *)self->_loader : Loader_get_content(self->_loader))));
		}
		dyn_set_site(&_dx13, NULL, (((_t1 = any_obj(self->_sprite)), any_is_null(_t1) ? ANY_NULL : _t1)), "rawContent", any_obj(AS3_AS(any_to_inst(self->_content), DisplayObject)));
		V_EventDispatcher_dispatchEvent(self, (Event *)LoaderEvent_new(LoaderEvent_INIT, any_obj(self), "", any_obj(NULL)));
	}
}

Any DisplayObjectLoader_get_content(DisplayObjectLoader *self)
{
	AS3_SELF(self);
	return any_obj(self->_sprite);
	return ANY_UNDEF;
}

Any DisplayObjectLoader_get_rawContent(DisplayObjectLoader *self)
{
	AS3_SELF(self);
	return self->_content;
	return ANY_UNDEF;
}

bool DisplayObjectLoader_inited;
void DisplayObjectLoader_static_init(void)
{
	if (DisplayObjectLoader_inited)
		return;
	DisplayObjectLoader_inited = true;
	LoaderItem_static_init();
}
