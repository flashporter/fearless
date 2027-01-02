/* org/flixel/FlxGame.as (translated by as2c: do not edit, fix the tool) */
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

static Number FlxGame__DisplayObject_get_x(void *self);
static Number FlxGame__DisplayObject_get_y(void *self);
static Number FlxGame__DisplayObject_get_z(void *self);
static Number FlxGame__DisplayObject_get_rotationX(void *self);
static Number FlxGame__DisplayObject_get_rotationY(void *self);
static Number FlxGame__DisplayObject_get_rotationZ(void *self);
static Number FlxGame__DisplayObject_get_scaleX(void *self);
static Number FlxGame__DisplayObject_get_scaleY(void *self);
static Number FlxGame__DisplayObject_get_scaleZ(void *self);

static const GameVT FlxGame_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.FlxGame_create = (void *)FlxGame_create,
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
	.DisplayObject_get_x = (void *)FlxGame__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)FlxGame__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)FlxGame__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)FlxGame__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)FlxGame__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)FlxGame__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)FlxGame__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)FlxGame__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)FlxGame__DisplayObject_get_scaleZ,
};
static const As3GcRef FlxGame_gcRefs[] = {
	{(uint16_t)offsetof(FlxGame, _listeners), 1},
	{(uint16_t)offsetof(FlxGame, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxGame, name), 0},
	{(uint16_t)offsetof(FlxGame, _mask), 0},
	{(uint16_t)offsetof(FlxGame, _maskOwner), 0},
	{(uint16_t)offsetof(FlxGame, _parent), 0},
	{(uint16_t)offsetof(FlxGame, loadedBy), 0},
	{(uint16_t)offsetof(FlxGame, blendMode), 0},
	{(uint16_t)offsetof(FlxGame, ownFilters), 0},
	{(uint16_t)offsetof(FlxGame, scrollRect), 0},
	{(uint16_t)offsetof(FlxGame, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxGame, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxGame, scale9Grid), 0},
	{(uint16_t)offsetof(FlxGame, _clipBd), 0},
	{(uint16_t)offsetof(FlxGame, _filterBd), 0},
	{(uint16_t)offsetof(FlxGame, _filterSrcBd), 0},
	{(uint16_t)offsetof(FlxGame, _filterLocBd), 0},
	{(uint16_t)offsetof(FlxGame, _cacheBd), 0},
	{(uint16_t)offsetof(FlxGame, _ct), 0},
	{(uint16_t)offsetof(FlxGame, nativeProjection), 1},
	{(uint16_t)offsetof(FlxGame, _hitBox), 0},
	{(uint16_t)offsetof(FlxGame, holder), 0},
	{(uint16_t)offsetof(FlxGame, focusRect), 1},
	{(uint16_t)offsetof(FlxGame, contextMenu), 1},
	{(uint16_t)offsetof(FlxGame, accessibilityImplementation), 0},
	{(uint16_t)offsetof(FlxGame, _children), 0},
	{(uint16_t)offsetof(FlxGame, _outline), 0},
	{(uint16_t)offsetof(FlxGame, _still), 0},
	{(uint16_t)offsetof(FlxGame, hitArea), 0},
	{(uint16_t)offsetof(FlxGame, _soundTransform), 0},
	{(uint16_t)offsetof(FlxGame, _graphics), 0},
	{(uint16_t)offsetof(FlxGame, _dropTarget), 0},
	{(uint16_t)offsetof(FlxGame, junk), 0},
	{(uint16_t)offsetof(FlxGame, SndBeep), 0},
	{(uint16_t)offsetof(FlxGame, ImgLogo), 0},
	{(uint16_t)offsetof(FlxGame, PauseTxt), 0},
	{(uint16_t)offsetof(FlxGame, _state), 0},
	{(uint16_t)offsetof(FlxGame, _mouse), 0},
	{(uint16_t)offsetof(FlxGame, _iState), 0},
	{(uint16_t)offsetof(FlxGame, _requestedState), 0},
	{(uint16_t)offsetof(FlxGame, _focus), 0},
	{(uint16_t)offsetof(FlxGame, _soundTray), 0},
	{(uint16_t)offsetof(FlxGame, _soundTrayBars), 0},
	{(uint16_t)offsetof(FlxGame, _debugger), 0},
	{(uint16_t)offsetof(FlxGame, _replay), 0},
	{(uint16_t)offsetof(FlxGame, _replayCancelKeys), 0},
	{(uint16_t)offsetof(FlxGame, _replayCallback), 1},
};
const As3Class FlxGame_class = {
	"FlxGame", &Sprite_class, NULL,
	.gvt = &FlxGame_gvt,
	.gcRefs = FlxGame_gcRefs,
	.gcRefCount = 47,
	.qualified = "org.flixel::FlxGame",
};

