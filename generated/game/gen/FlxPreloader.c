/* org/flixel/system/FlxPreloader.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static Number FlxPreloader__DisplayObject_get_x(void *self);
static Number FlxPreloader__DisplayObject_get_y(void *self);
static Number FlxPreloader__DisplayObject_get_z(void *self);
static Number FlxPreloader__DisplayObject_get_rotationX(void *self);
static Number FlxPreloader__DisplayObject_get_rotationY(void *self);
static Number FlxPreloader__DisplayObject_get_rotationZ(void *self);
static Number FlxPreloader__DisplayObject_get_scaleX(void *self);
static Number FlxPreloader__DisplayObject_get_scaleY(void *self);
static Number FlxPreloader__DisplayObject_get_scaleZ(void *self);

static const GameVT FlxPreloader_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)MovieClip_sigOf,
	.DisplayObject_dropPictures = (void *)MovieClip_dropPictures,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.DisplayObject_renderLayered = (void *)DisplayObjectContainer_renderLayered,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_get_rotation = (void *)DisplayObject_get_rotation,
	.DisplayObject_set_rotation = (void *)DisplayObject_set_rotation,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_addPoints = (void *)DisplayObjectContainer_addPoints,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObjectContainer_underChildren,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)MovieClip_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_contentDrawn = (void *)Sprite_contentDrawn,
	.DisplayObject_contentPolygons = (void *)Sprite_contentPolygons,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.DisplayObject_filterReach = (void *)DisplayObjectContainer_filterReach,
	.EventDispatcher_nativeHears = (void *)MovieClip_nativeHears,
	.DisplayObjectContainer_mouseArea = (void *)Sprite_mouseArea,
	.InteractiveObject_tabByItself = (void *)Sprite_tabByItself,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
	.DisplayObject_get_x = (void *)FlxPreloader__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)FlxPreloader__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)FlxPreloader__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)FlxPreloader__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)FlxPreloader__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)FlxPreloader__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)FlxPreloader__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)FlxPreloader__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)FlxPreloader__DisplayObject_get_scaleZ,
};
static const As3GcRef FlxPreloader_gcRefs[] = {
	{(uint16_t)offsetof(FlxPreloader, _dyn), 0},
	{(uint16_t)offsetof(FlxPreloader, _listeners), 1},
	{(uint16_t)offsetof(FlxPreloader, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxPreloader, name), 0},
	{(uint16_t)offsetof(FlxPreloader, _mask), 0},
	{(uint16_t)offsetof(FlxPreloader, _maskOwner), 0},
	{(uint16_t)offsetof(FlxPreloader, _parent), 0},
	{(uint16_t)offsetof(FlxPreloader, loadedBy), 0},
	{(uint16_t)offsetof(FlxPreloader, blendMode), 0},
	{(uint16_t)offsetof(FlxPreloader, ownFilters), 0},
	{(uint16_t)offsetof(FlxPreloader, scrollRect), 0},
	{(uint16_t)offsetof(FlxPreloader, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxPreloader, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxPreloader, scale9Grid), 0},
	{(uint16_t)offsetof(FlxPreloader, _clipBd), 0},
	{(uint16_t)offsetof(FlxPreloader, _filterBd), 0},
	{(uint16_t)offsetof(FlxPreloader, _filterSrcBd), 0},
	{(uint16_t)offsetof(FlxPreloader, _filterLocBd), 0},
	{(uint16_t)offsetof(FlxPreloader, _cacheBd), 0},
	{(uint16_t)offsetof(FlxPreloader, _ct), 0},
	{(uint16_t)offsetof(FlxPreloader, nativeProjection), 1},
	{(uint16_t)offsetof(FlxPreloader, _hitBox), 0},
	{(uint16_t)offsetof(FlxPreloader, holder), 0},
	{(uint16_t)offsetof(FlxPreloader, focusRect), 1},
	{(uint16_t)offsetof(FlxPreloader, contextMenu), 1},
	{(uint16_t)offsetof(FlxPreloader, accessibilityImplementation), 0},
	{(uint16_t)offsetof(FlxPreloader, _children), 0},
	{(uint16_t)offsetof(FlxPreloader, _outline), 0},
	{(uint16_t)offsetof(FlxPreloader, _still), 0},
	{(uint16_t)offsetof(FlxPreloader, hitArea), 0},
	{(uint16_t)offsetof(FlxPreloader, _soundTransform), 0},
	{(uint16_t)offsetof(FlxPreloader, _graphics), 0},
	{(uint16_t)offsetof(FlxPreloader, _dropTarget), 0},
	{(uint16_t)offsetof(FlxPreloader, _swfShow), 1},
	{(uint16_t)offsetof(FlxPreloader, _swfDraw), 1},
	{(uint16_t)offsetof(FlxPreloader, _labelNames), 0},
	{(uint16_t)offsetof(FlxPreloader, _labelFrames), 0},
	{(uint16_t)offsetof(FlxPreloader, _labelNow), 0},
	{(uint16_t)offsetof(FlxPreloader, _scripts), 1},
	{(uint16_t)offsetof(FlxPreloader, _sceneNames), 0},
	{(uint16_t)offsetof(FlxPreloader, _swfDrop), 1},
	{(uint16_t)offsetof(FlxPreloader, _swfStream), 0},
	{(uint16_t)offsetof(FlxPreloader, _scenes), 0},
	{(uint16_t)offsetof(FlxPreloader, _sceneFrom), 0},
	{(uint16_t)offsetof(FlxPreloader, ImgInnomin), 0},
	{(uint16_t)offsetof(FlxPreloader, ImgAnna), 0},
	{(uint16_t)offsetof(FlxPreloader, ImgPBKG), 0},
	{(uint16_t)offsetof(FlxPreloader, _buffer), 0},
	{(uint16_t)offsetof(FlxPreloader, _bmpBar), 0},
	{(uint16_t)offsetof(FlxPreloader, _text), 0},
	{(uint16_t)offsetof(FlxPreloader, _tinno), 0},
	{(uint16_t)offsetof(FlxPreloader, _inno), 0},
	{(uint16_t)offsetof(FlxPreloader, _tanna), 0},
	{(uint16_t)offsetof(FlxPreloader, _anna), 0},
	{(uint16_t)offsetof(FlxPreloader, rinno), 0},
	{(uint16_t)offsetof(FlxPreloader, pzero), 0},
	{(uint16_t)offsetof(FlxPreloader, _logo), 0},
	{(uint16_t)offsetof(FlxPreloader, _logoGlow), 0},
	{(uint16_t)offsetof(FlxPreloader, className), 0},
	{(uint16_t)offsetof(FlxPreloader, myURL), 0},
	{(uint16_t)offsetof(FlxPreloader, fullURL), 0},
	{(uint16_t)offsetof(FlxPreloader, extload), 0},
	{(uint16_t)offsetof(FlxPreloader, extvars), 0},
	{(uint16_t)offsetof(FlxPreloader, extobj), 1},
	{(uint16_t)offsetof(FlxPreloader, extqueue), 0},
};
const As3Class FlxPreloader_class = {
	"FlxPreloader", &MovieClip_class, (void *(*)(void))FlxPreloader_new,
	.gvt = &FlxPreloader_gvt,
	.gcRefs = FlxPreloader_gcRefs,
	.gcRefCount = 65,
	.qualified = "org.flixel.system::FlxPreloader",
};

FlxPreloader *FlxPreloader_new(void)
{
	if (!FlxPreloader_inited)
		FlxPreloader_static_init();
	FlxPreloader *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxPreloader_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	self->ldpercent = NAN;
	self->minDisplayTime = NAN;
	self->mochiWait = false;
	self->mochiPercent = 0;
	self->startTime = 0;
	AS3_STORE_WB_ANY(self->extobj, ANY_NULL);
	AS3_STORE_FIELD(LoaderMax *, self, self->extqueue, NULL);
	self->extdone = true;
	self->fct = 0;
	FlxPreloader_ctor(self);
	return self;
}

void FlxPreloader_ctor(FlxPreloader *self)
{
	Bitmap *volatile tmp = NULL;
	RegExp *volatile re = NULL;
	TextFormat *volatile format = NULL;
	TextField *volatile textField = NULL;
	const void *_t2;
	tmp = NULL;
	re = NULL;
	format = NULL;
	textField = NULL;
	AS3_STORE_FIELD(const void *, self, self->ImgInnomin, &FlxPreloader_ImgInnomin_class);
	AS3_STORE_FIELD(const void *, self, self->ImgAnna, &FlxPreloader_ImgAnna_class);
	AS3_STORE_FIELD(const void *, self, self->ImgPBKG, &FlxPreloader_ImgPBKG_class);
	SUPER(MovieClip_ctor((MovieClip *)self));
	self->minDisplayTime = 0;
	AS3_STORE_WB_ANY(self->extobj, any_obj(NULL));
	MovieClip_stop((MovieClip *)self);
	AS3_STORE_WB(const char *, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->scaleMode, StageScaleMode_NO_SCALE);
	AS3_STORE_WB(const char *, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->align, StageAlign_TOP_LEFT);
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			as3_throw(any_obj(Error_new("Setting global debug flag...", 0)));
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *E = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)E;
			re = RegExp_new(any_str("\\[.*:[0-9]+\\]"), any_str(""));
			_t2 = &FlxG_class, FlxG_debug = RegExp_test((RegExp *)re, Error_getStackTrace((Error *)E));
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	if (((!FlxG_debug && (self->myURL != NULL)) && (as3_str_indexOf(AS3_NN(const char *, AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)))->url), self->myURL, 0) < 0)) && (as3_str_indexOf(AS3_NN(const char *, AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)))->url), "file://", 0) < 0)) {
		tmp = Bitmap_new(BitmapData_new(AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageWidth, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageHeight, true, 4294967295u), "auto", false);
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)tmp);
		format = TextFormat_new(NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL));
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, format)->color, any_num(0));
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, format)->size, any_num(16));
		AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, format), AS3_NN(TextFormat *, format)->align, "center");
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, format)->bold, any_bool(true));
		AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, format), AS3_NN(TextFormat *, format)->font, "system");
		textField = TextField_new();
		V_DisplayObject_set_width(textField, (V_DisplayObject_get_width(tmp) - 16));
		V_DisplayObject_set_height(textField, (V_DisplayObject_get_height(tmp) - 16));
		as3_shown_num(&AS3_NN(TextField *, textField)->y, offsetof(TextField, y), 8);
		TextField_set_multiline(textField, true);
		TextField_set_wordWrap(textField, true);
		AS3_NN(TextField *, textField)->embedFonts = true;
		TextField_set_defaultTextFormat(textField, format);
		TextField_set_text(textField, AS3_CAT("\n\n\n\n\n\nPlease play Fear Less on Newgrounds.\n\n", self->fullURL, "\n\nThanks, and have fun!"));
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)textField);
		V_EventDispatcher_addEventListener(textField, MouseEvent_CLICK, any_fn(self, (void *)FlxPreloader_goToMyURL), false, 0, false);
		V_EventDispatcher_addEventListener(tmp, MouseEvent_CLICK, any_fn(self, (void *)FlxPreloader_goToMyURL), false, 0, false);
		return;
	}
	self->_init = false;
	V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)FlxPreloader_onEnterFrame), false, 0, false);
}

void FlxPreloader_loadExternals(FlxPreloader *self, Any param1, As3List *param2, As3List *param3)
{
	uint32_t _loc4_ = 0;
	FlxPreloader *_t1;
	AS3_SELF(self);
	_loc4_ = 0;
	self->extdone = false;
	AS3_STORE_WB_ANY(self->extobj, param1);
	AS3_STORE_FIELD(As3List *, self, self->extvars, param2);
	AS3_STORE_FIELD(As3List *, self, self->extload, List_new());
	_t1 = self, AS3_STORE_FIELD(LoaderMax *, AS3_NN(FlxPreloader *, _t1), AS3_NN(FlxPreloader *, _t1)->extqueue, LoaderMax_new(any_obj(Dict_of(1, "onComplete", any_fn(self, (void *)FlxPreloader__extloaded)))));
	_loc4_ = 0;
	while (_loc4_ < List_length(AS3_NN(As3List *, self->extvars))) {
		List_push(AS3_NN(As3List *, self->extload), any_obj(ImageLoader_new(List_getU(param3, _loc4_), any_obj(NULL))));
		LoaderMax_append((LoaderMax *)self->extqueue, AS3_ANY_TO(LoaderCore *, List_getU(self->extload, _loc4_), &LoaderCore_class));
		_loc4_++;
	}
	LoaderCore_load((LoaderCore *)self->extqueue, false);
}

void FlxPreloader__extloaded(FlxPreloader *self, LoaderEvent *param1)
{
	uint32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc2_ = 0;
	while (_loc2_ < List_length(AS3_NN(As3List *, self->extvars))) {
		dyn_index_set_in(&FlxPreloader_class, self->extobj, List_getU(self->extvars, _loc2_), dyn_get_site(&_dx1, &FlxPreloader_class, List_getU(self->extload, _loc2_), "rawContent"));
		_loc2_++;
	}
	AS3_STORE_WB_ANY(self->extobj, any_obj(NULL));
	AS3_STORE_FIELD(As3List *, self, self->extload, NULL);
	AS3_STORE_FIELD(As3List *, self, self->extvars, NULL);
	AS3_STORE_FIELD(LoaderMax *, self, self->extqueue, NULL);
	self->extdone = true;
}

void FlxPreloader_goToMyURL(FlxPreloader *self, MouseEvent *param1)
{
	AS3_SELF(self);
	pkgfn_navigateToURL_call(URLRequest_new(self->fullURL), NULL);
}

void FlxPreloader_onEnterFrame(FlxPreloader *self, Event *param1)
{
	const void *_loc3_ = NULL;
	Any _loc4_ = ANY_NULL;
	Number _loc5_ = NAN;
	uint32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = any_obj(NULL);
	_loc5_ = NAN;
	if (!self->_init) {
		if ((AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageWidth <= 0) || (AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageHeight <= 0)) {
			return;
		}
		FlxPreloader_create((FlxPreloader *)self);
		self->_init = true;
	}
	Graphics_clear((Graphics *)(Sprite_get_graphics((Sprite *)self)));
	_loc2_ = (uint32_t)(((int64_t)(as3_getTimer()) - self->startTime));
	if ((((MovieClip_get_framesLoaded((MovieClip *)self) >= MovieClip_get_totalFrames((MovieClip *)self)) && !self->mochiWait) && (_loc2_ > self->_min)) && self->extdone) {
		V_EventDispatcher_removeEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)FlxPreloader_onEnterFrame), false);
		MovieClip_nextFrame((MovieClip *)self);
		_loc3_ = (const void *)as3_getDefinitionByName(self->className);
		if (_loc3_ != NULL) {
			_loc4_ = as3_newv(_loc3_, 0, NULL);
			DisplayObjectContainer_addChild((DisplayObjectContainer *)self, AS3_AS(any_to_inst(_loc4_), DisplayObject));
		}
		FlxPreloader_destroy((FlxPreloader *)self);
	} else {
		_loc5_ = (self->ldpercent = ((Number)(AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)))->bytesLoaded) / (AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)))->bytesTotal)));
		if (!self->extdone) {
			_loc5_ = FlxU_min(_loc5_, LoaderCore_get_progress((LoaderCore *)self->extqueue));
		}
		if (self->mochiWait) {
			_loc5_ = FlxU_min(_loc5_, self->mochiPercent);
		}
		if (((int64_t)self->_min > (int64_t)0) && (_loc5_ > ((Number)_loc2_ / self->_min))) {
			_loc5_ = ((Number)_loc2_ / self->_min);
		}
		FlxPreloader_update((FlxPreloader *)self, _loc5_);
	}
}

void FlxPreloader_create(FlxPreloader *self)
{
	Bitmap *_loc1_ = NULL;
	Number _loc2_ = NAN;
	Bitmap *_loc3_ = NULL;
	FlxPreloader *_t1;
	FlxPreloader *_t2;
	FlxPreloader *_t3;
	TextField *_t4;
	TextFormat *_t5;
	TextField *_t6;
	FlxPreloader *_t7;
	FlxPreloader *_t8;
	FlxPreloader *_t9;
	FlxPreloader *_t10;
	FlxPreloader *_t11;
	FlxPreloader *_t12;
	AS3_SELF(self);
	self->_min = 0;
	if (!FlxG_debug) {
		self->_min = AS3_UINT((self->minDisplayTime * 1000));
	}
	_t1 = self, AS3_STORE_FIELD(Sprite *, AS3_NN(FlxPreloader *, _t1), AS3_NN(FlxPreloader *, _t1)->_buffer, Sprite_new());
	as3_shown_num(&AS3_NN(Sprite *, self->_buffer)->scaleX, offsetof(Sprite, scaleX), 2);
	as3_shown_num(&AS3_NN(Sprite *, self->_buffer)->scaleY, offsetof(Sprite, scaleY), 2);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_buffer);
	self->_width = AS3_UINT(((Number)(AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageWidth) / (AS3_NN(Sprite *, self->_buffer)->scaleX)));
	self->_height = AS3_UINT(((Number)(AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageHeight) / (AS3_NN(Sprite *, self->_buffer)->scaleY)));
	_loc1_ = AS3_ANY_TO(Bitmap *, as3_newv(self->ImgPBKG, 0, NULL), &Bitmap_class);
	_loc2_ = ((Number)self->_width / 350);
	as3_shown_num(&AS3_NN(Bitmap *, _loc1_)->scaleX, offsetof(Bitmap, scaleX), _loc2_);
	as3_shown_num(&AS3_NN(Bitmap *, _loc1_)->scaleY, offsetof(Bitmap, scaleY), _loc2_);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)_loc1_);
	_t2 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(FlxPreloader *, _t2), AS3_NN(FlxPreloader *, _t2)->_bmpBar, Bitmap_new(BitmapData_new(1, AS3_INT((4 * _loc2_)), false, 16052955), "auto", false));
	as3_shown_num(&AS3_NN(Bitmap *, self->_bmpBar)->x, offsetof(Bitmap, x), (4 * _loc2_));
	as3_shown_num(&AS3_NN(Bitmap *, self->_bmpBar)->y, offsetof(Bitmap, y), (self->_height - (8 * _loc2_)));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)self->_bmpBar);
	_t3 = self, AS3_STORE_FIELD(TextField *, AS3_NN(FlxPreloader *, _t3), AS3_NN(FlxPreloader *, _t3)->_text, TextField_new());
	_t4 = self->_text, TextField_set_defaultTextFormat(_t4, (_t5 = TextFormat_new("system", any_num(8), any_num(16052955), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL))));
	AS3_NN(TextField *, self->_text)->embedFonts = true;
	AS3_NN(TextField *, self->_text)->selectable = false;
	TextField_set_multiline(self->_text, false);
	_t6 = self->_text, as3_shown_num(&AS3_NN(TextField *, _t6)->scaleX, offsetof(TextField, scaleX), (as3_shown_num(&AS3_NN(TextField *, self->_text)->scaleY, offsetof(TextField, scaleY), _loc2_)));
	as3_shown_num(&AS3_NN(TextField *, self->_text)->x, offsetof(TextField, x), ((-1) * _loc2_));
	as3_shown_num(&AS3_NN(TextField *, self->_text)->y, offsetof(TextField, y), (AS3_NN(Bitmap *, self->_bmpBar)->y - (13 * _loc2_)));
	V_DisplayObject_set_width(self->_text, 160);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)self->_text);
	_t7 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(FlxPreloader *, _t7), AS3_NN(FlxPreloader *, _t7)->_tinno, AS3_ANY_TO(Bitmap *, as3_newv(self->ImgAnna, 0, NULL), &Bitmap_class));
	_t8 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(FlxPreloader *, _t8), AS3_NN(FlxPreloader *, _t8)->_inno, BitmapData_new(60, 60, true, 4294967295));
	_t9 = self, AS3_STORE_FIELD(Rectangle *, AS3_NN(FlxPreloader *, _t9), AS3_NN(FlxPreloader *, _t9)->rinno, Rectangle_alloc(0, 0, 60, 60));
	_t10 = self, AS3_STORE_FIELD(Point *, AS3_NN(FlxPreloader *, _t10), AS3_NN(FlxPreloader *, _t10)->pzero, Point_alloc(0, 0));
	BitmapData_copyPixels((BitmapData *)self->_inno, (const BitmapData *)Bitmap_get_bitmapData(self->_tinno), (*self->rinno), (*self->pzero), false);
	_loc3_ = Bitmap_new(self->_inno, "auto", false);
	as3_shown_num(&AS3_NN(Bitmap *, _loc3_)->x, offsetof(Bitmap, x), (((Number)((self->_width - V_DisplayObject_get_width(_loc3_))) / 4) - 32));
	as3_shown_num(&AS3_NN(Bitmap *, _loc3_)->y, offsetof(Bitmap, y), (((Number)((self->_height - V_DisplayObject_get_height(_loc3_))) / 2) - 20));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)_loc3_);
	_t11 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(FlxPreloader *, _t11), AS3_NN(FlxPreloader *, _t11)->_tanna, AS3_ANY_TO(Bitmap *, as3_newv(self->ImgInnomin, 0, NULL), &Bitmap_class));
	_t12 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(FlxPreloader *, _t12), AS3_NN(FlxPreloader *, _t12)->_anna, BitmapData_new(32, 64, true, 4294967295));
	self->rinno->x = 320;
	BitmapData_copyPixels((BitmapData *)self->_anna, (const BitmapData *)Bitmap_get_bitmapData(self->_tanna), (*self->rinno), (*self->pzero), false);
	_loc3_ = Bitmap_new(self->_anna, "auto", false);
	as3_shown_num(&AS3_NN(Bitmap *, _loc3_)->x, offsetof(Bitmap, x), ((((self->_width - V_DisplayObject_get_width(_loc3_))) * 0.75) + 32));
	as3_shown_num(&AS3_NN(Bitmap *, _loc3_)->y, offsetof(Bitmap, y), (((Number)((self->_height - V_DisplayObject_get_height(_loc3_))) / 2) - 20));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)_loc3_);
}

void FlxPreloader_destroy(FlxPreloader *self)
{
	AS3_SELF(self);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_buffer);
	AS3_STORE_FIELD(Sprite *, self, self->_buffer, NULL);
	AS3_STORE_FIELD(Bitmap *, self, self->_bmpBar, NULL);
	AS3_STORE_FIELD(TextField *, self, self->_text, NULL);
	AS3_STORE_FIELD(Bitmap *, self, self->_logo, NULL);
	AS3_STORE_FIELD(Bitmap *, self, self->_logoGlow, NULL);
}

void FlxPreloader_update(FlxPreloader *self, Number param1)
{
	uint32_t _loc2_ = 0;
	TextField *_t1;
	const char *_t2;
	AS3_SELF(self);
	_loc2_ = 0;
	self->fct = (uint32_t)(((int64_t)self->fct + 1));
	if (as3_mod(self->fct, 3) == 0) {
		_loc2_ = AS3_UINT(((Number)self->fct / 3));
		self->rinno->x = (60 * (as3_mod(_loc2_, 8)));
		self->rinno->height = 60;
		BitmapData_copyPixels((BitmapData *)self->_inno, (const BitmapData *)Bitmap_get_bitmapData(self->_tinno), (*self->rinno), (*self->pzero), false);
	}
	if (as3_mod(self->fct, 3) == 0) {
		_loc2_ = AS3_UINT(((Number)self->fct / 3));
		self->rinno->x = (32 * (as3_mod(((as3_mod((((int64_t)10 - _loc2_)), 12) + 12)), 12)));
		self->rinno->height = 64;
		BitmapData_copyPixels((BitmapData *)self->_anna, (const BitmapData *)Bitmap_get_bitmapData(self->_tanna), (*self->rinno), (*self->pzero), false);
	}
	as3_shown_num(&AS3_NN(Bitmap *, self->_bmpBar)->scaleX, offsetof(Bitmap, scaleX), (param1 * (((int64_t)self->_width - 8))));
	if (self->mochiWait) {
		TextField_set_text(self->_text, "loading ng ad...");
	} else if (self->ldpercent >= 1) {
		TextField_set_text(self->_text, "loaded 100% - please wait.");
	} else {
		_t1 = self->_text, TextField_set_text(_t1, (_t2 = AS3_CAT("loading... ", as3_num_str(as3_floor((self->ldpercent * 100))), "%")));
	}
	TextField_setTextFormat((TextField *)self->_text, TextField_get_defaultTextFormat(self->_text), (-1), (-1));
	if (!self->mochiWait && (param1 > 0.9)) {
		DisplayObject_set_alpha((DisplayObject *)self->_buffer, (1 - ((Number)((param1 - 0.9)) / 0.1)));
	}
}

bool FlxPreloader_inited;
void FlxPreloader_static_init(void)
{
	if (FlxPreloader_inited)
		return;
	FlxPreloader_inited = true;
	MovieClip_static_init();
}

static Number FlxPreloader__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number FlxPreloader__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number FlxPreloader__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number FlxPreloader__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number FlxPreloader__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number FlxPreloader__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number FlxPreloader__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number FlxPreloader__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number FlxPreloader__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
