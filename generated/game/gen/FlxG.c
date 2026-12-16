/* org/flixel/FlxG.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */

FlxGame *FlxG__game;
bool FlxG_paused;
bool FlxG_debug;
Number FlxG_elapsed = NAN;
Number FlxG_timeScale = NAN;
uint32_t FlxG_width;
uint32_t FlxG_height;
FlxRect *FlxG_worldBounds;
uint32_t FlxG_worldDivisions;
bool FlxG_visualDebug;
bool FlxG_mobile;
Number FlxG_globalSeed = NAN;
As3List *FlxG_levels;
int32_t FlxG_level;
As3List *FlxG_scores;
int32_t FlxG_score;
As3List *FlxG_saves;
int32_t FlxG_save;
Mouse *FlxG_mouse;
Keyboard *FlxG_keys;
FlxSound *FlxG_music;
FlxGroup *FlxG_sounds;
bool FlxG_mute;
Number FlxG__volume = NAN;
As3List *FlxG_cameras;
FlxCamera *FlxG_camera;
bool FlxG_useBufferLocking;
Rectangle *FlxG__cameraRect;
As3List *FlxG_plugins;
Any FlxG_volumeHandler = {.tag = ANY_T_NULL};
Sprite *FlxG_flashGfxSprite;
Graphics *FlxG_flashGfx;
Any FlxG__cache = {.tag = ANY_T_NULL};
const char *FlxG_LIBRARY_NAME = "flixel";
uint32_t FlxG_LIBRARY_MAJOR_VERSION = 2;
uint32_t FlxG_LIBRARY_MINOR_VERSION = 55;
uint32_t FlxG_DEBUGGER_STANDARD = 0;
uint32_t FlxG_DEBUGGER_MICRO = 1;
uint32_t FlxG_DEBUGGER_BIG = 2;
uint32_t FlxG_DEBUGGER_TOP = 3;
uint32_t FlxG_DEBUGGER_LEFT = 4;
uint32_t FlxG_DEBUGGER_RIGHT = 5;
uint32_t FlxG_RED = 4294901778u;
uint32_t FlxG_GREEN = 4278252069u;
uint32_t FlxG_BLUE = 4278227177u;
uint32_t FlxG_PINK = 4293926655u;
uint32_t FlxG_WHITE = 4294967295u;
uint32_t FlxG_BLACK = 4278190080u;

const As3Class FlxG_class = {
	"FlxG", NULL, (void *(*)(void))FlxG_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

FlxG *FlxG_new(void)
{
	FlxG *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxG_class;
	FlxG_ctor(self);
	return self;
}

void FlxG_ctor(FlxG *self)
{
	/* super() */ (void)0;
}

const char *FlxG_getLibraryName(void)
{
	return AS3_CAT(FlxG_LIBRARY_NAME, " v", as3_num_str(FlxG_LIBRARY_MAJOR_VERSION), ".", as3_num_str(FlxG_LIBRARY_MINOR_VERSION));
	return NULL;
}

void FlxG_log(Any param1)
{
	if ((FlxG__game != NULL) && (AS3_NN(FlxGame *, FlxG__game)->_debugger != NULL)) {
		Log_add((Log *)(AS3_NN(FlxDebugger *, AS3_NN(FlxGame *, FlxG__game)->_debugger)->log_), (any_is_null(param1) ? "ERROR: null object" : any_to_str(param1)));
	}
}

void FlxG_watch(Any param1, const char *param2, const char *param3)
{
	if ((FlxG__game != NULL) && (AS3_NN(FlxGame *, FlxG__game)->_debugger != NULL)) {
		Watch_add((Watch *)(AS3_NN(FlxDebugger *, AS3_NN(FlxGame *, FlxG__game)->_debugger)->watch), param1, param2, param3);
	}
}

void FlxG_unwatch(Any param1, const char *param2)
{
	if ((FlxG__game != NULL) && (AS3_NN(FlxGame *, FlxG__game)->_debugger != NULL)) {
		Watch_remove((Watch *)(AS3_NN(FlxDebugger *, AS3_NN(FlxGame *, FlxG__game)->_debugger)->watch), param1, param2);
	}
}

Number FlxG_get_framerate(void)
{
	return ((Number)1000 / (AS3_NN(FlxGame *, FlxG__game)->_step));
	return NAN;
}

void FlxG_set_framerate(Number param1)
{
	AS3_NN(FlxGame *, FlxG__game)->_step = AS3_UINT(((Number)1000 / param1));
	if (AS3_NN(FlxGame *, FlxG__game)->_maxAccumulation < AS3_NN(FlxGame *, FlxG__game)->_step) {
		AS3_NN(FlxGame *, FlxG__game)->_maxAccumulation = AS3_NN(FlxGame *, FlxG__game)->_step;
	}
}

Number FlxG_get_flashFramerate(void)
{
	if (DisplayObject_get_root((DisplayObject *)FlxG__game) != NULL) {
		return AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)FlxG__game))->frameRate;
	}
	return 0;
	return NAN;
}