FlxGame *FlxGame_new(uint32_t param1, uint32_t param2, const void *param3, Number param4, uint32_t param5, uint32_t param6, bool param7)
{
	if (!FlxGame_inited)
		FlxGame_static_init();
	FlxGame *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxGame_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	AS3_STORE_FIELD(const char *, self, self->junk, "FlxGame_junk");
	self->_soundTrayTimer = NAN;
	AS3_STORE_WB_ANY(self->_replayCallback, ANY_NULL);
	FlxGame_ctor(self, param1, param2, param3, param4, param5, param6, param7);
	return self;
}

void FlxGame_ctor(FlxGame *self, uint32_t param1, uint32_t param2, const void *param3, Number param4, uint32_t param5, uint32_t param6, bool param7)
{
	FlxGame *_t1;
	FlxGame *_t2;
	FlxGame *_t3;
	FlxGame *_t4;
	AS3_STORE_FIELD(const void *, self, self->SndBeep, &FlxGame_SndBeep_class);
	AS3_STORE_FIELD(const void *, self, self->ImgLogo, &FlxGame_ImgLogo_class);
	AS3_STORE_FIELD(const void *, self, self->PauseTxt, &FlxGame_PauseTxt_class);
	SUPER(Sprite_ctor((Sprite *)self));
	self->_lostFocus = false;
	_t1 = self, AS3_STORE_FIELD(Sprite *, AS3_NN(FlxGame *, _t1), AS3_NN(FlxGame *, _t1)->_focus, Sprite_new());
	as3_shown_bool(&AS3_NN(Sprite *, self->_focus)->visible, offsetof(Sprite, visible), false);
	_t2 = self, AS3_STORE_FIELD(Sprite *, AS3_NN(FlxGame *, _t2), AS3_NN(FlxGame *, _t2)->_soundTray, Sprite_new());
	_t3 = self, AS3_STORE_FIELD(Sprite *, AS3_NN(FlxGame *, _t3), AS3_NN(FlxGame *, _t3)->_mouse, Sprite_new());
	FlxG_init(self, param1, param2, param4);
	FlxG_set_framerate((Number)(param5));
	FlxG_set_flashFramerate((Number)(param6));
	self->_accumulator = (int32_t)(self->_step);
	self->_total = 0;
	AS3_STORE_FIELD(FlxState *, self, self->_state, NULL);
	self->useSoundHotKeys = true;
	self->useSystemCursor = param7;
	if (!self->useSystemCursor) {
		flash_ui_Mouse_hide();
	}
	self->forceDebugger = false;
	self->_debuggerUp = false;
	_t4 = self, AS3_STORE_FIELD(FlxReplay *, AS3_NN(FlxGame *, _t4), AS3_NN(FlxGame *, _t4)->_replay, FlxReplay_new());
	self->_replayRequested = false;
	self->_recordingRequested = false;
	self->_replaying = false;
	self->_recording = false;
	AS3_STORE_FIELD(const void *, self, self->_iState, param3);
	AS3_STORE_FIELD(FlxState *, self, self->_requestedState, NULL);
	self->_requestedReset = true;
	self->_created = false;
	V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)VF_FlxGame_create(self)), false, 0, false);
}

void FlxGame_showSoundTray(FlxGame *self, bool param1)
{
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	if (!param1) {
		FlxG_play(self->SndBeep, 1, false, true);
	}
	self->_soundTrayTimer = 1;
	as3_shown_num(&AS3_NN(Sprite *, self->_soundTray)->y, offsetof(Sprite, y), 0);
	as3_shown_bool(&AS3_NN(Sprite *, self->_soundTray)->visible, offsetof(Sprite, visible), true);
	_loc2_ = AS3_UINT(Math_round((FlxG_get_volume() * 10)));
	if (FlxG_mute) {
		_loc2_ = 0;
	}
	_loc3_ = 0;
	while (_loc3_ < List_length(AS3_NN(As3List *, self->_soundTrayBars))) {
		if (_loc3_ < _loc2_) {
			dyn_set_site(&_dx1, NULL, List_getU(self->_soundTrayBars, _loc3_), "alpha", any_num(1));
		} else {
			dyn_set_site(&_dx2, NULL, List_getU(self->_soundTrayBars, _loc3_), "alpha", any_num(0.5));
		}
		_loc3_++;
	}
}

