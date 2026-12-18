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
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_get_rotation = (void *)DisplayObject_get_rotation,
	.DisplayObject_set_rotation = (void *)DisplayObject_set_rotation,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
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
	{(uint16_t)offsetof(VCR, filters), 0},
	{(uint16_t)offsetof(VCR, scrollRect), 0},
	{(uint16_t)offsetof(VCR, opaqueBackground), 1},
	{(uint16_t)offsetof(VCR, accessibilityProperties), 1},
	{(uint16_t)offsetof(VCR, scale9Grid), 0},
	{(uint16_t)offsetof(VCR, _clipBd), 0},
	{(uint16_t)offsetof(VCR, _filterBd), 0},
	{(uint16_t)offsetof(VCR, _cacheBd), 0},
	{(uint16_t)offsetof(VCR, _ct), 0},
	{(uint16_t)offsetof(VCR, focusRect), 1},
	{(uint16_t)offsetof(VCR, contextMenu), 1},
	{(uint16_t)offsetof(VCR, _children), 0},
	{(uint16_t)offsetof(VCR, hitArea), 0},
	{(uint16_t)offsetof(VCR, soundTransform), 1},
	{(uint16_t)offsetof(VCR, _graphics), 0},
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
	.gcRefCount = 43,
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
	AS3_NN(Bitmap *, self->_recordOff)->x = ((AS3_NN(Bitmap *, self->_open)->x + V_DisplayObject_get_width(self->_open)) + _loc1_);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_recordOff);
	_t3 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(VCR *, _t3), AS3_NN(VCR *, _t3)->_recordOn, AS3_ANY_TO(Bitmap *, as3_newv(self->ImgRecordOn, 0, NULL), &Bitmap_class));
	AS3_NN(Bitmap *, self->_recordOn)->x = AS3_NN(Bitmap *, self->_recordOff)->x;
	AS3_NN(Bitmap *, self->_recordOn)->visible = false;
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_recordOn);
	_t4 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(VCR *, _t4), AS3_NN(VCR *, _t4)->_stop, AS3_ANY_TO(Bitmap *, as3_newv(self->ImgStop, 0, NULL), &Bitmap_class));
	AS3_NN(Bitmap *, self->_stop)->x = AS3_NN(Bitmap *, self->_recordOff)->x;
	AS3_NN(Bitmap *, self->_stop)->visible = false;
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_stop);
	_t5 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(VCR *, _t5), AS3_NN(VCR *, _t5)->_flixel, AS3_ANY_TO(Bitmap *, as3_newv(self->ImgFlixel, 0, NULL), &Bitmap_class));
	AS3_NN(Bitmap *, self->_flixel)->x = ((AS3_NN(Bitmap *, self->_recordOff)->x + V_DisplayObject_get_width(self->_recordOff)) + _loc1_);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_flixel);
	_t6 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(VCR *, _t6), AS3_NN(VCR *, _t6)->_restart, AS3_ANY_TO(Bitmap *, as3_newv(self->ImgRestart, 0, NULL), &Bitmap_class));
	AS3_NN(Bitmap *, self->_restart)->x = ((AS3_NN(Bitmap *, self->_flixel)->x + V_DisplayObject_get_width(self->_flixel)) + _loc1_);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_restart);
	_t7 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(VCR *, _t7), AS3_NN(VCR *, _t7)->_pause, AS3_ANY_TO(Bitmap *, as3_newv(self->ImgPause, 0, NULL), &Bitmap_class));
	AS3_NN(Bitmap *, self->_pause)->x = ((AS3_NN(Bitmap *, self->_restart)->x + V_DisplayObject_get_width(self->_restart)) + _loc1_);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_pause);
	_t8 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(VCR *, _t8), AS3_NN(VCR *, _t8)->_play, AS3_ANY_TO(Bitmap *, as3_newv(self->ImgPlay, 0, NULL), &Bitmap_class));
	AS3_NN(Bitmap *, self->_play)->x = AS3_NN(Bitmap *, self->_pause)->x;
	AS3_NN(Bitmap *, self->_play)->visible = false;
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_play);
	_t9 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(VCR *, _t9), AS3_NN(VCR *, _t9)->_step, AS3_ANY_TO(Bitmap *, as3_newv(self->ImgStep, 0, NULL), &Bitmap_class));
	AS3_NN(Bitmap *, self->_step)->x = ((AS3_NN(Bitmap *, self->_pause)->x + V_DisplayObject_get_width(self->_pause)) + _loc1_);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_step);
	_t10 = self, AS3_STORE_FIELD(TextField *, AS3_NN(VCR *, _t10), AS3_NN(VCR *, _t10)->_runtimeDisplay, TextField_new());
	V_DisplayObject_set_width(self->_runtimeDisplay, V_DisplayObject_get_width(self));
	AS3_NN(TextField *, self->_runtimeDisplay)->x = V_DisplayObject_get_width(self);
	AS3_NN(TextField *, self->_runtimeDisplay)->y = (-2);
	TextField_set_multiline(self->_runtimeDisplay, false);
	TextField_set_wordWrap(self->_runtimeDisplay, false);
	AS3_NN(TextField *, self->_runtimeDisplay)->selectable = false;
	_t11 = self->_runtimeDisplay, TextField_set_defaultTextFormat(_t11, (_t12 = TextFormat_new("Courier", any_num(12), any_num(16777215), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, "center", any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL))));
	AS3_NN(TextField *, self->_runtimeDisplay)->visible = false;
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
	AS3_NN(Bitmap *, self->_stop)->visible = false;
	AS3_NN(Bitmap *, self->_recordOff)->visible = false;
	AS3_NN(Bitmap *, self->_recordOn)->visible = true;
}