void FlxG_set_flashFramerate(Number param1)
{
	AS3_NN(FlxGame *, FlxG__game)->_flashFramerate = AS3_UINT(param1);
	if (DisplayObject_get_root((DisplayObject *)FlxG__game) != NULL) {
		AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)FlxG__game))->frameRate = (Number)(AS3_NN(FlxGame *, FlxG__game)->_flashFramerate);
	}
	AS3_NN(FlxGame *, FlxG__game)->_maxAccumulation = AS3_UINT((((Number)2000 / (AS3_NN(FlxGame *, FlxG__game)->_flashFramerate)) - 1));
	if (AS3_NN(FlxGame *, FlxG__game)->_maxAccumulation < AS3_NN(FlxGame *, FlxG__game)->_step) {
		AS3_NN(FlxGame *, FlxG__game)->_maxAccumulation = AS3_NN(FlxGame *, FlxG__game)->_step;
	}
}

Number FlxG_random(void)
{
	return (FlxG_globalSeed = FlxU_srand(FlxG_globalSeed));
	return NAN;
}

As3List *FlxG_shuffle(As3List *param1, uint32_t param2)
{
	uint32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	Any _loc6_ = ANY_NULL;
	uint32_t _loc3_ = 0;
	_loc4_ = 0;
	_loc5_ = 0;
	_loc6_ = any_obj(NULL);
	_loc3_ = 0;
	while (_loc3_ < param2) {
		_loc4_ = AS3_UINT((FlxG_random() * AS3_NN(As3List *, param1)->length));
		_loc5_ = AS3_UINT((FlxG_random() * AS3_NN(As3List *, param1)->length));
		_loc6_ = List_get(param1, (int32_t)(_loc5_));
		List_set(param1, (int32_t)(_loc5_), List_get(param1, (int32_t)(_loc4_)));
		List_set(param1, (int32_t)(_loc4_), _loc6_);
		_loc3_++;
	}
	return param1;
	return NULL;
}

Any FlxG_getRandom(As3List *param1, uint32_t param2, uint32_t param3)
{
	uint32_t _loc4_ = 0;
	As3List *_t1;
	uint32_t _t2;
	int64_t _t3;
	_loc4_ = 0;
	if (param1 != NULL) {
		_loc4_ = param3;
		if (((int64_t)_loc4_ == (int64_t)0) || ((int64_t)_loc4_ > (int64_t)((int64_t)(AS3_NN(As3List *, param1)->length) - param2))) {
			_loc4_ = (uint32_t)(((int64_t)(AS3_NN(As3List *, param1)->length) - param2));
		}
		if ((int64_t)_loc4_ > (int64_t)0) {
			return (_t1 = param1, _t3 = (_t2 = param2, ((int64_t)_t2 + (AS3_UINT((FlxG_random() * _loc4_))))), List_get(_t1, (int32_t)(uint32_t)(_t3)));
		}
	}
	return any_obj(NULL);
	return ANY_NULL;
}

void FlxG_loadReplay(const char *param1, FlxState *param2, As3List *param3, Number param4, Any param5)
{
	FlxReplay_load((FlxReplay *)(AS3_NN(FlxGame *, FlxG__game)->_replay), param1);
	if (param2 == NULL) {
		FlxG_resetGame();
	} else {
		FlxG_switchState(param2);
	}
	AS3_STORE_FIELD(As3List *, AS3_NN(FlxGame *, FlxG__game), AS3_NN(FlxGame *, FlxG__game)->_replayCancelKeys, param3);
	AS3_NN(FlxGame *, FlxG__game)->_replayTimer = AS3_INT((param4 * 1000));
	AS3_STORE_WB_ANY(AS3_NN(FlxGame *, FlxG__game)->_replayCallback, param5);
	AS3_NN(FlxGame *, FlxG__game)->_replayRequested = true;
}

void FlxG_reloadReplay(bool param1)
{
	if (param1) {
		FlxG_resetGame();
	} else {
		FlxG_resetState();
	}
	if (AS3_NN(FlxReplay *, AS3_NN(FlxGame *, FlxG__game)->_replay)->frameCount > 0) {
		AS3_NN(FlxGame *, FlxG__game)->_replayRequested = true;
	}
}

void FlxG_stopReplay(void)
{
	AS3_NN(FlxGame *, FlxG__game)->_replaying = false;
	if (AS3_NN(FlxGame *, FlxG__game)->_debugger != NULL) {
		VCR_stopped((VCR *)(AS3_NN(FlxDebugger *, AS3_NN(FlxGame *, FlxG__game)->_debugger)->vcr));
	}
	FlxG_resetInput();
}

void FlxG_recordReplay(bool param1)
{
	if (param1) {
		FlxG_resetGame();
	} else {
		FlxG_resetState();
	}
	AS3_NN(FlxGame *, FlxG__game)->_recordingRequested = true;
}

const char *FlxG_stopRecording(void)
{
	AS3_NN(FlxGame *, FlxG__game)->_recording = false;
	if (AS3_NN(FlxGame *, FlxG__game)->_debugger != NULL) {
		VCR_stopped((VCR *)(AS3_NN(FlxDebugger *, AS3_NN(FlxGame *, FlxG__game)->_debugger)->vcr));
	}
	return FlxReplay_save((FlxReplay *)(AS3_NN(FlxGame *, FlxG__game)->_replay));
	return NULL;
}