void FlxGame_onKeyUp(FlxGame *self, KeyboardEvent *param1)
{
	int32_t _loc2_ = 0;
	const char *_loc3_ = NULL;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = NULL;
	if (self->_debuggerUp && AS3_NN(Watch *, AS3_NN(FlxDebugger *, self->_debugger)->watch)->editing) {
		return;
	}
	if (!FlxG_mobile) {
		if ((self->_debugger != NULL) && ((((int64_t)(AS3_NN(KeyboardEvent *, param1)->keyCode) == (int64_t)192) || ((int64_t)(AS3_NN(KeyboardEvent *, param1)->keyCode) == (int64_t)220)))) {
			as3_shown_bool(&AS3_NN(FlxDebugger *, self->_debugger)->visible, offsetof(FlxDebugger, visible), !(AS3_NN(FlxDebugger *, self->_debugger)->visible));
			self->_debuggerUp = AS3_NN(FlxDebugger *, self->_debugger)->visible;
			if (AS3_NN(FlxDebugger *, self->_debugger)->visible) {
				flash_ui_Mouse_show();
			} else if (!self->useSystemCursor) {
				flash_ui_Mouse_hide();
			}
			return;
		}
		if (self->useSoundHotKeys) {
			_loc2_ = (int32_t)(AS3_NN(KeyboardEvent *, param1)->keyCode);
			_loc3_ = as3_fromCharCode((int32_t)(AS3_NN(KeyboardEvent *, param1)->charCode));
			switch (_loc2_) {
			case 48:
			case 96:
				FlxG_mute = !FlxG_mute;
				if (!any_is_null(FlxG_volumeHandler)) {
					any_callv(FlxG_volumeHandler, 1, (Any[]){any_num((FlxG_mute ? 0 : FlxG_get_volume()))});
				}
				FlxGame_showSoundTray((FlxGame *)self, false);
				return;
			case 109:
			case 189:
				FlxG_mute = false;
				FlxG_set_volume((FlxG_get_volume() - 0.1));
				FlxGame_showSoundTray((FlxGame *)self, false);
				return;
			case 107:
			case 187:
				FlxG_mute = false;
				FlxG_set_volume((FlxG_get_volume() + 0.1));
				FlxGame_showSoundTray((FlxGame *)self, false);
				return;
				;
			}
		}
	}
	if (self->_replaying) {
		return;
	}
	Keyboard_handleKeyUp((Keyboard *)FlxG_keys, param1);
}

void FlxGame_onKeyDown(FlxGame *self, KeyboardEvent *param1)
{
	bool _loc2_ = false;
	const char *_loc3_ = NULL;
	uint32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc2_ = false;
	_loc3_ = NULL;
	_loc4_ = 0;
	_loc5_ = 0;
	if (self->_debuggerUp && AS3_NN(Watch *, AS3_NN(FlxDebugger *, self->_debugger)->watch)->editing) {
		return;
	}
	if ((((self->_replaying && (self->_replayCancelKeys != NULL)) && (self->_debugger == NULL)) && ((int64_t)(AS3_NN(KeyboardEvent *, param1)->keyCode) != (int64_t)192)) && ((int64_t)(AS3_NN(KeyboardEvent *, param1)->keyCode) != (int64_t)220)) {
		_loc2_ = false;
		_loc4_ = 0;
		_loc5_ = List_length(AS3_NN(As3List *, self->_replayCancelKeys));
		while (_loc4_ < _loc5_) {
			_loc3_ = any_coerce_str((_t1 = self->_replayCancelKeys, _t2 = _loc4_++, List_getU(_t1, _t2)));
			if (as3_streq(_loc3_, "ANY") || ((int64_t)(Input_getKeyCode((Input *)FlxG_keys, _loc3_)) == (int64_t)(AS3_NN(KeyboardEvent *, param1)->keyCode))) {
				if (!any_is_null(self->_replayCallback)) {
					any_callv(self->_replayCallback, 0, NULL);
					AS3_STORE_WB_ANY(self->_replayCallback, any_obj(NULL));
				} else {
					FlxG_stopReplay();
				}
				break;
			}
		}
		return;
	}
	Keyboard_handleKeyDown((Keyboard *)FlxG_keys, param1);
}