void VCR_stopped(VCR *self)
{
	AS3_SELF(self);
	AS3_NN(Bitmap *, self->_stop)->visible = false;
	AS3_NN(Bitmap *, self->_recordOn)->visible = false;
	AS3_NN(Bitmap *, self->_recordOff)->visible = true;
}

void VCR_playing(VCR *self)
{
	AS3_SELF(self);
	AS3_NN(Bitmap *, self->_recordOff)->visible = false;
	AS3_NN(Bitmap *, self->_recordOn)->visible = false;
	AS3_NN(Bitmap *, self->_stop)->visible = true;
}

void VCR_updateRuntime(VCR *self, uint32_t param1)
{
	TextField *_t1;
	const char *_t2;
	AS3_SELF(self);
	self->_runtime = (uint32_t)(((int64_t)self->_runtime + param1));
	_t1 = self->_runtimeDisplay, TextField_set_text(_t1, (_t2 = FlxU_formatTime(((Number)self->_runtime / 1000), true)));
	if (!(AS3_NN(TextField *, self->_runtimeDisplay)->visible)) {
		AS3_NN(TextField *, self->_runtimeDisplay)->visible = true;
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
		AS3_NN(Bitmap *, self->_recordOff)->visible = false;
		AS3_NN(Bitmap *, self->_recordOn)->visible = false;
		AS3_NN(Bitmap *, self->_stop)->visible = true;
	}
}

void VCR_onPause(VCR *self)
{
	AS3_SELF(self);
	self->paused = true;
	AS3_NN(Bitmap *, self->_pause)->visible = false;
	AS3_NN(Bitmap *, self->_play)->visible = true;
}

void VCR_onPlay(VCR *self)
{
	AS3_SELF(self);
	self->paused = false;
	AS3_NN(Bitmap *, self->_play)->visible = false;
	AS3_NN(Bitmap *, self->_pause)->visible = true;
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
	Bitmap *_t4;
	Bitmap *_t5;
	Bitmap *_t6;
	Bitmap *_t7;
	Bitmap *_t8;
	Bitmap *_t9;
	AS3_SELF(self);
	if (AS3_NN(Bitmap *, self->_recordOn)->visible) {
		_t1 = self->_open, AS3_NN(Bitmap *, _t1)->alpha = ((_t2 = self->_restart, AS3_NN(Bitmap *, _t2)->alpha = ((_t3 = self->_pause, AS3_NN(Bitmap *, _t3)->alpha = (AS3_NN(Bitmap *, self->_step)->alpha = 0.35)))));
		AS3_NN(Bitmap *, self->_recordOn)->alpha = 1;
		return;
	}
	if (self->_overOpen && (AS3_NN(Bitmap *, self->_open)->alpha != 1)) {
		AS3_NN(Bitmap *, self->_open)->alpha = 1;
	} else if (!self->_overOpen && (AS3_NN(Bitmap *, self->_open)->alpha != 0.8)) {
		AS3_NN(Bitmap *, self->_open)->alpha = 0.8;
	}
	if (self->_overRecord && (AS3_NN(Bitmap *, self->_recordOff)->alpha != 1)) {
		_t4 = self->_recordOff, AS3_NN(Bitmap *, _t4)->alpha = ((_t5 = self->_recordOn, AS3_NN(Bitmap *, _t5)->alpha = (AS3_NN(Bitmap *, self->_stop)->alpha = 1)));
	} else if (!self->_overRecord && (AS3_NN(Bitmap *, self->_recordOff)->alpha != 0.8)) {
		_t6 = self->_recordOff, AS3_NN(Bitmap *, _t6)->alpha = ((_t7 = self->_recordOn, AS3_NN(Bitmap *, _t7)->alpha = (AS3_NN(Bitmap *, self->_stop)->alpha = 0.8)));
	}
	if (self->_overRestart && (AS3_NN(Bitmap *, self->_restart)->alpha != 1)) {
		AS3_NN(Bitmap *, self->_restart)->alpha = 1;
	} else if (!self->_overRestart && (AS3_NN(Bitmap *, self->_restart)->alpha != 0.8)) {
		AS3_NN(Bitmap *, self->_restart)->alpha = 0.8;
	}
	if (self->_overPause && (AS3_NN(Bitmap *, self->_pause)->alpha != 1)) {
		_t8 = self->_pause, AS3_NN(Bitmap *, _t8)->alpha = (AS3_NN(Bitmap *, self->_play)->alpha = 1);
	} else if (!self->_overPause && (AS3_NN(Bitmap *, self->_pause)->alpha != 0.8)) {
		_t9 = self->_pause, AS3_NN(Bitmap *, _t9)->alpha = (AS3_NN(Bitmap *, self->_play)->alpha = 0.8);
	}
	if (self->_overStep && (AS3_NN(Bitmap *, self->_step)->alpha != 1)) {
		AS3_NN(Bitmap *, self->_step)->alpha = 1;
	} else if (!self->_overStep && (AS3_NN(Bitmap *, self->_step)->alpha != 0.8)) {
		AS3_NN(Bitmap *, self->_step)->alpha = 0.8;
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