void FlxG_resetState(void)
{
	FlxGame *_t1;
	_t1 = FlxG__game, AS3_STORE_FIELD(FlxState *, AS3_NN(FlxGame *, _t1), AS3_NN(FlxGame *, _t1)->_requestedState, AS3_ANY_TO(FlxState *, as3_newv((FlxU_getClass(FlxU_getClassName(any_obj(AS3_NN(FlxGame *, FlxG__game)->_state), false))), 0, NULL), &FlxState_class));
}

void FlxG_resetGame(void)
{
	AS3_NN(FlxGame *, FlxG__game)->_requestedReset = true;
}

void FlxG_resetInput(void)
{
	Input_reset((Input *)FlxG_keys);
	Mouse_reset((Mouse *)FlxG_mouse);
}

void FlxG_playMusic(const void *param1, Number param2, Number param3)
{
	if (FlxG_music == NULL) {
		FlxG_music = FlxSound_new();
	} else if (AS3_NN(FlxSound *, FlxG_music)->active) {
		FlxSound_stop((FlxSound *)FlxG_music);
	}
	FlxSound_loadEmbedded((FlxSound *)FlxG_music, param1, true, false);
	FlxSound_set_volume(FlxG_music, param2);
	AS3_NN(FlxSound *, FlxG_music)->survive = true;
	if (param3 == 0) {
		FlxSound_play((FlxSound *)FlxG_music, false);
	} else {
		FlxSound_fadeIn((FlxSound *)FlxG_music, param3);
		V_FlxBasic_update(FlxG_music);
	}
}

FlxSound *FlxG_loadSound(const void *param1, Number param2, bool param3, bool param4, bool param5, const char *param6)
{
	FlxSound *_loc7_ = NULL;
	if ((param1 == NULL) && (param6 == NULL)) {
		FlxG_log(any_str("WARNING: FlxG.loadSound() requires either\nan embedded sound or a URL to work."));
		return NULL;
	}
	_loc7_ = AS3_AS((void *)FlxGroup_recycle((FlxGroup *)FlxG_sounds, &FlxSound_class), FlxSound);
	if (param1 != NULL) {
		FlxSound_loadEmbedded((FlxSound *)_loc7_, param1, param3, param4);
	} else {
		FlxSound_loadStream((FlxSound *)_loc7_, param6, param3, param4);
	}
	FlxSound_set_volume(_loc7_, param2);
	if (param5) {
		FlxSound_play((FlxSound *)_loc7_, false);
	}
	return _loc7_;
	return NULL;
}

FlxSound *FlxG_play(const void *param1, Number param2, bool param3, bool param4)
{
	return FlxG_loadSound(param1, param2, param3, param4, true, NULL);
	return NULL;
}

FlxSound *FlxG_stream(const char *param1, Number param2, bool param3, bool param4)
{
	return FlxG_loadSound(NULL, param2, param3, param4, true, param1);
	return NULL;
}

Number FlxG_get_volume(void)
{
	return FlxG__volume;
	return NAN;
}

void FlxG_set_volume(Number param1)
{
	FlxG__volume = param1;
	if (FlxG__volume < 0) {
		FlxG__volume = 0;
	} else if (FlxG__volume > 1) {
		FlxG__volume = 1;
	}
	if (!any_is_null(FlxG_volumeHandler)) {
		any_callv(FlxG_volumeHandler, 1, (Any[]){any_num((FlxG_mute ? 0 : FlxG__volume))});
	}
}

void FlxG_destroySounds(bool param1)
{
	FlxSound *_loc3_ = NULL;
	uint32_t _loc2_ = 0;
	uint32_t _loc4_ = 0;
	As3List *_t1;
	uint32_t _t2;
	_loc3_ = NULL;
	if ((FlxG_music != NULL) && ((param1 || !(AS3_NN(FlxSound *, FlxG_music)->survive)))) {
		V_FlxBasic_destroy(FlxG_music);
		FlxG_music = NULL;
	}
	_loc2_ = 0;
	_loc4_ = AS3_NN(As3List *, AS3_NN(FlxGroup *, FlxG_sounds)->members)->length;
	while (_loc2_ < _loc4_) {
		_loc3_ = AS3_AS(any_to_inst((_t1 = AS3_NN(FlxGroup *, FlxG_sounds)->members, _t2 = _loc2_++, List_get(_t1, (int32_t)(_t2)))), FlxSound);
		if ((_loc3_ != NULL) && ((param1 || !(AS3_NN(FlxSound *, _loc3_)->survive)))) {
			V_FlxBasic_destroy(_loc3_);
		}
	}
}

void FlxG_updateSounds(void)
{
	if ((FlxG_music != NULL) && AS3_NN(FlxSound *, FlxG_music)->active) {
		V_FlxBasic_update(FlxG_music);
	}
	if ((FlxG_sounds != NULL) && AS3_NN(FlxGroup *, FlxG_sounds)->active) {
		V_FlxBasic_update(FlxG_sounds);
	}
}