void FlxGame_onMouseDown(FlxGame *self, MouseEvent *param1)
{
	const char *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = 0;
	_loc4_ = 0;
	if (self->_debuggerUp) {
		if (AS3_NN(FlxDebugger *, self->_debugger)->hasMouse) {
			return;
		}
		if (AS3_NN(Watch *, AS3_NN(FlxDebugger *, self->_debugger)->watch)->editing) {
			Watch_submit((Watch *)(AS3_NN(FlxDebugger *, self->_debugger)->watch));
		}
	}
	if (self->_replaying && (self->_replayCancelKeys != NULL)) {
		_loc3_ = 0;
		_loc4_ = List_length(AS3_NN(As3List *, self->_replayCancelKeys));
		while (_loc3_ < _loc4_) {
			_loc2_ = any_coerce_str(any_as_prim((_t1 = self->_replayCancelKeys, _t2 = _loc3_++, List_getU(_t1, _t2)), 's'));
			if (as3_streq(_loc2_, "MOUSE") || as3_streq(_loc2_, "ANY")) {
				if (!any_is_null(self->_replayCallback)) {
					any_callv(self->_replayCallback, 0, NULL);
					AS3_STORE_WB_ANY(self->_replayCallback, any_obj(NULL));
				} else {
					FlxG_stopReplay();
				}
				break;
			}
		}
		return;
	}
	Mouse_handleMouseDown((Mouse *)FlxG_mouse, param1);
}

void FlxGame_onMouseUp(FlxGame *self, MouseEvent *param1)
{
	AS3_SELF(self);
	if ((self->_debuggerUp && AS3_NN(FlxDebugger *, self->_debugger)->hasMouse) || self->_replaying) {
		return;
	}
	Mouse_handleMouseUp((Mouse *)FlxG_mouse, param1);
}

void FlxGame_onMouseWheel(FlxGame *self, MouseEvent *param1)
{
	AS3_SELF(self);
	if ((self->_debuggerUp && AS3_NN(FlxDebugger *, self->_debugger)->hasMouse) || self->_replaying) {
		return;
	}
	Mouse_handleMouseWheel((Mouse *)FlxG_mouse, param1);
}

