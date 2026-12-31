/* com/greensock/loading/ImageLoader.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

bool ImageLoader__classActivated;

static const GameVT ImageLoader_gvt = {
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
	.LoaderCore__load = (void *)ImageLoader__load,
	.LoaderCore_auditSize = (void *)DisplayObjectLoader_auditSize,
	.LoaderItem__closeStream = (void *)DisplayObjectLoader__closeStream,
	.LoaderItem__auditStreamHandler = (void *)DisplayObjectLoader__auditStreamHandler,
	.LoaderCore__dump = (void *)DisplayObjectLoader__dump,
	.DisplayObjectLoader__initHandler = (void *)ImageLoader__initHandler,
	.LoaderCore_get_content = (void *)DisplayObjectLoader_get_content,
	.LoaderCore__calculateProgress = (void *)LoaderCore__calculateProgress,
	.LoaderCore__progressHandler = (void *)LoaderCore__progressHandler,
	.LoaderCore__failHandler = (void *)LoaderItem__failHandler,
	.LoaderCore_get_status = (void *)LoaderCore_get_status,
	.LoaderCore_get_auditedSize = (void *)LoaderCore_get_auditedSize,
};
static const As3GcRef ImageLoader_gcRefs[] = {
	{(uint16_t)offsetof(ImageLoader, _listeners), 1},
	{(uint16_t)offsetof(ImageLoader, _dispatchTarget), 1},
	{(uint16_t)offsetof(ImageLoader, _rootLoader), 0},
	{(uint16_t)offsetof(ImageLoader, _type), 0},
	{(uint16_t)offsetof(ImageLoader, _content), 1},
	{(uint16_t)offsetof(ImageLoader, vars), 1},
	{(uint16_t)offsetof(ImageLoader, name), 0},
	{(uint16_t)offsetof(ImageLoader, _url), 0},
	{(uint16_t)offsetof(ImageLoader, _request), 0},
	{(uint16_t)offsetof(ImageLoader, _auditStream), 0},
	{(uint16_t)offsetof(ImageLoader, _loader), 0},
	{(uint16_t)offsetof(ImageLoader, _sprite), 0},
	{(uint16_t)offsetof(ImageLoader, _context), 0},
	{(uint16_t)offsetof(ImageLoader, _fallbackAudit), 0},
};
const As3Class ImageLoader_class = {
	"ImageLoader", &DisplayObjectLoader_class, NULL,
	.gvt = &ImageLoader_gvt,
	.gcRefs = ImageLoader_gcRefs,
	.gcRefCount = 14,
	.qualified = "com.greensock.loading::ImageLoader",
};

ImageLoader *ImageLoader_new(Any param1, Any param2)
{
	if (!ImageLoader_inited)
		ImageLoader_static_init();
	ImageLoader *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ImageLoader_class;
	EventDispatcher_fields((EventDispatcher *)self);
	AS3_STORE_WB_ANY(self->vars, ANY_NULL);
	ImageLoader_ctor(self, param1, param2);
	return self;
}

void ImageLoader_ctor(ImageLoader *self, Any param1, Any param2)
{
	SUPER(DisplayObjectLoader_ctor((DisplayObjectLoader *)self, param1, param2));
	AS3_STORE_FIELD(const char *, self, self->_type, "ImageLoader");
}

void ImageLoader__load(ImageLoader *self)
{
	As3List *_loc1_ = NULL;
	LoaderItem *_loc2_ = NULL;
	int32_t _loc3_ = 0;
	BitmapData *_t1;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = NULL;
	_loc3_ = 0;
	if (!any_eq(dyn_get_site(&_dx1, &ImageLoader_class, self->vars, "noCache"), any_bool(true))) {
		_loc1_ = LoaderMax_getChildren((LoaderMax *)LoaderCore__globalRootLoader, true, true);
		_loc3_ = (int32_t)(List_length(AS3_NN(As3List *, _loc1_)));
		while (--_loc3_ > (-1)) {
			_loc2_ = AS3_ITEM_TO(LoaderItem *, List_get(_loc1_, _loc3_), List_getObj(_loc1_, _loc3_), &LoaderItem_class);
			if ((((as3_streq(LoaderItem_get_url(_loc2_), self->_url) && ((void *)_loc2_ != (void *)self)) && (V_LoaderCore_get_status(_loc2_) == LoaderStatus_COMPLETED)) && as3_is((void *)_loc2_, &ImageLoader_class)) && as3_is(any_to_inst(DisplayObjectLoader_get_rawContent((DisplayObjectLoader *)((ImageLoader *)as3_cast((void *)_loc2_, &ImageLoader_class)))), &Bitmap_class)) {
				V_LoaderItem__closeStream(self);
				AS3_STORE_WB_ANY(self->_content, any_obj((_t1 = ((BitmapData *)any_to_obj(dyn_get_site(&_dx2, &ImageLoader_class, DisplayObjectLoader_get_rawContent((DisplayObjectLoader *)((ImageLoader *)as3_cast((void *)_loc2_, &ImageLoader_class))), "bitmapData"))), Bitmap_new(_t1, "auto", !any_eq(dyn_get_site(&_dx3, &ImageLoader_class, self->vars, "smoothing"), any_bool(false))))));
				dyn_set_site(&_dx4, &ImageLoader_class, any_obj(self->_sprite), "rawContent", any_obj(AS3_AS(any_to_inst(self->_content), DisplayObject)));
				self->_initted = true;
				V_LoaderCore__progressHandler(self, (Event *)ProgressEvent_new(ProgressEvent_PROGRESS, false, false, (Number)(LoaderCore_get_bytesLoaded((LoaderCore *)_loc2_)), (Number)(LoaderCore_get_bytesTotal((LoaderCore *)_loc2_))));
				V_EventDispatcher_dispatchEvent(self, (Event *)LoaderEvent_new(LoaderEvent_INIT, any_obj(self), "", any_obj(NULL)));
				LoaderCore__completeHandler((LoaderCore *)self, NULL);
				return;
			}
		}
	}
	SUPER(DisplayObjectLoader__load((DisplayObjectLoader *)self));
}

void ImageLoader__initHandler(ImageLoader *self, Event *param1)
{
	Any _t1;
	AS3_SELF(self);
	DisplayObjectLoader__determineScriptAccess((DisplayObjectLoader *)self);
	if (!self->_scriptAccessDenied) {
		AS3_STORE_WB_ANY(self->_content, any_obj(((Bitmap *)as3_cast((void *)(Loader_get_content(self->_loader)), &Bitmap_class))));
		_t1 = self->_content, dyn_set_site(&_dx6, &ImageLoader_class, _t1, "smoothing", any_bool(!any_eq(dyn_get_site(&_dx5, &ImageLoader_class, self->vars, "smoothing"), any_bool(false))));
	} else {
		AS3_STORE_WB_ANY(self->_content, any_obj(self->_loader));
	}
	SUPER(DisplayObjectLoader__initHandler((DisplayObjectLoader *)self, param1));
}

bool ImageLoader_inited;
void ImageLoader_static_init(void)
{
	if (ImageLoader_inited)
		return;
	ImageLoader_inited = true;
	DisplayObjectLoader_static_init();
	ImageLoader__classActivated = ((LoaderCore_inited ? (void)0 : LoaderCore_static_init()), LoaderCore__activateClass("ImageLoader", &ImageLoader_class, "jpg,jpeg,png,gif,bmp"));
}