void FlxG_pauseSounds(void)
{
	FlxSound *_loc2_ = NULL;
	uint32_t _loc1_ = 0;
	uint32_t _loc3_ = 0;
	As3List *_t1;
	uint32_t _t2;
	_loc2_ = NULL;
	if (((FlxG_music != NULL) && AS3_NN(FlxSound *, FlxG_music)->exists) && AS3_NN(FlxSound *, FlxG_music)->active) {
		FlxSound_pause((FlxSound *)FlxG_music);
	}
	_loc1_ = 0;
	_loc3_ = AS3_UINT(AS3_NN(FlxGroup *, FlxG_sounds)->length);
	while (_loc1_ < _loc3_) {
		_loc2_ = AS3_AS(any_to_inst((_t1 = AS3_NN(FlxGroup *, FlxG_sounds)->members, _t2 = _loc1_++, List_get(_t1, (int32_t)(_t2)))), FlxSound);
		if (((_loc2_ != NULL) && AS3_NN(FlxSound *, _loc2_)->exists) && AS3_NN(FlxSound *, _loc2_)->active) {
			FlxSound_pause((FlxSound *)_loc2_);
		}
	}
}

void FlxG_resumeSounds(void)
{
	FlxSound *_loc2_ = NULL;
	uint32_t _loc1_ = 0;
	uint32_t _loc3_ = 0;
	As3List *_t1;
	uint32_t _t2;
	_loc2_ = NULL;
	if ((FlxG_music != NULL) && AS3_NN(FlxSound *, FlxG_music)->exists) {
		FlxSound_play((FlxSound *)FlxG_music, false);
	}
	_loc1_ = 0;
	_loc3_ = AS3_UINT(AS3_NN(FlxGroup *, FlxG_sounds)->length);
	while (_loc1_ < _loc3_) {
		_loc2_ = AS3_AS(any_to_inst((_t1 = AS3_NN(FlxGroup *, FlxG_sounds)->members, _t2 = _loc1_++, List_get(_t1, (int32_t)(_t2)))), FlxSound);
		if ((_loc2_ != NULL) && AS3_NN(FlxSound *, _loc2_)->exists) {
			FlxSound_resume((FlxSound *)_loc2_);
		}
	}
}

bool FlxG_checkBitmapCache(const char *param1)
{
	return (!any_eq(dyn_index_in(NULL, FlxG__cache, any_str(param1)), ANY_UNDEF) && !any_is_null(dyn_index_in(NULL, FlxG__cache, any_str(param1))));
	return false;
}

BitmapData *FlxG_createBitmap(uint32_t param1, uint32_t param2, uint32_t param3, bool param4, const char *param5)
{
	uint32_t _loc6_ = 0;
	const char *_loc7_ = NULL;
	Any _t1;
	const char *_t2;
	BitmapData *_t3;
	_loc6_ = 0;
	_loc7_ = NULL;
	if (param5 == NULL) {
		param5 = AS3_CAT(as3_num_str(param1), "x", as3_num_str(param2), ":", as3_num_str(param3));
		if (param4 && FlxG_checkBitmapCache(param5)) {
			_loc6_ = 0;
			do {
				_loc7_ = AS3_CAT(as3_str_or_empty(param5), as3_num_str(_loc6_++));
			} while (FlxG_checkBitmapCache(_loc7_));
			param5 = _loc7_;
		}
	}
	if (!(FlxG_checkBitmapCache(param5))) {
		_t1 = FlxG__cache, _t2 = param5, _t3 = BitmapData_new((int32_t)(param1), (int32_t)(param2), true, param3), dyn_index_set_in(NULL, _t1, any_str(_t2), any_obj(_t3));
	}
	return ((BitmapData *)any_to_obj(dyn_index_in(NULL, FlxG__cache, any_str(param5))));
	return NULL;
}

BitmapData *FlxG_addBitmap(const void *param1, bool param2, bool param3, const char *param4)
{
	uint32_t _loc7_ = 0;
	const char *_loc8_ = NULL;
	BitmapData *_loc9_ = NULL;
	Matrix *_loc10_ = NULL;
	bool _loc5_ = false;
	BitmapData *_loc6_ = NULL;
	Any _t1;
	const char *_t2;
	Any _t3;
	int32_t _t4;
	_loc7_ = 0;
	_loc8_ = NULL;
	_loc9_ = NULL;
	_loc10_ = NULL;
	_loc5_ = false;
	if (param4 == NULL) {
		param4 = AS3_CAT(any_String(any_classref(param1)), ((param2 ? "_REVERSE_" : "")));
		if (param3 && FlxG_checkBitmapCache(param4)) {
			_loc7_ = 0;
			do {
				_loc8_ = AS3_CAT(as3_str_or_empty(param4), as3_num_str(_loc7_++));
			} while (FlxG_checkBitmapCache(_loc8_));
			param4 = _loc8_;
		}
	}
	if (!(FlxG_checkBitmapCache(param4))) {
		_t1 = FlxG__cache, _t2 = param4, _t3 = dyn_get_site(&_dx1, NULL, as3_newv(param1, 0, NULL), "bitmapData"), dyn_index_set_in(NULL, _t1, any_str(_t2), _t3);
		if (param2) {
			_loc5_ = true;
		}
	}
	_loc6_ = ((BitmapData *)any_to_obj(dyn_index_in(NULL, FlxG__cache, any_str(param4))));
	if ((!_loc5_ && param2) && (_t4 = _loc6_->width, any_eq(any_num(_t4), dyn_get_site(&_dx3, NULL, dyn_get_site(&_dx2, NULL, as3_newv(param1, 0, NULL), "bitmapData"), "width")))) {
		_loc5_ = true;
	}
	if (_loc5_) {
		_loc9_ = BitmapData_new(((int32_t)((uint32_t)_loc6_->width << (1 & 31))), _loc6_->height, true, 0);
		BitmapData_draw((BitmapData *)_loc9_, (const BitmapData *)_loc6_, NULL, NULL, NULL, NULL, false);
		_loc10_ = as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix));
		Matrix_scale((Matrix *)_loc10_, (-1), 1);
		Matrix_translate((Matrix *)_loc10_, _loc9_->width, 0);
		BitmapData_draw((BitmapData *)_loc9_, (const BitmapData *)_loc6_, (const Matrix *)_loc10_, NULL, NULL, NULL, false);
		_loc6_ = _loc9_;
		dyn_index_set_in(NULL, FlxG__cache, any_str(param4), any_obj(_loc6_));
	}
	return _loc6_;
	return NULL;
}