void FlxGame_onFocus(FlxGame *self, Event *param1)
{
	FlxGame *_t1;
	AS3_SELF(self);
	if (!self->_debuggerUp && !self->useSystemCursor) {
		flash_ui_Mouse_hide();
	}
	FlxG_resetInput();
	_t1 = self, AS3_NN(FlxGame *, _t1)->_lostFocus = (as3_shown_bool(&AS3_NN(Sprite *, self->_focus)->visible, offsetof(Sprite, visible), false));
	AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->frameRate = (Number)(self->_flashFramerate);
	(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_resumeAll(true, true);
}

void FlxGame_onFocusLost(FlxGame *self, Event *param1)
{
	FlxGame *_t1;
	AS3_SELF(self);
	if ((self->x != 0) || (self->y != 0)) {
		as3_shown_num(&self->x, offsetof(FlxGame, x), 0);
		as3_shown_num(&self->y, offsetof(FlxGame, y), 0);
	}
	flash_ui_Mouse_show();
	_t1 = self, AS3_NN(FlxGame *, _t1)->_lostFocus = (as3_shown_bool(&AS3_NN(Sprite *, self->_focus)->visible, offsetof(Sprite, visible), true));
	AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->frameRate = 10;
	(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_pauseAll(true, true);
}

void FlxGame_onEnterFrame(FlxGame *self, Event *param1)
{
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc2_ = AS3_UINT(as3_getTimer());
	_loc3_ = (uint32_t)(((int64_t)_loc2_ - self->_total));
	self->_total = _loc2_;
	FlxGame_updateSoundTray((FlxGame *)self, (Number)(_loc3_));
	if (!self->_lostFocus) {
		if ((self->_debugger != NULL) && AS3_NN(VCR *, AS3_NN(FlxDebugger *, self->_debugger)->vcr)->paused) {
			if (AS3_NN(VCR *, AS3_NN(FlxDebugger *, self->_debugger)->vcr)->stepRequested) {
				AS3_NN(VCR *, AS3_NN(FlxDebugger *, self->_debugger)->vcr)->stepRequested = false;
				FlxGame_step((FlxGame *)self);
			}
		} else {
			self->_accumulator = (int32_t)(uint32_t)(((int64_t)self->_accumulator + _loc3_));
			if ((int64_t)self->_accumulator > (int64_t)self->_maxAccumulation) {
				self->_accumulator = (int32_t)(self->_maxAccumulation);
			}
			while ((int64_t)self->_accumulator >= (int64_t)self->_step) {
				FlxGame_step((FlxGame *)self);
				self->_accumulator = (int32_t)(uint32_t)(((int64_t)self->_accumulator - self->_step));
			}
		}
		FlxBasic__VISIBLECOUNT = 0;
		FlxGame_draw((FlxGame *)self);
		if (self->_debuggerUp) {
			Perf_flash((Perf *)(AS3_NN(FlxDebugger *, self->_debugger)->perf), (int32_t)(_loc3_));
			Perf_visibleObjects((Perf *)(AS3_NN(FlxDebugger *, self->_debugger)->perf), (int32_t)(FlxBasic__VISIBLECOUNT));
			Perf_update((Perf *)(AS3_NN(FlxDebugger *, self->_debugger)->perf));
			Watch_update((Watch *)(AS3_NN(FlxDebugger *, self->_debugger)->watch));
		}
	} else if (Mouse_justPressed((Mouse *)FlxG_mouse)) {
		FlxGame_onFocus((FlxGame *)self, NULL);
	}
}

void FlxGame_switchState(FlxGame *self)
{
	TimerManager *_loc1_ = NULL;
	AS3_SELF(self);
	FlxG_resetCameras(NULL);
	FlxG_resetInput();
	FlxG_destroySounds(false);
	FlxG_clearBitmapCache();
	if (self->_debugger != NULL) {
		Watch_removeAll((Watch *)(AS3_NN(FlxDebugger *, self->_debugger)->watch));
	}
	_loc1_ = FlxTimer_get_manager();
	if (_loc1_ != NULL) {
		TimerManager_clear((TimerManager *)_loc1_);
	}
	if (self->_state != NULL) {
		V_FlxBasic_destroy(self->_state);
	}
	AS3_STORE_FIELD(FlxState *, self, self->_state, self->_requestedState);
	V_FlxState_create(self->_state);
}

void FlxGame_step(FlxGame *self)
{
	FlxGame *_t1;
	AS3_SELF(self);
	if (self->_requestedReset) {
		self->_requestedReset = false;
		_t1 = self, AS3_STORE_FIELD(FlxState *, AS3_NN(FlxGame *, _t1), AS3_NN(FlxGame *, _t1)->_requestedState, AS3_ANY_TO(FlxState *, as3_newv(self->_iState, 0, NULL), &FlxState_class));
		self->_replayTimer = 0;
		AS3_STORE_FIELD(As3List *, self, self->_replayCancelKeys, NULL);
		FlxG_reset();
	}
	if (self->_recordingRequested) {
		self->_recordingRequested = false;
		FlxReplay_create((FlxReplay *)self->_replay, FlxG_globalSeed);
		self->_recording = true;
		if (self->_debugger != NULL) {
			VCR_recording((VCR *)(AS3_NN(FlxDebugger *, self->_debugger)->vcr));
			FlxG_log(any_str("FLIXEL: starting new flixel gameplay record."));
		}
	} else if (self->_replayRequested) {
		self->_replayRequested = false;
		FlxReplay_rewind((FlxReplay *)self->_replay);
		FlxG_globalSeed = AS3_NN(FlxReplay *, self->_replay)->seed;
		if (self->_debugger != NULL) {
			VCR_playing((VCR *)(AS3_NN(FlxDebugger *, self->_debugger)->vcr));
		}
		self->_replaying = true;
	}
	if (self->_state != self->_requestedState) {
		FlxGame_switchState((FlxGame *)self);
	}
	FlxBasic__ACTIVECOUNT = 0;
	if (self->_replaying) {
		FlxReplay_playNextFrame((FlxReplay *)self->_replay);
		if (self->_replayTimer > 0) {
			self->_replayTimer = (int32_t)(uint32_t)(((int64_t)self->_replayTimer - self->_step));
			if (self->_replayTimer <= 0) {
				if (!any_is_null(self->_replayCallback)) {
					any_callv(self->_replayCallback, 0, NULL);
					AS3_STORE_WB_ANY(self->_replayCallback, any_obj(NULL));
				} else {
					FlxG_stopReplay();
				}
			}
		}
		if (self->_replaying && AS3_NN(FlxReplay *, self->_replay)->finished) {
			FlxG_stopReplay();
			if (!any_is_null(self->_replayCallback)) {
				any_callv(self->_replayCallback, 0, NULL);
				AS3_STORE_WB_ANY(self->_replayCallback, any_obj(NULL));
			}
		}
		if (self->_debugger != NULL) {
			VCR_updateRuntime((VCR *)(AS3_NN(FlxDebugger *, self->_debugger)->vcr), self->_step);
		}
	} else {
		FlxG_updateInput();
	}
	if (self->_recording) {
		FlxReplay_recordFrame((FlxReplay *)self->_replay);
		if (self->_debugger != NULL) {
			VCR_updateRuntime((VCR *)(AS3_NN(FlxDebugger *, self->_debugger)->vcr), self->_step);
		}
	}
	FlxGame_update((FlxGame *)self);
	AS3_NN(Mouse *, FlxG_mouse)->wheel = 0;
	if (self->_debuggerUp) {
		Perf_activeObjects((Perf *)(AS3_NN(FlxDebugger *, self->_debugger)->perf), (int32_t)(FlxBasic__ACTIVECOUNT));
	}
}

void FlxGame_updateSoundTray(FlxGame *self, Number param1)
{
	FlxSave *_loc2_ = NULL;
	Any _t1;
	AS3_SELF(self);
	_loc2_ = NULL;
	if (self->_soundTray != NULL) {
		if (self->_soundTrayTimer > 0) {
			self->_soundTrayTimer -= ((Number)param1 / 1000);
		} else if (AS3_NN(Sprite *, self->_soundTray)->y > (-(V_DisplayObject_get_height(self->_soundTray)))) {
			as3_shown_num(&AS3_NN(Sprite *, self->_soundTray)->y, offsetof(Sprite, y), (AS3_NN(Sprite *, self->_soundTray)->y - ((((Number)param1 / 1000) * FlxG_height) * 2)));
			if (AS3_NN(Sprite *, self->_soundTray)->y <= (-(V_DisplayObject_get_height(self->_soundTray)))) {
				as3_shown_bool(&AS3_NN(Sprite *, self->_soundTray)->visible, offsetof(Sprite, visible), false);
				_loc2_ = FlxSave_new();
				if (FlxSave_bind((FlxSave *)_loc2_, "flixel")) {
					if (any_is_null(dyn_get_site(&_dx3, NULL, AS3_NN(FlxSave *, _loc2_)->data, "sound"))) {
						_t1 = AS3_NN(FlxSave *, _loc2_)->data, dyn_set_site(&_dx4, NULL, _t1, "sound", any_obj(Dict_new()));
					}
					dyn_set_site(&_dx6, NULL, dyn_get_site(&_dx5, NULL, AS3_NN(FlxSave *, _loc2_)->data, "sound"), "mute", any_bool(FlxG_mute));
					dyn_set_site(&_dx8, NULL, dyn_get_site(&_dx7, NULL, AS3_NN(FlxSave *, _loc2_)->data, "sound"), "volume", any_num(FlxG_get_volume()));
					FlxSave_close((FlxSave *)_loc2_, 0, any_obj(NULL));
				}
			}
		}
	}
}

void FlxGame_update(FlxGame *self)
{
	uint32_t _loc1_ = 0;
	AS3_SELF(self);
	_loc1_ = AS3_UINT(as3_getTimer());
	FlxG_elapsed = (FlxG_timeScale * (((Number)self->_step / 1000)));
	FlxG_updateSounds();
	FlxG_updatePlugins();
	V_FlxBasic_update(self->_state);
	FlxG_updateCameras();
	if (self->_debuggerUp) {
		Perf_flixelUpdate((Perf *)(AS3_NN(FlxDebugger *, self->_debugger)->perf), (int32_t)(uint32_t)(((int64_t)(as3_getTimer()) - _loc1_)));
	}
}

void FlxGame_draw(FlxGame *self)
{
	uint32_t _loc1_ = 0;
	AS3_SELF(self);
	_loc1_ = AS3_UINT(as3_getTimer());
	FlxG_lockCameras();
	V_FlxBasic_draw(self->_state);
	FlxG_drawPlugins();
	FlxG_unlockCameras();
	if (self->_debuggerUp) {
		Perf_flixelDraw((Perf *)(AS3_NN(FlxDebugger *, self->_debugger)->perf), (int32_t)(uint32_t)(((int64_t)(as3_getTimer()) - _loc1_)));
	}
}

void FlxGame_create(FlxGame *self, Event *param1)
{
	FlxGame *_t1;
	Number _t2;
	FlxGame *_t3;
	AS3_SELF(self);
	if (DisplayObject_get_root((DisplayObject *)self) == NULL) {
		return;
	}
	V_EventDispatcher_removeEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)VF_FlxGame_create(self)), false);
	_t1 = self, (_t2 = as3_getTimer(), AS3_NN(FlxGame *, _t1)->_total = AS3_UINT(_t2), _t2);
	AS3_STORE_WB(const char *, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->scaleMode, StageScaleMode_SHOW_ALL);
	AS3_STORE_WB(const char *, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->align, "");
	AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->frameRate = (Number)(self->_flashFramerate);
	V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), MouseEvent_MOUSE_DOWN, any_fn(self, (void *)FlxGame_onMouseDown), false, 0, false);
	V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), MouseEvent_MOUSE_UP, any_fn(self, (void *)FlxGame_onMouseUp), false, 0, false);
	V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), MouseEvent_MOUSE_WHEEL, any_fn(self, (void *)FlxGame_onMouseWheel), false, 0, false);
	V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), KeyboardEvent_KEY_DOWN, any_fn(self, (void *)FlxGame_onKeyDown), false, 0, false);
	V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), KeyboardEvent_KEY_UP, any_fn(self, (void *)FlxGame_onKeyUp), false, 0, false);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_mouse);
	if (!FlxG_mobile) {
		if (FlxG_debug || self->forceDebugger) {
			_t3 = self, AS3_STORE_FIELD(FlxDebugger *, AS3_NN(FlxGame *, _t3), AS3_NN(FlxGame *, _t3)->_debugger, FlxDebugger_new((FlxG_width * FlxCamera_defaultZoom), (FlxG_height * FlxCamera_defaultZoom)));
			DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_debugger);
		}
		FlxGame_createSoundTray((FlxGame *)self);
		V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), Event_DEACTIVATE, any_fn(self, (void *)FlxGame_onFocusLost), false, 0, false);
		V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), Event_ACTIVATE, any_fn(self, (void *)FlxGame_onFocus), false, 0, false);
		FlxGame_createFocusScreen((FlxGame *)self);
	}
	V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)FlxGame_onEnterFrame), false, 0, false);
}

