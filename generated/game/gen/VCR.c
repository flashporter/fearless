/* org/flixel/system/debug/VCR.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number VCR__DisplayObject_get_x(void *self);
static Number VCR__DisplayObject_get_y(void *self);
static Number VCR__DisplayObject_get_z(void *self);
static Number VCR__DisplayObject_get_rotationX(void *self);
static Number VCR__DisplayObject_get_rotationY(void *self);
static Number VCR__DisplayObject_get_rotationZ(void *self);
static Number VCR__DisplayObject_get_scaleX(void *self);
static Number VCR__DisplayObject_get_scaleY(void *self);
static Number VCR__DisplayObject_get_scaleZ(void *self);

As3List *VCR_FILE_TYPES;
const char *VCR_DEFAULT_FILE_NAME = "replay.fgr";

static const GameVT VCR_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.DisplayObject_dropPictures = (void *)DisplayObject_dropPictures,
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
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_contentDrawn = (void *)Sprite_contentDrawn,
	.DisplayObject_contentPolygons = (void *)Sprite_contentPolygons,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.DisplayObject_filterReach = (void *)DisplayObjectContainer_filterReach,
	.EventDispatcher_nativeHears = (void *)DisplayObjectContainer_nativeHears,
	.DisplayObjectContainer_mouseArea = (void *)Sprite_mouseArea,
	.InteractiveObject_tabByItself = (void *)Sprite_tabByItself,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
	.DisplayObject_get_x = (void *)VCR__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)VCR__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)VCR__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)VCR__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)VCR__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)VCR__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)VCR__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)VCR__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)VCR__DisplayObject_get_scaleZ,
};
static const As3GcRef VCR_gcRefs[] = {
	{(uint16_t)offsetof(VCR, _listeners), 1},
	{(uint16_t)offsetof(VCR, _dispatchTarget), 1},
	{(uint16_t)offsetof(VCR, name), 0},
	{(uint16_t)offsetof(VCR, _mask), 0},
	{(uint16_t)offsetof(VCR, _maskOwner), 0},
	{(uint16_t)offsetof(VCR, _parent), 0},
	{(uint16_t)offsetof(VCR, loadedBy), 0},
	{(uint16_t)offsetof(VCR, blendMode), 0},
	{(uint16_t)offsetof(VCR, ownFilters), 0},
	{(uint16_t)offsetof(VCR, scrollRect), 0},
	{(uint16_t)offsetof(VCR, opaqueBackground), 1},
	{(uint16_t)offsetof(VCR, accessibilityProperties), 1},
	{(uint16_t)offsetof(VCR, scale9Grid), 0},
	{(uint16_t)offsetof(VCR, _clipBd), 0},
	{(uint16_t)offsetof(VCR, _filterBd), 0},
	{(uint16_t)offsetof(VCR, _filterSrcBd), 0},
	{(uint16_t)offsetof(VCR, _filterLocBd), 0},
	{(uint16_t)offsetof(VCR, _cacheBd), 0},
	{(uint16_t)offsetof(VCR, _ct), 0},
	{(uint16_t)offsetof(VCR, nativeProjection), 1},
	{(uint16_t)offsetof(VCR, _hitBox), 0},
	{(uint16_t)offsetof(VCR, holder), 0},
	{(uint16_t)offsetof(VCR, focusRect), 1},
	{(uint16_t)offsetof(VCR, contextMenu), 1},
	{(uint16_t)offsetof(VCR, accessibilityImplementation), 0},
	{(uint16_t)offsetof(VCR, _children), 0},
	{(uint16_t)offsetof(VCR, _outline), 0},
	{(uint16_t)offsetof(VCR, _still), 0},
	{(uint16_t)offsetof(VCR, hitArea), 0},
	{(uint16_t)offsetof(VCR, _soundTransform), 0},
	{(uint16_t)offsetof(VCR, _graphics), 0},
	{(uint16_t)offsetof(VCR, _dropTarget), 0},
	{(uint16_t)offsetof(VCR, ImgOpen), 0},
	{(uint16_t)offsetof(VCR, ImgRecordOff), 0},
	{(uint16_t)offsetof(VCR, ImgRecordOn), 0},
	{(uint16_t)offsetof(VCR, ImgStop), 0},
	{(uint16_t)offsetof(VCR, ImgFlixel), 0},
	{(uint16_t)offsetof(VCR, ImgRestart), 0},
	{(uint16_t)offsetof(VCR, ImgPause), 0},
	{(uint16_t)offsetof(VCR, ImgPlay), 0},
	{(uint16_t)offsetof(VCR, ImgStep), 0},
	{(uint16_t)offsetof(VCR, _open), 0},
	{(uint16_t)offsetof(VCR, _recordOff), 0},
	{(uint16_t)offsetof(VCR, _recordOn), 0},
	{(uint16_t)offsetof(VCR, _stop), 0},
	{(uint16_t)offsetof(VCR, _flixel), 0},
	{(uint16_t)offsetof(VCR, _restart), 0},
	{(uint16_t)offsetof(VCR, _pause), 0},
	{(uint16_t)offsetof(VCR, _play), 0},
	{(uint16_t)offsetof(VCR, _step), 0},
	{(uint16_t)offsetof(VCR, _file), 0},
	{(uint16_t)offsetof(VCR, _runtimeDisplay), 0},
};
const As3Class VCR_class = {
	"VCR", &Sprite_class, (void *(*)(void))VCR_new,
	.gvt = &VCR_gvt,
	.gcRefs = VCR_gcRefs,
	.gcRefCount = 52,
	.qualified = "org.flixel.system.debug::VCR",
};

VCR *VCR_new(void)
{
	if (!VCR_inited)
		VCR_static_init();
	VCR *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &VCR_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	VCR_ctor(self);
	return self;
}

void VCR_ctor(VCR *self)
{
	uint32_t _loc1_ = 0;
	VCR *_t1;
	VCR *_t2;
	VCR *_t3;
	VCR *_t4;
	VCR *_t5;
	VCR *_t6;
	VCR *_t7;
	VCR *_t8;
	VCR *_t9;
	VCR *_t10;
	TextField *_t11;
	TextFormat *_t12;
	AS3_STORE_FIELD(const void *, self, self->ImgOpen, &VCR_ImgOpen_class);
	AS3_STORE_FIELD(const void *, self, self->ImgRecordOff, &VCR_ImgRecordOff_class);
	AS3_STORE_FIELD(const void *, self, self->ImgRecordOn, &VCR_ImgRecordOn_class);
	AS3_STORE_FIELD(const void *, self, self->ImgStop, &VCR_ImgStop_class);
	AS3_STORE_FIELD(const void *, self, self->ImgFlixel, &VCR_ImgFlixel_class);
	AS3_STORE_FIELD(const void *, self, self->ImgRestart, &VCR_ImgRestart_class);
	AS3_STORE_FIELD(const void *, self, self->ImgPause, &VCR_ImgPause_class);
	AS3_STORE_FIELD(const void *, self, self->ImgPlay, &VCR_ImgPlay_class);
	AS3_STORE_FIELD(const void *, self, self->ImgStep, &VCR_ImgStep_class);
	SUPER(Sprite_ctor((Sprite *)self));
	_loc1_ = 7;
	_t1 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(VCR *, _t1), AS3_NN(VCR *, _t1)->_open, AS3_ANY_TO(Bitmap *, as3_newv(self->ImgOpen, 0, NULL), &Bitmap_class));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_open);
	_t2 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(VCR *, _t2), AS3_NN(VCR *, _t2)->_recordOff, AS3_ANY_TO(Bitmap *, as3_newv(self->ImgRecordOff, 0, NULL), &Bitmap_class));
	as3_shown_num(&AS3_NN(Bitmap *, self->_recordOff)->x, offsetof(Bitmap, x), ((AS3_NN(Bitmap *, self->_open)->x + V_DisplayObject_get_width(self->_open)) + _loc1_));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_recordOff);
	_t3 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(VCR *, _t3), AS3_NN(VCR *, _t3)->_recordOn, AS3_ANY_TO(Bitmap *, as3_newv(self->ImgRecordOn, 0, NULL), &Bitmap_class));
	as3_shown_num(&AS3_NN(Bitmap *, self->_recordOn)->x, offsetof(Bitmap, x), AS3_NN(Bitmap *, self->_recordOff)->x);
	as3_shown_bool(&AS3_NN(Bitmap *, self->_recordOn)->visible, offsetof(Bitmap, visible), false);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_recordOn);
	_t4 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(VCR *, _t4), AS3_NN(VCR *, _t4)->_stop, AS3_ANY_TO(Bitmap *, as3_newv(self->ImgStop, 0, NULL), &Bitmap_class));
	as3_shown_num(&AS3_NN(Bitmap *, self->_stop)->x, offsetof(Bitmap, x), AS3_NN(Bitmap *, self->_recordOff)->x);
	as3_shown_bool(&AS3_NN(Bitmap *, self->_stop)->visible, offsetof(Bitmap, visible), false);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_stop);
	_t5 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(VCR *, _t5), AS3_NN(VCR *, _t5)->_flixel, AS3_ANY_TO(Bitmap *, as3_newv(self->ImgFlixel, 0, NULL), &Bitmap_class));
	as3_shown_num(&AS3_NN(Bitmap *, self->_flixel)->x, offsetof(Bitmap, x), ((AS3_NN(Bitmap *, self->_recordOff)->x + V_DisplayObject_get_width(self->_recordOff)) + _loc1_));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_flixel);
	_t6 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(VCR *, _t6), AS3_NN(VCR *, _t6)->_restart, AS3_ANY_TO(Bitmap *, as3_newv(self->ImgRestart, 0, NULL), &Bitmap_class));
	as3_shown_num(&AS3_NN(Bitmap *, self->_restart)->x, offsetof(Bitmap, x), ((AS3_NN(Bitmap *, self->_flixel)->x + V_DisplayObject_get_width(self->_flixel)) + _loc1_));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_restart);
	_t7 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(VCR *, _t7), AS3_NN(VCR *, _t7)->_pause, AS3_ANY_TO(Bitmap *, as3_newv(self->ImgPause, 0, NULL), &Bitmap_class));
	as3_shown_num(&AS3_NN(Bitmap *, self->_pause)->x, offsetof(Bitmap, x), ((AS3_NN(Bitmap *, self->_restart)->x + V_DisplayObject_get_width(self->_restart)) + _loc1_));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_pause);
	_t8 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(VCR *, _t8), AS3_NN(VCR *, _t8)->_play, AS3_ANY_TO(Bitmap *, as3_newv(self->ImgPlay, 0, NULL), &Bitmap_class));
	as3_shown_num(&AS3_NN(Bitmap *, self->_play)->x, offsetof(Bitmap, x), AS3_NN(Bitmap *, self->_pause)->x);
	as3_shown_bool(&AS3_NN(Bitmap *, self->_play)->visible, offsetof(Bitmap, visible), false);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_play);
	_t9 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(VCR *, _t9), AS3_NN(VCR *, _t9)->_step, AS3_ANY_TO(Bitmap *, as3_newv(self->ImgStep, 0, NULL), &Bitmap_class));
	as3_shown_num(&AS3_NN(Bitmap *, self->_step)->x, offsetof(Bitmap, x), ((AS3_NN(Bitmap *, self->_pause)->x + V_DisplayObject_get_width(self->_pause)) + _loc1_));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_step);
	_t10 = self, AS3_STORE_FIELD(TextField *, AS3_NN(VCR *, _t10), AS3_NN(VCR *, _t10)->_runtimeDisplay, TextField_new());
	V_DisplayObject_set_width(self->_runtimeDisplay, V_DisplayObject_get_width(self));
	as3_shown_num(&AS3_NN(TextField *, self->_runtimeDisplay)->x, offsetof(TextField, x), V_DisplayObject_get_width(self));
	as3_shown_num(&AS3_NN(TextField *, self->_runtimeDisplay)->y, offsetof(TextField, y), (-2));
	TextField_set_multiline(self->_runtimeDisplay, false);
	TextField_set_wordWrap(self->_runtimeDisplay, false);
	AS3_NN(TextField *, self->_runtimeDisplay)->selectable = false;
	_t11 = self->_runtimeDisplay, TextField_set_defaultTextFormat(_t11, (_t12 = TextFormat_new("Courier", any_num(12), any_num(16777215), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, "center", any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL))));
	as3_shown_bool(&AS3_NN(TextField *, self->_runtimeDisplay)->visible, offsetof(TextField, visible), false);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_runtimeDisplay);
	self->_runtime = 0;
	self->stepRequested = false;
	AS3_STORE_FIELD(FileReference *, self, self->_file, NULL);
	VCR_unpress((VCR *)self);
	VCR_checkOver((VCR *)self);
	VCR_updateGUI((VCR *)self);
	V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)VCR_init), false, 0, false);
}

void VCR_destroy(VCR *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FileReference *, self, self->_file, NULL);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_open);
	AS3_STORE_FIELD(Bitmap *, self, self->_open, NULL);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_recordOff);
	AS3_STORE_FIELD(Bitmap *, self, self->_recordOff, NULL);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_recordOn);
	AS3_STORE_FIELD(Bitmap *, self, self->_recordOn, NULL);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_stop);
	AS3_STORE_FIELD(Bitmap *, self, self->_stop, NULL);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_flixel);
	AS3_STORE_FIELD(Bitmap *, self, self->_flixel, NULL);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_restart);
	AS3_STORE_FIELD(Bitmap *, self, self->_restart, NULL);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_pause);
	AS3_STORE_FIELD(Bitmap *, self, self->_pause, NULL);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_play);
	AS3_STORE_FIELD(Bitmap *, self, self->_play, NULL);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_step);
	AS3_STORE_FIELD(Bitmap *, self, self->_step, NULL);
	V_EventDispatcher_removeEventListener(DisplayObject_get_parent((DisplayObject *)self), MouseEvent_MOUSE_MOVE, any_fn(self, (void *)VCR_onMouseMove), false);
	V_EventDispatcher_removeEventListener(DisplayObject_get_parent((DisplayObject *)self), MouseEvent_MOUSE_DOWN, any_fn(self, (void *)VCR_onMouseDown), false);
	V_EventDispatcher_removeEventListener(DisplayObject_get_parent((DisplayObject *)self), MouseEvent_MOUSE_UP, any_fn(self, (void *)VCR_onMouseUp), false);
}

void VCR_recording(VCR *self)
{
	AS3_SELF(self);
	as3_shown_bool(&AS3_NN(Bitmap *, self->_stop)->visible, offsetof(Bitmap, visible), false);
	as3_shown_bool(&AS3_NN(Bitmap *, self->_recordOff)->visible, offsetof(Bitmap, visible), false);
	as3_shown_bool(&AS3_NN(Bitmap *, self->_recordOn)->visible, offsetof(Bitmap, visible), true);
}

void VCR_stopped(VCR *self)
{
	AS3_SELF(self);
	as3_shown_bool(&AS3_NN(Bitmap *, self->_stop)->visible, offsetof(Bitmap, visible), false);
	as3_shown_bool(&AS3_NN(Bitmap *, self->_recordOn)->visible, offsetof(Bitmap, visible), false);
	as3_shown_bool(&AS3_NN(Bitmap *, self->_recordOff)->visible, offsetof(Bitmap, visible), true);
}

void VCR_playing(VCR *self)
{
	AS3_SELF(self);
	as3_shown_bool(&AS3_NN(Bitmap *, self->_recordOff)->visible, offsetof(Bitmap, visible), false);
	as3_shown_bool(&AS3_NN(Bitmap *, self->_recordOn)->visible, offsetof(Bitmap, visible), false);
	as3_shown_bool(&AS3_NN(Bitmap *, self->_stop)->visible, offsetof(Bitmap, visible), true);
}

void VCR_updateRuntime(VCR *self, uint32_t param1)
{
	TextField *_t1;
	const char *_t2;
	AS3_SELF(self);
	self->_runtime = (uint32_t)(((int64_t)self->_runtime + param1));
	_t1 = self->_runtimeDisplay, TextField_set_text(_t1, (_t2 = FlxU_formatTime(((Number)self->_runtime / 1000), true)));
	if (!(AS3_NN(TextField *, self->_runtimeDisplay)->visible)) {
		as3_shown_bool(&AS3_NN(TextField *, self->_runtimeDisplay)->visible, offsetof(TextField, visible), true);
	}
}

void VCR_onOpen(VCR *self)
{
	VCR *_t1;
	AS3_SELF(self);
	_t1 = self, AS3_STORE_FIELD(FileReference *, AS3_NN(VCR *, _t1), AS3_NN(VCR *, _t1)->_file, FileReference_new());
	V_EventDispatcher_addEventListener(self->_file, Event_SELECT, any_fn(self, (void *)VCR_onOpenSelect), false, 0, false);
	V_EventDispatcher_addEventListener(self->_file, Event_CANCEL, any_fn(self, (void *)VCR_onOpenCancel), false, 0, false);
	FileReference_browse((FileReference *)self->_file, VCR_FILE_TYPES);
}

void VCR_onOpenSelect(VCR *self, Event *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_removeEventListener(self->_file, Event_SELECT, any_fn(self, (void *)VCR_onOpenSelect), false);
	V_EventDispatcher_removeEventListener(self->_file, Event_CANCEL, any_fn(self, (void *)VCR_onOpenCancel), false);
	V_EventDispatcher_addEventListener(self->_file, Event_COMPLETE, any_fn(self, (void *)VCR_onOpenComplete), false, 0, false);
	V_EventDispatcher_addEventListener(self->_file, IOErrorEvent_IO_ERROR, any_fn(self, (void *)VCR_onOpenError), false, 0, false);
	FileReference_load((FileReference *)self->_file);
}

void VCR_onOpenComplete(VCR *self, Event *param1)
{
	const char *_loc2_ = NULL;
	As3Bytes *_loc3_ = NULL;
	AS3_SELF(self);
	V_EventDispatcher_removeEventListener(self->_file, Event_COMPLETE, any_fn(self, (void *)VCR_onOpenComplete), false);
	V_EventDispatcher_removeEventListener(self->_file, IOErrorEvent_IO_ERROR, any_fn(self, (void *)VCR_onOpenError), false);
	_loc2_ = NULL;
	_loc3_ = ((As3Bytes *)any_to_obj(AS3_NN(FileReference *, self->_file)->data));
	if (_loc3_ != NULL) {
		_loc2_ = As3Bytes_readUTFBytes(_loc3_, As3Bytes_get_bytesAvailable(_loc3_));
	}
	AS3_STORE_FIELD(FileReference *, self, self->_file, NULL);
	if ((_loc2_ == NULL) || (as3_strlen(AS3_NN(const char *, _loc2_)) <= 0)) {
		FlxG_log(any_str("ERROR: Empty flixel gameplay record."));
		return;
	}
	FlxG_loadReplay(_loc2_, NULL, NULL, 0, any_obj(NULL));
}

void VCR_onOpenCancel(VCR *self, Event *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_removeEventListener(self->_file, Event_SELECT, any_fn(self, (void *)VCR_onOpenSelect), false);
	V_EventDispatcher_removeEventListener(self->_file, Event_CANCEL, any_fn(self, (void *)VCR_onOpenCancel), false);
	AS3_STORE_FIELD(FileReference *, self, self->_file, NULL);
}

void VCR_onOpenError(VCR *self, Event *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_removeEventListener(self->_file, Event_COMPLETE, any_fn(self, (void *)VCR_onOpenComplete), false);
	V_EventDispatcher_removeEventListener(self->_file, IOErrorEvent_IO_ERROR, any_fn(self, (void *)VCR_onOpenError), false);
	AS3_STORE_FIELD(FileReference *, self, self->_file, NULL);
	FlxG_log(any_str("ERROR: Unable to open flixel gameplay record."));
}

void VCR_onRecord(VCR *self, bool param1)
{
	AS3_SELF(self);
	if (AS3_NN(Bitmap *, self->_play)->visible) {
		VCR_onPlay((VCR *)self);
	}
	FlxG_recordReplay(param1);
}

void VCR_stopRecording(VCR *self)
{
	const char *_loc1_ = NULL;
	VCR *_t1;
	AS3_SELF(self);
	_loc1_ = FlxG_stopRecording();
	if ((_loc1_ != NULL) && (as3_strlen(AS3_NN(const char *, _loc1_)) > 0)) {
		_t1 = self, AS3_STORE_FIELD(FileReference *, AS3_NN(VCR *, _t1), AS3_NN(VCR *, _t1)->_file, FileReference_new());
		V_EventDispatcher_addEventListener(self->_file, Event_COMPLETE, any_fn(self, (void *)VCR_onSaveComplete), false, 0, false);
		V_EventDispatcher_addEventListener(self->_file, Event_CANCEL, any_fn(self, (void *)VCR_onSaveCancel), false, 0, false);
		V_EventDispatcher_addEventListener(self->_file, IOErrorEvent_IO_ERROR, any_fn(self, (void *)VCR_onSaveError), false, 0, false);
		FileReference_save((FileReference *)self->_file, any_str(_loc1_), VCR_DEFAULT_FILE_NAME);
	}
}

void VCR_onSaveComplete(VCR *self, Event *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_removeEventListener(self->_file, Event_COMPLETE, any_fn(self, (void *)VCR_onSaveComplete), false);
	V_EventDispatcher_removeEventListener(self->_file, Event_CANCEL, any_fn(self, (void *)VCR_onSaveCancel), false);
	V_EventDispatcher_removeEventListener(self->_file, IOErrorEvent_IO_ERROR, any_fn(self, (void *)VCR_onSaveError), false);
	AS3_STORE_FIELD(FileReference *, self, self->_file, NULL);
	FlxG_log(any_str("FLIXEL: successfully saved flixel gameplay record."));
}

void VCR_onSaveCancel(VCR *self, Event *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_removeEventListener(self->_file, Event_COMPLETE, any_fn(self, (void *)VCR_onSaveComplete), false);
	V_EventDispatcher_removeEventListener(self->_file, Event_CANCEL, any_fn(self, (void *)VCR_onSaveCancel), false);
	V_EventDispatcher_removeEventListener(self->_file, IOErrorEvent_IO_ERROR, any_fn(self, (void *)VCR_onSaveError), false);
	AS3_STORE_FIELD(FileReference *, self, self->_file, NULL);
}

void VCR_onSaveError(VCR *self, Event *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_removeEventListener(self->_file, Event_COMPLETE, any_fn(self, (void *)VCR_onSaveComplete), false);
	V_EventDispatcher_removeEventListener(self->_file, Event_CANCEL, any_fn(self, (void *)VCR_onSaveCancel), false);
	V_EventDispatcher_removeEventListener(self->_file, IOErrorEvent_IO_ERROR, any_fn(self, (void *)VCR_onSaveError), false);
	AS3_STORE_FIELD(FileReference *, self, self->_file, NULL);
	FlxG_log(any_str("ERROR: problem saving flixel gameplay record."));
}

void VCR_onStop(VCR *self)
{
	AS3_SELF(self);
	FlxG_stopReplay();
}

void VCR_onRestart(VCR *self, bool param1)
{
	AS3_SELF(self);
	if ((void)(FlxG_reloadReplay(param1)), false) {
		as3_shown_bool(&AS3_NN(Bitmap *, self->_recordOff)->visible, offsetof(Bitmap, visible), false);
		as3_shown_bool(&AS3_NN(Bitmap *, self->_recordOn)->visible, offsetof(Bitmap, visible), false);
		as3_shown_bool(&AS3_NN(Bitmap *, self->_stop)->visible, offsetof(Bitmap, visible), true);
	}
}

void VCR_onPause(VCR *self)
{
	AS3_SELF(self);
	self->paused = true;
	as3_shown_bool(&AS3_NN(Bitmap *, self->_pause)->visible, offsetof(Bitmap, visible), false);
	as3_shown_bool(&AS3_NN(Bitmap *, self->_play)->visible, offsetof(Bitmap, visible), true);
}

void VCR_onPlay(VCR *self)
{
	AS3_SELF(self);
	self->paused = false;
	as3_shown_bool(&AS3_NN(Bitmap *, self->_play)->visible, offsetof(Bitmap, visible), false);
	as3_shown_bool(&AS3_NN(Bitmap *, self->_pause)->visible, offsetof(Bitmap, visible), true);
}

void VCR_onStep(VCR *self)
{
	AS3_SELF(self);
	if (!self->paused) {
		VCR_onPause((VCR *)self);
	}
	self->stepRequested = true;
}

void VCR_init(VCR *self, Event *param1)
{
	AS3_SELF(self);
	if (DisplayObject_get_root((DisplayObject *)self) == NULL) {
		return;
	}
	V_EventDispatcher_removeEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)VCR_init), false);
	V_EventDispatcher_addEventListener(DisplayObject_get_parent((DisplayObject *)self), MouseEvent_MOUSE_MOVE, any_fn(self, (void *)VCR_onMouseMove), false, 0, false);
	V_EventDispatcher_addEventListener(DisplayObject_get_parent((DisplayObject *)self), MouseEvent_MOUSE_DOWN, any_fn(self, (void *)VCR_onMouseDown), false, 0, false);
	V_EventDispatcher_addEventListener(DisplayObject_get_parent((DisplayObject *)self), MouseEvent_MOUSE_UP, any_fn(self, (void *)VCR_onMouseUp), false, 0, false);
}

void VCR_onMouseMove(VCR *self, MouseEvent *param1)
{
	AS3_SELF(self);
	if (!(VCR_checkOver((VCR *)self))) {
		VCR_unpress((VCR *)self);
	}
	VCR_updateGUI((VCR *)self);
}

void VCR_onMouseDown(VCR *self, MouseEvent *param1)
{
	AS3_SELF(self);
	VCR_unpress((VCR *)self);
	if (self->_overOpen) {
		self->_pressingOpen = true;
	}
	if (self->_overRecord) {
		self->_pressingRecord = true;
	}
	if (self->_overRestart) {
		self->_pressingRestart = true;
	}
	if (self->_overPause) {
		self->_pressingPause = true;
	}
	if (self->_overStep) {
		self->_pressingStep = true;
	}
}

void VCR_onMouseUp(VCR *self, MouseEvent *param1)
{
	AS3_SELF(self);
	if (self->_overOpen && self->_pressingOpen) {
		VCR_onOpen((VCR *)self);
	} else if (self->_overRecord && self->_pressingRecord) {
		if (AS3_NN(Bitmap *, self->_stop)->visible) {
			VCR_onStop((VCR *)self);
		} else if (AS3_NN(Bitmap *, self->_recordOn)->visible) {
			VCR_stopRecording((VCR *)self);
		} else {
			VCR_onRecord((VCR *)self, !(AS3_NN(MouseEvent *, param1)->altKey));
		}
	} else if (self->_overRestart && self->_pressingRestart) {
		VCR_onRestart((VCR *)self, !(AS3_NN(MouseEvent *, param1)->altKey));
	} else if (self->_overPause && self->_pressingPause) {
		if (AS3_NN(Bitmap *, self->_play)->visible) {
			VCR_onPlay((VCR *)self);
		} else {
			VCR_onPause((VCR *)self);
		}
	} else if (self->_overStep && self->_pressingStep) {
		VCR_onStep((VCR *)self);
	}
	VCR_unpress((VCR *)self);
	VCR_checkOver((VCR *)self);
	VCR_updateGUI((VCR *)self);
}

bool VCR_checkOver(VCR *self)
{
	VCR *_t1;
	VCR *_t2;
	VCR *_t3;
	VCR *_t4;
	AS3_SELF(self);
	_t1 = self, AS3_NN(VCR *, _t1)->_overOpen = ((_t2 = self, AS3_NN(VCR *, _t2)->_overRecord = ((_t3 = self, AS3_NN(VCR *, _t3)->_overRestart = ((_t4 = self, AS3_NN(VCR *, _t4)->_overPause = (self->_overStep = false)))))));
	if ((((DisplayObject_get_mouseX((DisplayObject *)self) < 0) || (DisplayObject_get_mouseX((DisplayObject *)self) > V_DisplayObject_get_width(self))) || (DisplayObject_get_mouseY((DisplayObject *)self) < 0)) || (DisplayObject_get_mouseY((DisplayObject *)self) > 15)) {
		return false;
	}
	if ((DisplayObject_get_mouseX((DisplayObject *)self) >= AS3_NN(Bitmap *, self->_recordOff)->x) && (DisplayObject_get_mouseX((DisplayObject *)self) <= (AS3_NN(Bitmap *, self->_recordOff)->x + V_DisplayObject_get_width(self->_recordOff)))) {
		self->_overRecord = true;
	}
	if (!(AS3_NN(Bitmap *, self->_recordOn)->visible) && !self->_overRecord) {
		if ((DisplayObject_get_mouseX((DisplayObject *)self) >= AS3_NN(Bitmap *, self->_open)->x) && (DisplayObject_get_mouseX((DisplayObject *)self) <= (AS3_NN(Bitmap *, self->_open)->x + V_DisplayObject_get_width(self->_open)))) {
			self->_overOpen = true;
		} else if ((DisplayObject_get_mouseX((DisplayObject *)self) >= AS3_NN(Bitmap *, self->_restart)->x) && (DisplayObject_get_mouseX((DisplayObject *)self) <= (AS3_NN(Bitmap *, self->_restart)->x + V_DisplayObject_get_width(self->_restart)))) {
			self->_overRestart = true;
		} else if ((DisplayObject_get_mouseX((DisplayObject *)self) >= AS3_NN(Bitmap *, self->_pause)->x) && (DisplayObject_get_mouseX((DisplayObject *)self) <= (AS3_NN(Bitmap *, self->_pause)->x + V_DisplayObject_get_width(self->_pause)))) {
			self->_overPause = true;
		} else if ((DisplayObject_get_mouseX((DisplayObject *)self) >= AS3_NN(Bitmap *, self->_step)->x) && (DisplayObject_get_mouseX((DisplayObject *)self) <= (AS3_NN(Bitmap *, self->_step)->x + V_DisplayObject_get_width(self->_step)))) {
			self->_overStep = true;
		}
	}
	return true;
	return false;
}

void VCR_unpress(VCR *self)
{
	AS3_SELF(self);
	self->_pressingOpen = false;
	self->_pressingRecord = false;
	self->_pressingRestart = false;
	self->_pressingPause = false;
	self->_pressingStep = false;
}

void VCR_updateGUI(VCR *self)
{
	Bitmap *_t1;
	Bitmap *_t2;
	Bitmap *_t3;
	Number _t4;
	Number _t5;
	Number _t6;
	Bitmap *_t7;
	Bitmap *_t8;
	int32_t _t9;
	int32_t _t10;
	Bitmap *_t11;
	Bitmap *_t12;
	Number _t13;
	Number _t14;
	Bitmap *_t15;
	int32_t _t16;
	Bitmap *_t17;
	Number _t18;
	AS3_SELF(self);
	if (AS3_NN(Bitmap *, self->_recordOn)->visible) {
		_t1 = self->_open, DisplayObject_set_alpha((DisplayObject *)_t1, (_t6 = ((_t2 = self->_restart, DisplayObject_set_alpha((DisplayObject *)_t2, (_t5 = ((_t3 = self->_pause, DisplayObject_set_alpha((DisplayObject *)_t3, (_t4 = (DisplayObject_set_alpha((DisplayObject *)self->_step, 0.35), 0.35)))), _t4)))), _t5)));
		DisplayObject_set_alpha((DisplayObject *)self->_recordOn, 1);
		return;
	}
	if (self->_overOpen && (DisplayObject_get_alpha((DisplayObject *)self->_open) != 1)) {
		DisplayObject_set_alpha((DisplayObject *)self->_open, 1);
	} else if (!self->_overOpen && (DisplayObject_get_alpha((DisplayObject *)self->_open) != 0.8)) {
		DisplayObject_set_alpha((DisplayObject *)self->_open, 0.8);
	}
	if (self->_overRecord && (DisplayObject_get_alpha((DisplayObject *)self->_recordOff) != 1)) {
		_t7 = self->_recordOff, DisplayObject_set_alpha((DisplayObject *)_t7, (_t10 = ((_t8 = self->_recordOn, DisplayObject_set_alpha((DisplayObject *)_t8, (_t9 = (DisplayObject_set_alpha((DisplayObject *)self->_stop, 1), 1)))), _t9)));
	} else if (!self->_overRecord && (DisplayObject_get_alpha((DisplayObject *)self->_recordOff) != 0.8)) {
		_t11 = self->_recordOff, DisplayObject_set_alpha((DisplayObject *)_t11, (_t14 = ((_t12 = self->_recordOn, DisplayObject_set_alpha((DisplayObject *)_t12, (_t13 = (DisplayObject_set_alpha((DisplayObject *)self->_stop, 0.8), 0.8)))), _t13)));
	}
	if (self->_overRestart && (DisplayObject_get_alpha((DisplayObject *)self->_restart) != 1)) {
		DisplayObject_set_alpha((DisplayObject *)self->_restart, 1);
	} else if (!self->_overRestart && (DisplayObject_get_alpha((DisplayObject *)self->_restart) != 0.8)) {
		DisplayObject_set_alpha((DisplayObject *)self->_restart, 0.8);
	}
	if (self->_overPause && (DisplayObject_get_alpha((DisplayObject *)self->_pause) != 1)) {
		_t15 = self->_pause, DisplayObject_set_alpha((DisplayObject *)_t15, (_t16 = (DisplayObject_set_alpha((DisplayObject *)self->_play, 1), 1)));
	} else if (!self->_overPause && (DisplayObject_get_alpha((DisplayObject *)self->_pause) != 0.8)) {
		_t17 = self->_pause, DisplayObject_set_alpha((DisplayObject *)_t17, (_t18 = (DisplayObject_set_alpha((DisplayObject *)self->_play, 0.8), 0.8)));
	}
	if (self->_overStep && (DisplayObject_get_alpha((DisplayObject *)self->_step) != 1)) {
		DisplayObject_set_alpha((DisplayObject *)self->_step, 1);
	} else if (!self->_overStep && (DisplayObject_get_alpha((DisplayObject *)self->_step) != 0.8)) {
		DisplayObject_set_alpha((DisplayObject *)self->_step, 0.8);
	}
}

bool VCR_inited;
void VCR_static_init(void)
{
	if (VCR_inited)
		return;
	VCR_inited = true;
	Sprite_static_init();
	VCR_FILE_TYPES = LIST(any_obj(FileFilter_new("Flixel Game Recording", "*.fgr", NULL)));
}

static Number VCR__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number VCR__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number VCR__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number VCR__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number VCR__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number VCR__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number VCR__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number VCR__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number VCR__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