void FlxG_clearBitmapCache(void)
{
	FlxG__cache = any_obj(Dict_new());
}

Stage *FlxG_get_stage(void)
{
	if (DisplayObject_get_root((DisplayObject *)FlxG__game) != NULL) {
		return DisplayObject_get_stage((DisplayObject *)FlxG__game);
	}
	return NULL;
	return NULL;
}

FlxState *FlxG_get_state(void)
{
	return AS3_NN(FlxGame *, FlxG__game)->_state;
	return NULL;
}

void FlxG_switchState(FlxState *param1)
{
	AS3_STORE_FIELD(FlxState *, AS3_NN(FlxGame *, FlxG__game), AS3_NN(FlxGame *, FlxG__game)->_requestedState, param1);
}

void FlxG_setDebuggerLayout(uint32_t param1)
{
	if (AS3_NN(FlxGame *, FlxG__game)->_debugger != NULL) {
		FlxDebugger_setLayout((FlxDebugger *)(AS3_NN(FlxGame *, FlxG__game)->_debugger), param1);
	}
}

void FlxG_resetDebuggerLayout(void)
{
	if (AS3_NN(FlxGame *, FlxG__game)->_debugger != NULL) {
		FlxDebugger_resetLayout((FlxDebugger *)(AS3_NN(FlxGame *, FlxG__game)->_debugger));
	}
}

FlxCamera *FlxG_addCamera(FlxCamera *param1)
{
	DisplayObject *_t1;
	_t1 = (DisplayObject *)AS3_NN(FlxCamera *, param1)->_flashSprite, DisplayObjectContainer_addChildAt((DisplayObjectContainer *)FlxG__game, _t1, DisplayObjectContainer_getChildIndex((DisplayObjectContainer *)FlxG__game, (DisplayObject *)AS3_NN(FlxGame *, FlxG__game)->_mouse));
	List_push(AS3_NN(As3List *, FlxG_cameras), any_obj(param1));
	return param1;
	return NULL;
}

void FlxG_removeCamera(FlxCamera *volatile param1, bool volatile param2)
{
	FlxCamera *volatile Camera = NULL;
	bool volatile Destroy = false;
	Camera = param1;
	Destroy = param2;
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			DisplayObjectContainer_removeChild((DisplayObjectContainer *)FlxG__game, (DisplayObject *)AS3_NN(FlxCamera *, Camera)->_flashSprite);
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *E = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)E;
			FlxG_log(any_str("Error removing camera, not part of game."));
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	if (Destroy) {
		V_FlxBasic_destroy(Camera);
	}
}

void FlxG_resetCameras(FlxCamera *param1)
{
	FlxCamera *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	As3List *_t1;
	uint32_t _t2;
	const void *_t3;
	_loc2_ = NULL;
	_loc3_ = 0;
	_loc4_ = AS3_NN(As3List *, FlxG_cameras)->length;
	while (_loc3_ < _loc4_) {
		_loc2_ = AS3_AS(any_to_inst((_t1 = FlxG_cameras, _t2 = _loc3_++, List_get(_t1, (int32_t)(_t2)))), FlxCamera);
		DisplayObjectContainer_removeChild((DisplayObjectContainer *)FlxG__game, (DisplayObject *)AS3_NN(FlxCamera *, _loc2_)->_flashSprite);
		V_FlxBasic_destroy(_loc2_);
	}
	List_setLength(FlxG_cameras, 0, ANY_UNDEF);
	if (param1 == NULL) {
		param1 = FlxCamera_new(0, 0, (int32_t)(FlxG_width), (int32_t)(FlxG_height), 0);
	}
	_t3 = &FlxG_class, AS3_STORE_WB(FlxCamera *, FlxG_camera, FlxG_addCamera(param1));
}

void FlxG_flash(uint32_t param1, Number param2, Any param3, bool param4)
{
	uint32_t _loc5_ = 0;
	uint32_t _loc6_ = 0;
	As3List *_t1;
	uint32_t _t2;
	_loc5_ = 0;
	_loc6_ = AS3_NN(As3List *, FlxG_cameras)->length;
	while (_loc5_ < _loc6_) {
		FlxCamera_flash((FlxCamera *)(AS3_AS(any_to_inst((_t1 = FlxG_cameras, _t2 = _loc5_++, List_get(_t1, (int32_t)(_t2)))), FlxCamera)), param1, param2, param3, param4);
	}
}