void FlxGame_createSoundTray(FlxGame *self)
{
	Bitmap *_loc1_ = NULL;
	TextField *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	FlxSave *_loc6_ = NULL;
	TextField *_t1;
	TextFormat *_t2;
	FlxGame *_t3;
	int32_t _t4;
	AS3_SELF(self);
	as3_shown_bool(&AS3_NN(Sprite *, self->_soundTray)->visible, offsetof(Sprite, visible), false);
	as3_shown_num(&AS3_NN(Sprite *, self->_soundTray)->scaleX, offsetof(Sprite, scaleX), 2);
	as3_shown_num(&AS3_NN(Sprite *, self->_soundTray)->scaleY, offsetof(Sprite, scaleY), 2);
	_loc1_ = Bitmap_new(BitmapData_new(80, 30, true, 2130706432), "auto", false);
	as3_shown_num(&AS3_NN(Sprite *, self->_soundTray)->x, offsetof(Sprite, x), ((((Number)FlxG_width / 2) * FlxCamera_defaultZoom) - (((Number)(V_DisplayObject_get_width(_loc1_)) / 2) * AS3_NN(Sprite *, self->_soundTray)->scaleX)));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_soundTray, (DisplayObject *)_loc1_);
	_loc2_ = TextField_new();
	V_DisplayObject_set_width(_loc2_, V_DisplayObject_get_width(_loc1_));
	V_DisplayObject_set_height(_loc2_, V_DisplayObject_get_height(_loc1_));
	TextField_set_multiline(_loc2_, true);
	TextField_set_wordWrap(_loc2_, true);
	AS3_NN(TextField *, _loc2_)->selectable = false;
	AS3_NN(TextField *, _loc2_)->embedFonts = true;
	AS3_STORE_FIELD(const char *, AS3_NN(TextField *, _loc2_), AS3_NN(TextField *, _loc2_)->antiAliasType, AntiAliasType_NORMAL);
	AS3_STORE_FIELD(const char *, AS3_NN(TextField *, _loc2_), AS3_NN(TextField *, _loc2_)->gridFitType, GridFitType_PIXEL);
	_t1 = _loc2_, TextField_set_defaultTextFormat(_t1, (_t2 = TextFormat_new("system", any_num(8), any_num(16777215), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, "center", any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL))));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_soundTray, (DisplayObject *)_loc2_);
	TextField_set_text(_loc2_, "VOLUME");
	as3_shown_num(&AS3_NN(TextField *, _loc2_)->y, offsetof(TextField, y), 16);
	_loc3_ = 10;
	_loc4_ = 14;
	_t3 = self, AS3_STORE_FIELD(As3List *, AS3_NN(FlxGame *, _t3), AS3_NN(FlxGame *, _t3)->_soundTrayBars, List_new());
	_loc5_ = 0;
	while ((int64_t)_loc5_ < (int64_t)10) {
		_loc1_ = Bitmap_new((_t4 = (int32_t)(++_loc5_), BitmapData_new(4, _t4, false, 16777215)), "auto", false);
		as3_shown_num(&AS3_NN(Bitmap *, _loc1_)->x, offsetof(Bitmap, x), (Number)(_loc3_));
		as3_shown_num(&AS3_NN(Bitmap *, _loc1_)->y, offsetof(Bitmap, y), (Number)(_loc4_));
		List_push(AS3_NN(As3List *, self->_soundTrayBars), any_obj(DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_soundTray, (DisplayObject *)_loc1_)));
		_loc3_ = (uint32_t)(((int64_t)_loc3_ + 6));
		_loc4_--;
	}
	as3_shown_num(&AS3_NN(Sprite *, self->_soundTray)->y, offsetof(Sprite, y), (-(V_DisplayObject_get_height(self->_soundTray))));
	as3_shown_bool(&AS3_NN(Sprite *, self->_soundTray)->visible, offsetof(Sprite, visible), false);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_soundTray);
	_loc6_ = FlxSave_new();
	if (FlxSave_bind((FlxSave *)_loc6_, "flixel") && !any_is_null(dyn_get_site(&_dx9, NULL, AS3_NN(FlxSave *, _loc6_)->data, "sound"))) {
		if (!any_is_null(dyn_get_site(&_dx11, NULL, dyn_get_site(&_dx10, NULL, AS3_NN(FlxSave *, _loc6_)->data, "sound"), "volume"))) {
			FlxG_set_volume(dyn_num_site(&_dx13, NULL, dyn_get_site(&_dx12, NULL, AS3_NN(FlxSave *, _loc6_)->data, "sound"), "volume"));
		}
		if (!any_is_null(dyn_get_site(&_dx15, NULL, dyn_get_site(&_dx14, NULL, AS3_NN(FlxSave *, _loc6_)->data, "sound"), "mute"))) {
			FlxG_mute = dyn_bool_site(&_dx17, NULL, dyn_get_site(&_dx16, NULL, AS3_NN(FlxSave *, _loc6_)->data, "sound"), "mute");
		}
		FlxSave_destroy((FlxSave *)_loc6_);
	}
}

