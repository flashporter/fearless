/* com/newgrounds/BitmapLoader.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

uint32_t BitmapLoader__cacheSeed = 0;
LoaderContext *BitmapLoader_LOADER_CONTEXT;

static const GameVT BitmapLoader_gvt = {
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
static const As3GcRef BitmapLoader_gcRefs[] = {
	{(uint16_t)offsetof(BitmapLoader, _listeners), 1},
	{(uint16_t)offsetof(BitmapLoader, _dispatchTarget), 1},
	{(uint16_t)offsetof(BitmapLoader, _url), 0},
	{(uint16_t)offsetof(BitmapLoader, _bitmapData), 0},
	{(uint16_t)offsetof(BitmapLoader, _loader), 0},
};
const As3Class BitmapLoader_class = {
	"BitmapLoader", &APIEventDispatcher_class, NULL,
	.gvt = &BitmapLoader_gvt,
	.gcRefs = BitmapLoader_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.newgrounds::BitmapLoader",
};

BitmapLoader *BitmapLoader_new(BitmapData *param1, const char *param2)
{
	if (!BitmapLoader_inited)
		BitmapLoader_static_init();
	BitmapLoader *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &BitmapLoader_class;
	EventDispatcher_fields((EventDispatcher *)self);
	self->_loaded = true;
	BitmapLoader_ctor(self, param1, param2);
	return self;
}

void BitmapLoader_ctor(BitmapLoader *self, BitmapData *param1, const char *param2)
{
	SUPER(APIEventDispatcher_ctor((APIEventDispatcher *)self));
	AS3_STORE_FIELD(BitmapData *, self, self->_bitmapData, param1);
	AS3_STORE_FIELD(const char *, self, self->_url, param2);
}

const char *BitmapLoader_get_url(BitmapLoader *self)
{
	AS3_SELF(self);
	return self->_url;
	return NULL;
}

void BitmapLoader_set_url(BitmapLoader *self, const char *param1)
{
	AS3_SELF(self);
	self->_loaded = false;
	AS3_STORE_FIELD(const char *, self, self->_url, param1);
}

BitmapData *BitmapLoader_get_bitmapData(BitmapLoader *self)
{
	AS3_SELF(self);
	return self->_bitmapData;
	return NULL;
}

void BitmapLoader_set_bitmapData(BitmapLoader *self, BitmapData *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(BitmapData *, self, self->_bitmapData, param1);
	self->_loaded = true;
}

bool BitmapLoader_get_loaded(BitmapLoader *self)
{
	AS3_SELF(self);
	return self->_loaded;
	return false;
}

Loader *BitmapLoader_createLoader(BitmapLoader *self)
{
	Loader *_loc1_ = NULL;
	URLRequest *_loc2_ = NULL;
	URLRequest *_t1;
	AS3_SELF(self);
	_loc1_ = Loader_new();
	_loc2_ = URLRequest_new(self->_url);
	AS3_STORE_FIELD(const char *, AS3_NN(URLRequest *, _loc2_), AS3_NN(URLRequest *, _loc2_)->method, URLRequestMethod_GET);
	_t1 = _loc2_, AS3_STORE_WB_ANY(AS3_NN(URLRequest *, _t1)->data, any_str(as3_num_toString(BitmapLoader__cacheSeed, 10)));
	Loader_load((Loader *)_loc1_, _loc2_, any_obj(BitmapLoader_LOADER_CONTEXT));
	return _loc1_;
	return NULL;
}

void BitmapLoader_disposeLoader(BitmapLoader *self)
{
	AS3_SELF(self);
	if (self->_loader != NULL) {
		{
			As3Try _try1;
			bool _try1_pass = false;
			as3_try_enter(&_try1);
			if (setjmp(_try1.jb) == 0) {
				V_EventDispatcher_removeEventListener(Loader_get_contentLoaderInfo(self->_loader), Event_COMPLETE, any_fn(self, (void *)BitmapLoader_onLoadComplete), false);
				V_EventDispatcher_removeEventListener(Loader_get_contentLoaderInfo(self->_loader), IOErrorEvent_IO_ERROR, any_fn(self, (void *)BitmapLoader_onLoadComplete), false);
				Loader_unload((Loader *)self->_loader);
				as3_try_leave();
			}
			else if (true) {
				Any error = _try1.error;
				(void)error;
			}
			else
				_try1_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try1_pass)
				as3_throw(_try1.error);
		}
		AS3_STORE_FIELD(Loader *, self, self->_loader, NULL);
	}
}

void BitmapLoader_load(BitmapLoader *self)
{
	BitmapLoader *_t1;
	AS3_SELF(self);
	if (!(as3_str_truthy(self->_url)) || as3_streq(self->_url, "")) {
		BitmapLoader_onLoadComplete((BitmapLoader *)self, NULL);
		return;
	}
	BitmapLoader_disposeLoader((BitmapLoader *)self);
	_t1 = self, AS3_STORE_FIELD(Loader *, AS3_NN(BitmapLoader *, _t1), AS3_NN(BitmapLoader *, _t1)->_loader, BitmapLoader_createLoader((BitmapLoader *)self));
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->_loader), Event_COMPLETE, any_fn(self, (void *)BitmapLoader_onLoadComplete), false, 0, false);
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->_loader), IOErrorEvent_IO_ERROR, any_fn(self, (void *)BitmapLoader_onLoadComplete), false, 0, false);
}

Sprite *BitmapLoader_attachBitmap(BitmapLoader *self, DisplayObjectContainer *param1)
{
	Sprite *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = Sprite_new();
	if ((!self->_loaded && as3_str_truthy(self->_url)) && !as3_streq(self->_url, "")) {
		if (!(self->_loader != NULL)) {
			BitmapLoader_load((BitmapLoader *)self);
		}
		DisplayObjectContainer_addChild((DisplayObjectContainer *)_loc2_, (DisplayObject *)BitmapLoader_createLoader((BitmapLoader *)self));
	} else {
		DisplayObjectContainer_addChild((DisplayObjectContainer *)_loc2_, (DisplayObject *)Bitmap_new(self->_bitmapData, "auto", false));
	}
	if (param1 != NULL) {
		DisplayObjectContainer_addChild((DisplayObjectContainer *)param1, (DisplayObject *)_loc2_);
	}
	return _loc2_;
	return NULL;
}

void BitmapLoader_onLoadComplete(BitmapLoader *self, Event *volatile param1)
{
	BitmapData *volatile bitmapData = NULL;
	Event *volatile event = NULL;
	AS3_SELF(self);
	bitmapData = NULL;
	event = param1;
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			if ((((event != NULL) && as3_streq(AS3_NN(Event *, event)->type, Event_COMPLETE)) && (self->_loader != NULL)) && as3_is((void *)Loader_get_content(self->_loader), &Bitmap_class)) {
				bitmapData = Bitmap_get_bitmapData(((Bitmap *)as3_cast((void *)(Loader_get_content(self->_loader)), &Bitmap_class)));
				AS3_STORE_FIELD(BitmapData *, self, self->_bitmapData, bitmapData);
				self->_loaded = true;
			}
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &SecurityError_class)) {
			SecurityError *error = AS3_ANY_TO(SecurityError *, _try1.error, &SecurityError_class);
			(void)error;
			if (bitmapData != NULL) {
				BitmapData_dispose((BitmapData *)bitmapData);
			}
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	BitmapLoader_disposeLoader((BitmapLoader *)self);
	V_EventDispatcher_dispatchEvent(self, (Event *)APIEvent_new(APIEvent_ICON_LOADED, any_obj(self), (self->_loaded ? NULL : APIEvent_ERROR_BAD_FILE)));
}

bool BitmapLoader_inited;
void BitmapLoader_static_init(void)
{
	if (BitmapLoader_inited)
		return;
	BitmapLoader_inited = true;
	APIEventDispatcher_static_init();
	BitmapLoader_LOADER_CONTEXT = LoaderContext_new(true, NULL, NULL);
}