void FlxG_fade(uint32_t param1, Number param2, Any param3, bool param4)
{
	uint32_t _loc5_ = 0;
	uint32_t _loc6_ = 0;
	As3List *_t1;
	uint32_t _t2;
	_loc5_ = 0;
	_loc6_ = AS3_NN(As3List *, FlxG_cameras)->length;
	while (_loc5_ < _loc6_) {
		FlxCamera_fade((FlxCamera *)(AS3_AS(any_to_inst((_t1 = FlxG_cameras, _t2 = _loc5_++, List_get(_t1, (int32_t)(_t2)))), FlxCamera)), param1, param2, param3, param4);
	}
}

void FlxG_unfade(void)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	As3List *_t1;
	uint32_t _t2;
	_loc1_ = 0;
	_loc2_ = AS3_NN(As3List *, FlxG_cameras)->length;
	while (_loc1_ < _loc2_) {
		FlxCamera_unfade((FlxCamera *)(AS3_AS(any_to_inst((_t1 = FlxG_cameras, _t2 = _loc1_++, List_get(_t1, (int32_t)(_t2)))), FlxCamera)));
	}
}

void FlxG_shake(Number param1, Number param2, Any param3, bool param4, uint32_t param5)
{
	uint32_t _loc6_ = 0;
	uint32_t _loc7_ = 0;
	As3List *_t1;
	uint32_t _t2;
	_loc6_ = 0;
	_loc7_ = AS3_NN(As3List *, FlxG_cameras)->length;
	while (_loc6_ < _loc7_) {
		FlxCamera_shake((FlxCamera *)(AS3_AS(any_to_inst((_t1 = FlxG_cameras, _t2 = _loc6_++, List_get(_t1, (int32_t)(_t2)))), FlxCamera)), param1, param2, param3, param4, param5);
	}
}

uint32_t FlxG_get_bgColor(void)
{
	if (FlxG_camera == NULL) {
		return 4278190080u;
	}
	return AS3_NN(FlxCamera *, FlxG_camera)->bgColor;
	return 0;
}

void FlxG_set_bgColor(uint32_t param1)
{
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	As3List *_t1;
	uint32_t _t2;
	_loc2_ = 0;
	_loc3_ = AS3_NN(As3List *, FlxG_cameras)->length;
	while (_loc2_ < _loc3_) {
		AS3_NN(FlxCamera *, (AS3_AS(any_to_inst((_t1 = FlxG_cameras, _t2 = _loc2_++, List_get(_t1, (int32_t)(_t2)))), FlxCamera)))->bgColor = param1;
	}
}

bool FlxG_overlap(FlxBasic *param1, FlxBasic *param2, Any param3, Any param4)
{
	FlxQuadTree *_loc5_ = NULL;
	bool _loc6_ = false;
	if (param1 == NULL) {
		param1 = (FlxBasic *)FlxG_get_state();
	}
	if (param2 == param1) {
		param2 = NULL;
	}
	FlxQuadTree_divisions = FlxG_worldDivisions;
	_loc5_ = FlxQuadTree_new(AS3_NN(FlxRect *, FlxG_worldBounds)->x, AS3_NN(FlxRect *, FlxG_worldBounds)->y, AS3_NN(FlxRect *, FlxG_worldBounds)->width, AS3_NN(FlxRect *, FlxG_worldBounds)->height, NULL);
	FlxQuadTree_load((FlxQuadTree *)_loc5_, param1, param2, param3, param4);
	_loc6_ = FlxQuadTree_execute((FlxQuadTree *)_loc5_);
	FlxQuadTree_destroy((FlxQuadTree *)_loc5_);
	return _loc6_;
	return false;
}

bool FlxG_collide(FlxBasic *param1, FlxBasic *param2, Any param3)
{
	return FlxG_overlap(param1, param2, param3, any_fn(NULL, (void *)FlxObject_separate));
	return false;
}

FlxBasic *FlxG_addPlugin(FlxBasic *param1)
{
	As3List *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	As3List *_t1;
	uint32_t _t2;
	_loc2_ = FlxG_plugins;
	_loc3_ = 0;
	_loc4_ = AS3_NN(As3List *, _loc2_)->length;
	while (_loc3_ < _loc4_) {
		if (as3_streq(any_to_str((_t1 = _loc2_, _t2 = _loc3_++, List_get(_t1, (int32_t)(_t2)))), FlxBasic_toString((FlxBasic *)param1))) {
			return param1;
		}
	}
	List_push(AS3_NN(As3List *, _loc2_), any_obj(param1));
	return param1;
	return NULL;
}

FlxBasic *FlxG_getPlugin(const void *param1)
{
	As3List *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	_loc2_ = FlxG_plugins;
	_loc3_ = 0;
	_loc4_ = AS3_NN(As3List *, _loc2_)->length;
	while (_loc3_ < _loc4_) {
		if (as3_is_value(List_get(_loc2_, (int32_t)(_loc3_)), any_classref(param1))) {
			return AS3_ITEM_TO(FlxBasic *, List_get(FlxG_plugins, (int32_t)(_loc3_)), List_getObj(FlxG_plugins, (int32_t)(_loc3_)), &FlxBasic_class);
		}
		_loc3_++;
	}
	return NULL;
	return NULL;
}