void FlxGame_createFocusScreen(FlxGame *self)
{
	Graphics *_loc1_ = NULL;
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	Bitmap *_loc4_ = NULL;
	Bitmap *_t1;
	Bitmap *_t2;
	AS3_SELF(self);
	_loc1_ = Sprite_get_graphics(self->_focus);
	_loc2_ = AS3_UINT((FlxG_width * FlxCamera_defaultZoom));
	_loc3_ = AS3_UINT((FlxG_height * FlxCamera_defaultZoom));
	Graphics_moveTo((Graphics *)_loc1_, 0, 0);
	Graphics_beginFill((Graphics *)_loc1_, 0, 0.5);
	Graphics_lineTo((Graphics *)_loc1_, (Number)(_loc2_), 0);
	Graphics_lineTo((Graphics *)_loc1_, (Number)(_loc2_), (Number)(_loc3_));
	Graphics_lineTo((Graphics *)_loc1_, 0, (Number)(_loc3_));
	Graphics_lineTo((Graphics *)_loc1_, 0, 0);
	Graphics_endFill((Graphics *)_loc1_);
	_loc4_ = AS3_ANY_TO(Bitmap *, as3_newv(self->PauseTxt, 0, NULL), &Bitmap_class);
	_t1 = _loc4_, as3_shown_num(&AS3_NN(Bitmap *, _t1)->scaleX, offsetof(Bitmap, scaleX), (as3_shown_num(&AS3_NN(Bitmap *, _loc4_)->scaleY, offsetof(Bitmap, scaleY), 2)));
	_t2 = _loc4_, as3_shown_num(&AS3_NN(Bitmap *, _t2)->x, offsetof(Bitmap, x), (as3_shown_num(&AS3_NN(Bitmap *, _loc4_)->y, offsetof(Bitmap, y), 0)));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_focus, (DisplayObject *)_loc4_);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_focus);
}

bool FlxGame_inited;
void FlxGame_static_init(void)
{
	if (FlxGame_inited)
		return;
	FlxGame_inited = true;
	Sprite_static_init();
}

static Number FlxGame__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number FlxGame__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number FlxGame__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number FlxGame__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number FlxGame__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number FlxGame__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number FlxGame__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number FlxGame__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number FlxGame__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