FlxBasic *FlxG_removePlugin(FlxBasic *param1)
{
	As3List *_loc2_ = NULL;
	Number _loc3_ = NAN;
	_loc2_ = FlxG_plugins;
	_loc3_ = (int32_t)(uint32_t)(((int64_t)(AS3_NN(As3List *, _loc2_)->length) - 1));
	while (_loc3_ >= 0) {
		if (any_eq(List_get(_loc2_, AS3_INT(_loc3_)), any_obj(param1))) {
			List_spliceDrop(AS3_NN(As3List *, _loc2_), AS3_INT(_loc3_), 1, NULL);
		}
		_loc3_--;
	}
	return param1;
	return NULL;
}

bool FlxG_removePluginType(const void *param1)
{
	bool _loc2_ = false;
	As3List *_loc3_ = NULL;
	Number _loc4_ = NAN;
	_loc2_ = false;
	_loc3_ = FlxG_plugins;
	_loc4_ = (int32_t)(uint32_t)(((int64_t)(AS3_NN(As3List *, _loc3_)->length) - 1));
	while (_loc4_ >= 0) {
		if (as3_is_value(List_get(_loc3_, AS3_INT(_loc4_)), any_classref(param1))) {
			List_spliceDrop(AS3_NN(As3List *, _loc3_), AS3_INT(_loc4_), 1, NULL);
			_loc2_ = true;
		}
		_loc4_--;
	}
	return _loc2_;
	return false;
}

void FlxG_init(FlxGame *param1, uint32_t param2, uint32_t param3, Number param4)
{
	const void *_t1;
	const void *_t2;
	const void *_t3;
	const void *_t4;
	const void *_t5;
	const void *_t6;
	const void *_t7;
	FlxG__game = param1;
	FlxG_width = param2;
	FlxG_height = param3;
	FlxG_mute = false;
	FlxG__volume = 0.5;
	_t1 = &FlxG_class, AS3_STORE_WB(FlxGroup *, FlxG_sounds, FlxGroup_new(0));
	FlxG_volumeHandler = any_obj(NULL);
	FlxG_clearBitmapCache();
	if (FlxG_flashGfxSprite == NULL) {
		FlxG_flashGfxSprite = Sprite_new();
		FlxG_flashGfx = Sprite_get_graphics(FlxG_flashGfxSprite);
	}
	FlxCamera_defaultZoom = param4;
	_t2 = &FlxG_class, AS3_STORE_WB(Rectangle *, FlxG__cameraRect, Rectangle_alloc(0, 0, 0, 0));
	_t3 = &FlxG_class, AS3_STORE_WB(As3List *, FlxG_cameras, List_new());
	FlxG_useBufferLocking = false;
	FlxG_plugins = List_new();
	FlxG_addPlugin((FlxBasic *)DebugPathDisplay_new());
	FlxG_addPlugin((FlxBasic *)TimerManager_new());
	_t4 = &FlxG_class, AS3_STORE_WB(Mouse *, FlxG_mouse, Mouse_new(AS3_NN(FlxGame *, FlxG__game)->_mouse));
	_t5 = &FlxG_class, AS3_STORE_WB(Keyboard *, FlxG_keys, Keyboard_new());
	FlxG_mobile = false;
	_t6 = &FlxG_class, AS3_STORE_WB(As3List *, FlxG_levels, List_new());
	_t7 = &FlxG_class, AS3_STORE_WB(As3List *, FlxG_scores, List_new());
	FlxG_visualDebug = false;
}

void FlxG_reset(void)
{
	DebugPathDisplay *_loc1_ = NULL;
	const void *_t1;
	const void *_t2;
	FlxG_clearBitmapCache();
	FlxG_resetInput();
	FlxG_destroySounds(true);
	List_setLength(FlxG_levels, 0, ANY_UNDEF);
	List_setLength(FlxG_scores, 0, ANY_UNDEF);
	FlxG_level = 0;
	FlxG_score = 0;
	FlxG_paused = false;
	FlxG_timeScale = 1;
	FlxG_elapsed = 0;
	_t1 = &FlxG_class, FlxG_globalSeed = Math_random();
	_t2 = &FlxG_class, AS3_STORE_WB(FlxRect *, FlxG_worldBounds, FlxRect_new((-10), (-10), (Number)(((int64_t)FlxG_width + 20)), (Number)(((int64_t)FlxG_height + 20))));
	FlxG_worldDivisions = 6;
	_loc1_ = AS3_AS((void *)FlxG_getPlugin(&DebugPathDisplay_class), DebugPathDisplay);
	if (_loc1_ != NULL) {
		DebugPathDisplay_clear((DebugPathDisplay *)_loc1_);
	}
}

void FlxG_updateInput(void)
{
	Input_update((Input *)FlxG_keys);
	if (!(AS3_NN(FlxGame *, FlxG__game)->_debuggerUp) || !(AS3_NN(FlxDebugger *, AS3_NN(FlxGame *, FlxG__game)->_debugger)->hasMouse)) {
		Mouse_update((Mouse *)FlxG_mouse, AS3_INT(DisplayObject_get_mouseX((DisplayObject *)FlxG__game)), AS3_INT(DisplayObject_get_mouseY((DisplayObject *)FlxG__game)));
	}
}

void FlxG_lockCameras(void)
{
	FlxCamera *_loc1_ = NULL;
	As3List *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	As3List *_t1;
	uint32_t _t2;
	_loc1_ = NULL;
	_loc2_ = FlxG_cameras;
	_loc3_ = 0;
	_loc4_ = AS3_NN(As3List *, _loc2_)->length;
	while (_loc3_ < _loc4_) {
		_loc1_ = AS3_AS(any_to_inst((_t1 = _loc2_, _t2 = _loc3_++, List_get(_t1, (int32_t)(_t2)))), FlxCamera);
		if (!((((_loc1_ == NULL) || !(AS3_NN(FlxCamera *, _loc1_)->exists)) || !(AS3_NN(FlxCamera *, _loc1_)->visible)))) {
			if (FlxG_useBufferLocking) {
				BitmapData_lock((BitmapData *)(AS3_NN(FlxCamera *, _loc1_)->buffer));
			}
			FlxCamera_fill((FlxCamera *)_loc1_, AS3_NN(FlxCamera *, _loc1_)->bgColor, true);
			AS3_NN(FlxSprite *, AS3_NN(FlxCamera *, _loc1_)->screen)->dirty = true;
		}
	}
}

void FlxG_unlockCameras(void)
{
	FlxCamera *_loc1_ = NULL;
	As3List *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	As3List *_t1;
	uint32_t _t2;
	_loc1_ = NULL;
	_loc2_ = FlxG_cameras;
	_loc3_ = 0;
	_loc4_ = AS3_NN(As3List *, _loc2_)->length;
	while (_loc3_ < _loc4_) {
		_loc1_ = AS3_AS(any_to_inst((_t1 = _loc2_, _t2 = _loc3_++, List_get(_t1, (int32_t)(_t2)))), FlxCamera);
		if (!((((_loc1_ == NULL) || !(AS3_NN(FlxCamera *, _loc1_)->exists)) || !(AS3_NN(FlxCamera *, _loc1_)->visible)))) {
			FlxCamera_drawFX((FlxCamera *)_loc1_);
			if (FlxG_useBufferLocking) {
				BitmapData_unlock((BitmapData *)(AS3_NN(FlxCamera *, _loc1_)->buffer), NULL);
			}
		}
	}
}

void FlxG_updateCameras(void)
{
	FlxCamera *_loc1_ = NULL;
	As3List *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	As3List *_t1;
	uint32_t _t2;
	_loc1_ = NULL;
	_loc2_ = FlxG_cameras;
	_loc3_ = 0;
	_loc4_ = AS3_NN(As3List *, _loc2_)->length;
	while (_loc3_ < _loc4_) {
		_loc1_ = AS3_AS(any_to_inst((_t1 = _loc2_, _t2 = _loc3_++, List_get(_t1, (int32_t)(_t2)))), FlxCamera);
		if ((_loc1_ != NULL) && AS3_NN(FlxCamera *, _loc1_)->exists) {
			if (AS3_NN(FlxCamera *, _loc1_)->active) {
				V_FlxBasic_update(_loc1_);
			}
			AS3_NN(Sprite *, AS3_NN(FlxCamera *, _loc1_)->_flashSprite)->x = (AS3_NN(FlxCamera *, _loc1_)->x + AS3_NN(FlxCamera *, _loc1_)->_flashOffsetX);
			AS3_NN(Sprite *, AS3_NN(FlxCamera *, _loc1_)->_flashSprite)->y = (AS3_NN(FlxCamera *, _loc1_)->y + AS3_NN(FlxCamera *, _loc1_)->_flashOffsetY);
			AS3_NN(Sprite *, AS3_NN(FlxCamera *, _loc1_)->_flashSprite)->visible = AS3_NN(FlxCamera *, _loc1_)->visible;
		}
	}
}

void FlxG_updatePlugins(void)
{
	FlxBasic *_loc1_ = NULL;
	As3List *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	As3List *_t1;
	uint32_t _t2;
	_loc1_ = NULL;
	_loc2_ = FlxG_plugins;
	_loc3_ = 0;
	_loc4_ = AS3_NN(As3List *, _loc2_)->length;
	while (_loc3_ < _loc4_) {
		_loc1_ = AS3_AS(any_to_inst((_t1 = _loc2_, _t2 = _loc3_++, List_get(_t1, (int32_t)(_t2)))), FlxBasic);
		if (AS3_NN(FlxBasic *, _loc1_)->exists && AS3_NN(FlxBasic *, _loc1_)->active) {
			V_FlxBasic_update(_loc1_);
		}
	}
}

void FlxG_drawPlugins(void)
{
	FlxBasic *_loc1_ = NULL;
	As3List *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	As3List *_t1;
	uint32_t _t2;
	_loc1_ = NULL;
	_loc2_ = FlxG_plugins;
	_loc3_ = 0;
	_loc4_ = AS3_NN(As3List *, _loc2_)->length;
	while (_loc3_ < _loc4_) {
		_loc1_ = AS3_AS(any_to_inst((_t1 = _loc2_, _t2 = _loc3_++, List_get(_t1, (int32_t)(_t2)))), FlxBasic);
		if (AS3_NN(FlxBasic *, _loc1_)->exists && AS3_NN(FlxBasic *, _loc1_)->visible) {
			V_FlxBasic_draw(_loc1_);
		}
	}
}

void FlxG_static_init(void)
{
}
