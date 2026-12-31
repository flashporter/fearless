/* Core.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx27; /* a dynamic access's site */
static As3DynSite _dx28; /* a dynamic access's site */
static As3DynSite _dx29; /* a dynamic access's site */
static As3DynSite _dx30; /* a dynamic access's site */
static As3DynSite _dx31; /* a dynamic access's site */
static As3DynSite _dx32; /* a dynamic access's site */
static As3DynSite _dx33; /* a dynamic access's site */
static As3DynSite _dx34; /* a dynamic access's site */
static As3DynSite _dx35; /* a dynamic access's site */
static As3DynSite _dx36; /* a dynamic access's site */
static As3DynSite _dx37; /* a dynamic access's site */
static As3DynSite _dx38; /* a dynamic access's site */
static As3DynSite _dx39; /* a dynamic access's site */
static As3DynSite _dx40; /* a dynamic access's site */
static As3DynSite _dx41; /* a dynamic access's site */
static As3DynSite _dx42; /* a dynamic access's site */
static As3DynSite _dx43; /* a dynamic access's site */
static As3DynSite _dx44; /* a dynamic access's site */
static As3DynSite _dx45; /* a dynamic access's site */
static As3DynSite _dx46; /* a dynamic access's site */
static As3DynSite _dx47; /* a dynamic access's site */

static Number Core__DisplayObject_get_x(void *self);
static Number Core__DisplayObject_get_y(void *self);
static Number Core__DisplayObject_get_z(void *self);
static Number Core__DisplayObject_get_rotationX(void *self);
static Number Core__DisplayObject_get_rotationY(void *self);
static Number Core__DisplayObject_get_rotationZ(void *self);
static Number Core__DisplayObject_get_scaleX(void *self);
static Number Core__DisplayObject_get_scaleY(void *self);
static Number Core__DisplayObject_get_scaleZ(void *self);

Girl *Core_girl;
Gen *Core_gen;
MedalHUD *Core_medhud;
ToolTip *Core_Tooltip;
uint32_t Core_Coins;
As3List *Core_Upgrades;
As3List *Core_Medals;
bool Core_TutorialON;
uint32_t Core_vDist;
uint32_t Core_vTime;
uint32_t Core_totalDist;
uint32_t Core_firstDist;
uint32_t Core_totalDeaths;
uint32_t Core_totalFox;
uint32_t Core_totalWolf;
uint32_t Core_totalBear;
uint32_t Core_totalFires;
uint32_t Core_totalMush;
uint32_t Core_totalObs;
bool Core_WonGame;
FlxSave *Core_file;
As3List *Core_music;
As3List *Core_sfx;
Core *Core_I;
ScoreBrowser *Core_MCscore;
MedalPopup *Core_MCmedal;
uint32_t Core_GameState = 0;
const void *Core_gDot_;
const void *Core_bMenu_;
const void *Core_bResults_;
const void *Core_gGirl_;
const void *Core_gGirlEars_;
const void *Core_gGirlSword_;
const void *Core_gGirlFight_;
const void *Core_gHP_;
const void *Core_gJumpObj_;
const void *Core_gEnemies_;
const void *Core_gDeath_;
const void *Core_gCoins_;
const void *Core_gBigSword_;
const void *Core_gBigCursor_;
const void *Core_gBigRange_;
const void *Core_gBubble_;
const void *Core_bf1_;
const void *Core_bf2_;
const void *Core_bf3_;
const void *Core_bf4_;
const void *Core_bf5_;
const void *Core_bRetro_;
const void *Core_mBkg_;
const void *Core_mFrg_;
const void *Core_mHouse_;
const void *Core_mFogL_;
const void *Core_mFogR_;
const void *Core_mTitle_;
const void *Core_mStripe_;
const void *Core_eAnim_;
const void *Core_eField_;
const void *Core_eRainbow_;
const void *Core_eSpark_;
const void *Core_eStar_;
const void *Core_ecPink_;
const void *Core_ecWhite_;
const void *Core_credMusic_;
const void *Core_credWWW_;
const void *Core_credFB_;
const void *Core_resRuler_;
const void *Core_resClock_;
const void *Core_resMochi_;
const void *Core_resFox_;
const void *Core_resWolf_;
const void *Core_resBear_;
const void *Core_bMed1_;
const void *Core_bMed2_;
const void *Core_btnMute_;
const void *Core_tMark_;
const void *Core_tStart_;
const void *Core_tMedals_;
const void *Core_tUpBig_;
const void *Core_tOptions_;
const void *Core_tCredits_;
const void *Core_tTryAgain_;
const void *Core_tUpgrades_;
const void *Core_tBTM_;
const void *Core_tBack_;
const void *Core_tYes_;
const void *Core_tNo_;
const void *Core_tAYS_;
const void *Core_tYWU_;
const void *Core_tTNIO_;
const void *Core_tGNST_;
const void *Core_tAtk_;
const void *Core_bPause_;
const void *Core_gMedals_;
As3List *Core_TutTxt;
As3List *Core_MedNames;
As3List *Core_MedTips;
As3List *Core__m;
As3List *Core_UpDesc;
As3List *Core_Costs;
As3List *Core_jct;
As3List *Core_jht;
As3List *Core_jrt;
Number Core_Speed = 4;
uint32_t Core_Quality = 1;
bool Core_RetroON = true;
const char *Core_kJump = "Z";
const char *Core_kAtk = "X";
uint32_t Core_iJump = 90;
uint32_t Core_iAtk = 88;
const void *Core_musicMenu_;
const void *Core_musicMain_;
const void *Core_sfxMedal_;
const void *Core_sfxHurt_;
const void *Core_sfxSword_;
const void *Core_sfxDeath_;
const void *Core_sfxBurn_;
const void *Core_sfxEndPop_;
const void *Core_sfxCoin_;
const void *Core_sfxJump1_;
const void *Core_sfxJump2_;
const void *Core_sfxJump3_;
uint32_t Core_ngInit = 0;

static const GameVT Core_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.FlxGame_create = (void *)Core_create,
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
	.DisplayObject_get_x = (void *)Core__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)Core__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)Core__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)Core__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)Core__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)Core__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)Core__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)Core__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)Core__DisplayObject_get_scaleZ,
};
static const As3GcRef Core_gcRefs[] = {
	{(uint16_t)offsetof(Core, _listeners), 1},
	{(uint16_t)offsetof(Core, _dispatchTarget), 1},
	{(uint16_t)offsetof(Core, name), 0},
	{(uint16_t)offsetof(Core, _mask), 0},
	{(uint16_t)offsetof(Core, _maskOwner), 0},
	{(uint16_t)offsetof(Core, _parent), 0},
	{(uint16_t)offsetof(Core, loadedBy), 0},
	{(uint16_t)offsetof(Core, blendMode), 0},
	{(uint16_t)offsetof(Core, ownFilters), 0},
	{(uint16_t)offsetof(Core, scrollRect), 0},
	{(uint16_t)offsetof(Core, opaqueBackground), 1},
	{(uint16_t)offsetof(Core, accessibilityProperties), 1},
	{(uint16_t)offsetof(Core, scale9Grid), 0},
	{(uint16_t)offsetof(Core, _clipBd), 0},
	{(uint16_t)offsetof(Core, _filterBd), 0},
	{(uint16_t)offsetof(Core, _filterSrcBd), 0},
	{(uint16_t)offsetof(Core, _filterLocBd), 0},
	{(uint16_t)offsetof(Core, _cacheBd), 0},
	{(uint16_t)offsetof(Core, _ct), 0},
	{(uint16_t)offsetof(Core, _hitBox), 0},
	{(uint16_t)offsetof(Core, holder), 0},
	{(uint16_t)offsetof(Core, focusRect), 1},
	{(uint16_t)offsetof(Core, contextMenu), 1},
	{(uint16_t)offsetof(Core, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Core, _children), 0},
	{(uint16_t)offsetof(Core, _outline), 0},
	{(uint16_t)offsetof(Core, _still), 0},
	{(uint16_t)offsetof(Core, hitArea), 0},
	{(uint16_t)offsetof(Core, _soundTransform), 0},
	{(uint16_t)offsetof(Core, _graphics), 0},
	{(uint16_t)offsetof(Core, _dropTarget), 0},
	{(uint16_t)offsetof(Core, junk), 0},
	{(uint16_t)offsetof(Core, SndBeep), 0},
	{(uint16_t)offsetof(Core, ImgLogo), 0},
	{(uint16_t)offsetof(Core, PauseTxt), 0},
	{(uint16_t)offsetof(Core, _state), 0},
	{(uint16_t)offsetof(Core, _mouse), 0},
	{(uint16_t)offsetof(Core, _iState), 0},
	{(uint16_t)offsetof(Core, _requestedState), 0},
	{(uint16_t)offsetof(Core, _focus), 0},
	{(uint16_t)offsetof(Core, _soundTray), 0},
	{(uint16_t)offsetof(Core, _soundTrayBars), 0},
	{(uint16_t)offsetof(Core, _debugger), 0},
	{(uint16_t)offsetof(Core, _replay), 0},
	{(uint16_t)offsetof(Core, _replayCancelKeys), 0},
	{(uint16_t)offsetof(Core, _replayCallback), 1},
};
const As3Class Core_class = {
	"Core", &FlxGame_class, (void *(*)(void))Core_new,
	.gvt = &Core_gvt,
	.gcRefs = Core_gcRefs,
	.gcRefCount = 46,
};

Core *Core_new(void)
{
	if (!Core_inited)
		Core_static_init();
	Core *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Core_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	AS3_STORE_FIELD(const char *, self, self->junk, "FlxGame_junk");
	self->_soundTrayTimer = NAN;
	AS3_STORE_WB_ANY(self->_replayCallback, ANY_NULL);
	Core_ctor(self);
	return self;
}

void Core_ctor(Core *self)
{
	Core_Init();
	Core_I = self;
	SUPER(FlxGame_ctor((FlxGame *)self, 350, 180, &EscapeState_class, 2, 30, 30, true));
}

Number Core_Jumps(void)
{
	return any_to_num(List_index_in(&Core_class, Core_jct, List_get(Core_Upgrades, 2)));
	return NAN;
}

Number Core_JumpHt(void)
{
	return any_to_num(List_index_in(&Core_class, Core_jht, List_get(Core_Upgrades, 2)));
	return NAN;
}

Number Core_JumpRate(void)
{
	return any_to_num(List_index_in(&Core_class, Core_jrt, List_get(Core_Upgrades, 2)));
	return NAN;
}

void Core_ToggleMute(void)
{
	FlxG_mute = !FlxG_mute;
	if (!any_is_null(FlxG_volumeHandler)) {
		any_callv(FlxG_volumeHandler, 1, (Any[]){any_num((FlxG_mute ? 0 : FlxG_get_volume()))});
	}
}

void Core_SetJumpKey(uint32_t param1, bool param2)
{
	if (((int64_t)param1 < (int64_t)32) || (param1 == Core_iJump)) {
		return;
	}
	if (param2 && (param1 == Core_iAtk)) {
		Core_SetAtkKey(Core_iJump, false);
	}
	Core_iJump = param1;
	Core_kJump = Keyboard_strAtIx((Keyboard *)FlxG_keys, param1, false);
}

void Core_SetAtkKey(uint32_t param1, bool param2)
{
	if (((int64_t)param1 < (int64_t)32) || (param1 == Core_iAtk)) {
		return;
	}
	if (param2 && (param1 == Core_iJump)) {
		Core_SetJumpKey(Core_iAtk, false);
	}
	Core_iAtk = param1;
	Core_kAtk = Keyboard_strAtIx((Keyboard *)FlxG_keys, param1, false);
}

int32_t Core_GetValidSetKey(void)
{
	int32_t _loc1_ = 0;
	const char *_loc2_ = NULL;
	_loc1_ = 0;
	_loc2_ = NULL;
	_loc1_ = 32;
	while (true) {
		_loc1_ = Input_anyJust((Input *)FlxG_keys, AS3_UINT(_loc1_));
		if (_loc1_ <= 0) {
			break;
		}
		if ((NULL != (_loc2_ = Keyboard_strAtIx((Keyboard *)FlxG_keys, AS3_UINT(_loc1_), true))) && (as3_strlen(AS3_NN(const char *, _loc2_)) == 1)) {
			return _loc1_;
		}
		_loc1_++;
	}
	return (-1);
	return 0;
}

void Core_AwardMedal(uint32_t param1)
{
	if (any_to_bool(List_getU(Core_Medals, param1))) {
		return;
	}
	List_setU(Core_Medals, param1, any_bool(true));
	MedalHUD_Award((MedalHUD *)Core_medhud, param1);
	if (!(any_to_bool(List_get(Core_Medals, 3)))) {
		Core_AwardMedal(3);
	}
	if ((int64_t)param1 == (int64_t)3) {
		(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_delayedCall(0.5, any_fn(NULL, (void *)Core_Play), LIST_NUMS(0), false);
	} else {
		Core_Play(0, true);
	}
}

void Core_LoadDefaults(void)
{
	Number _t1;
	Number _t2;
	Number _t3;
	Number _t4;
	Number _t5;
	Number _t6;
	Number _t7;
	Number _t8;
	Core_Coins = 0;
	Core_Upgrades = LIST_NUMS(0, 0, 0, 0, 0);
	Core_Medals = LIST(any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false));
	Core_vDist = AS3_UINT((_t1 = 0, Core_vTime = AS3_UINT(_t1), _t1));
	Core_TutorialON = true;
	Core_totalDist = AS3_UINT((_t6 = (_t5 = (_t4 = (_t3 = (_t2 = 0, Core_totalBear = AS3_UINT(_t2), _t2), Core_totalWolf = AS3_UINT(_t3), _t3), Core_totalFox = AS3_UINT(_t4), _t4), Core_totalDeaths = AS3_UINT(_t5), _t5), Core_firstDist = AS3_UINT(_t6), _t6));
	Core_totalFires = AS3_UINT((_t8 = (_t7 = 0, Core_totalObs = AS3_UINT(_t7), _t7), Core_totalMush = AS3_UINT(_t8), _t8));
	Core_WonGame = false;
}

void Core_Load(void)
{
	Core_Coins = AS3_UINT(any_to_num(dyn_get_site(&_dx1, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "Coins")));
	Core_Upgrades = ((As3List *)any_to_obj(dyn_callv_site(&_dx3, &Core_class, dyn_get_site(&_dx2, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "Upgrades"), "slice", 0, NULL)));
	Core_Medals = ((As3List *)any_to_obj(dyn_callv_site(&_dx5, &Core_class, dyn_get_site(&_dx4, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "Medals"), "slice", 0, NULL)));
	Core_vDist = AS3_UINT(any_to_num(dyn_get_site(&_dx6, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "vDist")));
	Core_vTime = AS3_UINT(any_to_num(dyn_get_site(&_dx7, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "vTime")));
	Core_totalDist = AS3_UINT(any_to_num(dyn_get_site(&_dx8, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "totalDist")));
	Core_firstDist = AS3_UINT(any_to_num(dyn_get_site(&_dx9, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "firstDist")));
	Core_totalDeaths = AS3_UINT(any_to_num(dyn_get_site(&_dx10, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "totalDeaths")));
	Core_totalFox = AS3_UINT(any_to_num(dyn_get_site(&_dx11, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "totalFox")));
	Core_totalWolf = AS3_UINT(any_to_num(dyn_get_site(&_dx12, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "totalWolf")));
	Core_totalBear = AS3_UINT(any_to_num(dyn_get_site(&_dx13, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "totalBear")));
	Core_totalFires = AS3_UINT(any_to_num(dyn_get_site(&_dx14, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "totalFires")));
	Core_totalMush = AS3_UINT(any_to_num(dyn_get_site(&_dx15, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "totalMush")));
	Core_totalObs = AS3_UINT(any_to_num(dyn_get_site(&_dx16, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "totalObs")));
	Core_WonGame = dyn_bool_site(&_dx17, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "WonGame");
	Core_Quality = AS3_UINT(any_to_num(dyn_index_in(&Core_class, dyn_get_site(&_dx18, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "Options"), any_num(0))));
	Core_RetroON = any_to_bool(dyn_index_in(&Core_class, dyn_get_site(&_dx19, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "Options"), any_num(1)));
	Core_iJump = AS3_UINT(any_to_num(dyn_index_in(&Core_class, dyn_get_site(&_dx20, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "Options"), any_num(2))));
	Core_iAtk = AS3_UINT(any_to_num(dyn_index_in(&Core_class, dyn_get_site(&_dx21, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "Options"), any_num(3))));
	Core_TutorialON = any_to_bool(dyn_index_in(&Core_class, dyn_get_site(&_dx22, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "Options"), any_num(4)));
}

void Core_Save(void)
{
	Any _t1;
	Any _t2;
	dyn_set_site(&_dx23, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "Coins", any_num(Core_Coins));
	_t1 = AS3_NN(FlxSave *, Core_file)->data, dyn_set_site(&_dx24, &Core_class, _t1, "Upgrades", any_obj(List_slice(AS3_NN(As3List *, Core_Upgrades), 0, 16777215)));
	_t2 = AS3_NN(FlxSave *, Core_file)->data, dyn_set_site(&_dx25, &Core_class, _t2, "Medals", any_obj(List_slice(AS3_NN(As3List *, Core_Medals), 0, 16777215)));
	dyn_set_site(&_dx26, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "vDist", any_num(Core_vDist));
	dyn_set_site(&_dx27, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "vTime", any_num(Core_vTime));
	dyn_set_site(&_dx28, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "totalDist", any_num(Core_totalDist));
	dyn_set_site(&_dx29, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "firstDist", any_num(Core_firstDist));
	dyn_set_site(&_dx30, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "totalDeaths", any_num(Core_totalDeaths));
	dyn_set_site(&_dx31, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "totalFox", any_num(Core_totalFox));
	dyn_set_site(&_dx32, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "totalWolf", any_num(Core_totalWolf));
	dyn_set_site(&_dx33, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "totalBear", any_num(Core_totalBear));
	dyn_set_site(&_dx34, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "totalFires", any_num(Core_totalFires));
	dyn_set_site(&_dx35, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "totalMush", any_num(Core_totalMush));
	dyn_set_site(&_dx36, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "totalObs", any_num(Core_totalObs));
	dyn_set_site(&_dx37, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "WonGame", any_bool(Core_WonGame));
	dyn_set_site(&_dx38, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "Options", any_obj(LIST(any_num(Core_Quality), any_bool(Core_RetroON), any_num(Core_iJump), any_num(Core_iAtk), any_bool(Core_TutorialON))));
	FlxSave_flush((FlxSave *)Core_file, 0, any_obj(NULL));
}

void Core_Play(uint32_t param1, bool param2)
{
	dyn_callv_site(&_dx39, &Core_class, List_getU(Core_sfx, param1), "play", 1, (Any[]){any_bool(param2)});
}

void Core_Init(void)
{
	TweenPlugin_activate(LIST(any_class(&HexColorsAPlugin_class)));
	Core_music = LIST(any_classref(Core_musicMenu_), any_classref(Core_musicMain_));
	Core_file = FlxSave_new();
	if (!(FlxSave_bind((FlxSave *)Core_file, "ab_fearless_save")) || any_eq(dyn_get_site(&_dx40, &Core_class, AS3_NN(FlxSave *, Core_file)->data, "Medals"), ANY_UNDEF)) {
		Core_LoadDefaults();
	} else {
		Core_Load();
	}
}

void Core_poststateload(void)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	Any _t1;
	Any _t2;
	Any _t3;
	Any _t4;
	Any _t5;
	Any _t6;
	Any _t7;
	Any _t8;
	Any _t9;
	Any _t10;
	Any _t11;
	_loc1_ = Core_iJump;
	_loc2_ = Core_iAtk;
	Core_iJump = 90;
	Core_iAtk = 88;
	Core_SetJumpKey(_loc1_, true);
	Core_SetAtkKey(_loc2_, true);
	Core_sfx = (_t1 = any_obj(FlxG_loadSound(Core_sfxMedal_, 1, false, false, false, NULL)), _t2 = any_obj(FlxG_loadSound(Core_sfxHurt_, 1, false, false, false, NULL)), _t3 = any_obj(FlxG_loadSound(Core_sfxSword_, 1, false, false, false, NULL)), _t4 = any_obj(FlxG_loadSound(Core_sfxDeath_, 1, false, false, false, NULL)), _t5 = any_obj(FlxG_loadSound(Core_sfxBurn_, 1, false, false, false, NULL)), _t6 = any_obj(FlxG_loadSound(Core_sfxEndPop_, 1, false, false, false, NULL)), _t7 = any_obj(FlxG_loadSound(Core_sfxCoin_, 1, false, false, false, NULL)), _t8 = any_obj(FlxG_loadSound(Core_sfxJump1_, 1, false, false, false, NULL)), _t9 = any_obj(FlxG_loadSound(Core_sfxJump2_, 1, false, false, false, NULL)), LIST(_t1, _t2, _t3, _t4, _t5, _t6, _t7, _t8, _t9, any_obj(FlxG_loadSound(Core_sfxJump3_, 1, false, false, false, NULL))));
	dyn_set_site(&_dx41, &Core_class, List_get(Core_sfx, 0), "volume", any_num(0.9));
	dyn_set_site(&_dx42, &Core_class, List_get(Core_sfx, 2), "volume", any_num(0.6));
	dyn_set_site(&_dx43, &Core_class, List_get(Core_sfx, 4), "volume", any_num(0.8));
	dyn_set_site(&_dx44, &Core_class, List_get(Core_sfx, 6), "volume", any_num(0.5));
	_t10 = List_get(Core_sfx, 7), dyn_set_site(&_dx47, &Core_class, _t10, "volume", (_t11 = List_get(Core_sfx, 8), dyn_set_site(&_dx46, &Core_class, _t11, "volume", dyn_set_site(&_dx45, &Core_class, List_get(Core_sfx, 9), "volume", any_num(0.5)))));
}

void Core_NGReport(void)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	_loc1_ = 0;
	_loc2_ = 0;
	_loc3_ = 0;
	if ((int64_t)Core_ngInit >= (int64_t)3) {
		_loc2_ = 0;
		_loc3_ = 0;
		_loc1_ = 0;
		while (_loc1_ < List_length(AS3_NN(As3List *, Core_Upgrades))) {
			_loc2_ = AS3_UINT(any_to_num(any_add(any_num(_loc2_), List_getU(Core_Upgrades, _loc1_))));
			_loc1_++;
		}
		_loc1_ = 0;
		while (_loc1_ < List_length(AS3_NN(As3List *, Core_Medals))) {
			if (any_to_bool(List_getU(Core_Medals, _loc1_))) {
				_loc3_++;
			}
			_loc1_++;
		}
		(API_inited ? (void)0 : API_static_init()), API_postScore("Distance", ((Number)Core_vDist * 100), NULL);
		(API_inited ? (void)0 : API_static_init()), API_postScore("Flawless", ((Number)Core_vTime * 1000), NULL);
		if ((int64_t)Core_totalFox >= (int64_t)20) {
			(API_inited ? (void)0 : API_static_init()), API_unlockMedal("Out Fox");
		}
		if ((int64_t)_loc2_ >= (int64_t)21) {
			(API_inited ? (void)0 : API_static_init()), API_unlockMedal("All of the Things");
		}
		if ((int64_t)Core_vDist >= (int64_t)500) {
			(API_inited ? (void)0 : API_static_init()), API_unlockMedal("The Grass is Greener");
		}
		if (Core_WonGame) {
			(API_inited ? (void)0 : API_static_init()), API_unlockMedal("Sweet Dreams");
			if ((int64_t)Core_Coins < (int64_t)20) {
				(API_inited ? (void)0 : API_static_init()), API_unlockMedal("Nightmare Game");
			}
		}
	}
}

void Core_NGAPIInit(void)
{
	if ((int64_t)Core_ngInit > (int64_t)0) {
		return;
	}
	Core_ngInit = 1;
	(API_inited ? (void)0 : API_static_init()), API_addEventListener(APIEvent_API_CONNECTED, any_fn(NULL, (void *)Core_evNGConnected), 0, true);
	(API_inited ? (void)0 : API_static_init()), API_connect((DisplayObject *)FlxG_get_stage(), "36450:qhzs5kZW", "sbUWKQ7FeDvqc4pCMld5H9R1n7dEnytX", "1.5");
}

void Core_evNGConnected(APIEvent *param1)
{
	Core_ngInit = AS3_UINT((APIEvent_get_success(param1) ? 3 : 2));
}

void Core_closeScores(void)
{
	as3_shown_bool(&AS3_NN(ScoreBrowser *, Core_MCscore)->visible, offsetof(ScoreBrowser, visible), false);
}

void Core_ScoreShowDist(void)
{
	Core_closeScores();
	AS3_STORE_FIELD(const char *, AS3_NN(ScoreBrowser *, Core_MCscore), AS3_NN(ScoreBrowser *, Core_MCscore)->scoreBoardName, "Distance");
	ScoreBrowser_loadScores((ScoreBrowser *)Core_MCscore);
	as3_shown_bool(&AS3_NN(ScoreBrowser *, Core_MCscore)->visible, offsetof(ScoreBrowser, visible), true);
}

void Core_ScoreShowTime(void)
{
	Core_closeScores();
	AS3_STORE_FIELD(const char *, AS3_NN(ScoreBrowser *, Core_MCscore), AS3_NN(ScoreBrowser *, Core_MCscore)->scoreBoardName, "Flawless");
	ScoreBrowser_loadScores((ScoreBrowser *)Core_MCscore);
	as3_shown_bool(&AS3_NN(ScoreBrowser *, Core_MCscore)->visible, offsetof(ScoreBrowser, visible), true);
}

uint32_t Core_totalms(void)
{
	return AS3_NN(Core *, Core_I)->_total;
	return 0;
}

void Core_create(Core *self, Event *param1)
{
	AS3_SELF(self);
	SUPER(FlxGame_create((FlxGame *)self, param1));
	Core_NGAPIInit();
	Core_MCscore = ScoreBrowser_new();
	AS3_STORE_FIELD(const char *, AS3_NN(ScoreBrowser *, Core_MCscore), AS3_NN(ScoreBrowser *, Core_MCscore)->period, ScoreBoard_ALL_TIME);
	as3_shown_num(&AS3_NN(ScoreBrowser *, Core_MCscore)->x, offsetof(ScoreBrowser, x), 51);
	as3_shown_num(&AS3_NN(ScoreBrowser *, Core_MCscore)->y, offsetof(ScoreBrowser, y), 6);
	as3_shown_bool(&AS3_NN(ScoreBrowser *, Core_MCscore)->visible, offsetof(ScoreBrowser, visible), false);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)(FlxG_get_stage()), (DisplayObject *)Core_MCscore);
}

bool Core_inited;
void Core_static_init(void)
{
	if (Core_inited)
		return;
	Core_inited = true;
	FlxGame_static_init();
	Core_gDot_ = &Core_gDot_class;
	Core_bMenu_ = &Core_bMenu_class;
	Core_bResults_ = &Core_bResults_class;
	Core_gGirl_ = &Core_gGirl_class;
	Core_gGirlEars_ = &Core_gGirlEars_class;
	Core_gGirlSword_ = &Core_gGirlSword_class;
	Core_gGirlFight_ = &Core_gGirlFight_class;
	Core_gHP_ = &Core_gHP_class;
	Core_gJumpObj_ = &Core_gJumpObj_class;
	Core_gEnemies_ = &Core_gEnemies_class;
	Core_gDeath_ = &Core_gDeath_class;
	Core_gCoins_ = &Core_gCoins_class;
	Core_gBigSword_ = &Core_gBigSword_class;
	Core_gBigCursor_ = &Core_gBigCursor_class;
	Core_gBigRange_ = &Core_gBigRange_class;
	Core_gBubble_ = &Core_gBubble_class;
	Core_bf1_ = &Core_bf1_class;
	Core_bf2_ = &Core_bf2_class;
	Core_bf3_ = &Core_bf3_class;
	Core_bf4_ = &Core_bf4_class;
	Core_bf5_ = &Core_bf5_class;
	Core_bRetro_ = &Core_bRetro_class;
	Core_mBkg_ = &Core_mBkg_class;
	Core_mFrg_ = &Core_mFrg_class;
	Core_mHouse_ = &Core_mHouse_class;
	Core_mFogL_ = &Core_mFogL_class;
	Core_mFogR_ = &Core_mFogR_class;
	Core_mTitle_ = &Core_mTitle_class;
	Core_mStripe_ = &Core_mStripe_class;
	Core_eAnim_ = &Core_eAnim_class;
	Core_eField_ = &Core_eField_class;
	Core_eRainbow_ = &Core_eRainbow_class;
	Core_eSpark_ = &Core_eSpark_class;
	Core_eStar_ = &Core_eStar_class;
	Core_ecPink_ = &Core_ecPink_class;
	Core_ecWhite_ = &Core_ecWhite_class;
	Core_credMusic_ = &Core_credMusic_class;
	Core_credWWW_ = &Core_credWWW_class;
	Core_credFB_ = &Core_credFB_class;
	Core_resRuler_ = &Core_resRuler_class;
	Core_resClock_ = &Core_resClock_class;
	Core_resMochi_ = &Core_resMochi_class;
	Core_resFox_ = &Core_resFox_class;
	Core_resWolf_ = &Core_resWolf_class;
	Core_resBear_ = &Core_resBear_class;
	Core_bMed1_ = &Core_bMed1_class;
	Core_bMed2_ = &Core_bMed2_class;
	Core_btnMute_ = &Core_btnMute_class;
	Core_tMark_ = &Core_tMark_class;
	Core_tStart_ = &Core_tStart_class;
	Core_tMedals_ = &Core_tMedals_class;
	Core_tUpBig_ = &Core_tUpBig_class;
	Core_tOptions_ = &Core_tOptions_class;
	Core_tCredits_ = &Core_tCredits_class;
	Core_tTryAgain_ = &Core_tTryAgain_class;
	Core_tUpgrades_ = &Core_tUpgrades_class;
	Core_tBTM_ = &Core_tBTM_class;
	Core_tBack_ = &Core_tBack_class;
	Core_tYes_ = &Core_tYes_class;
	Core_tNo_ = &Core_tNo_class;
	Core_tAYS_ = &Core_tAYS_class;
	Core_tYWU_ = &Core_tYWU_class;
	Core_tTNIO_ = &Core_tTNIO_class;
	Core_tGNST_ = &Core_tGNST_class;
	Core_tAtk_ = &Core_tAtk_class;
	Core_bPause_ = &Core_bPause_class;
	Core_gMedals_ = &Core_gMedals_class;
	Core_TutTxt = LIST(any_obj(LIST(any_str("Every night the same dream."), any_str("I am running in a forest."), any_str("Chased by death."))), any_obj(LIST(any_str("The forest is unsettling."), any_str("It fights back against me."), any_str("Why is it so angry?"))), any_obj(LIST(any_str("I must outrun death."), any_str("To break the cycle."), any_str("This is only a dream."), any_str("So I can get stronger."))));
	Core_MedNames = LIST(any_str("Death Dodger"), any_str("Recurring Nightmares"), any_str("The Grass is Greener"), any_str("The Hardest One"), any_str("If You Can't Beat Em..."), any_str("All of the Things"), any_str("Traumatized"), any_str("Fighting Back"), any_str("Master of Suspense"), any_str("Trouble with Truffles"), any_str("Like a Badger Badger"), any_str("Mushroom Cloud"), any_str("Out Fox"), any_str("Over the Moon"), any_str("With her Bear Hands"), any_str("How Could You?"), any_str("You're NOT on Fire!"), any_str("Sunshine"), any_str("Collector"), any_str("Hoarder"), any_str("All of the Money"), any_str("Pacifist"), any_str("Friend to Nature"), any_str("Squat Thrusts"), any_str("Rhythm"), any_str("Flow Ninja"), any_str("Inception"));
	Core_MedTips = LIST(any_str("run 100m far"), any_str("run 666m total"), any_str("run 500m far"), any_str("win a medal"), any_str("buy the fox ears"), any_str("buy all upgrades"), any_str("die 10 times"), any_str("travel twice as far as your first run"), any_str("recover from near death to full health"), any_str("only take damage from mushrooms"), any_str("jump over 100 mushrooms total"), any_str("jump over 500 obstacles total"), any_str("pop 20 foxes"), any_str("pop 15 wolves"), any_str("pop 10 bears"), any_str("hurt an innocent bunny"), any_str("safely run past 100 fires"), any_str("beat the nightmare"), any_str("get 15 dream coins in one run"), any_str("get 300 dream coins in your bank"), any_str("get 150 coins in one run"), any_str("jump over an enemy"), any_str("jump over every kind of animal"), any_str("jump off the screen"), any_str("run 20s flawlessly"), any_str("run 60s flawlessly"), any_str("run 120s flawlessly"));
	Core__m = LIST_NUMS(100, 666, 500, 0, 0, 21, 10, 0, 0.5, 0, 100, 500, 20, 15, 10, 0, 100, 26, 15, 300, 150, 0, 0, (-14), 20, 60, 120);
	Core_UpDesc = LIST(any_obj(LIST(any_str("recover health slowly"), any_str("recover health faster"), any_str("recover health faster"), any_str("recover health faster"), any_str("recover health faster"))), any_obj(LIST(any_str("gain half a heart"), any_str("gain half a heart"), any_str("gain half a heart"), any_str("gain half a heart"), any_str("gain half a heart"))), any_obj(LIST(any_str("jump higher"), any_str("jump higher"), any_str("double jump"), any_str("jump higher"), any_str("triple jump!"))), any_obj(LIST(any_str("better sword aim"), any_str("better sword aim"), any_str("better sword aim"), any_str("better sword aim"), any_str("better sword aim"))), any_obj(LIST(any_str("foxes won't attack you!"))));
	Core_Costs = LIST(any_obj(LIST_NUMS(5, 10, 20, 50, 100)), any_obj(LIST_NUMS(5, 10, 20, 50, 100)), any_obj(LIST_NUMS(5, 10, 20, 50, 100)), any_obj(LIST_NUMS(5, 10, 20, 50, 100)), any_obj(LIST_NUMS(200)));
	Core_jct = LIST_NUMS(1, 1, 1, 2, 2, 3);
	Core_jht = LIST_NUMS((-140), (-160), (-180), (-180), (-200), (-200));
	Core_jrt = LIST_NUMS(((Number)((Number)16 / 30) / 11), ((Number)((Number)18 / 30) / 11), ((Number)((Number)21 / 30) / 11), ((Number)((Number)21 / 30) / 11), ((Number)((Number)24 / 30) / 11), ((Number)((Number)24 / 30) / 11));
	Core_musicMenu_ = &Core_musicMenu_class;
	Core_musicMain_ = &Core_musicMain_class;
	Core_sfxMedal_ = &Core_sfxMedal_class;
	Core_sfxHurt_ = &Core_sfxHurt_class;
	Core_sfxSword_ = &Core_sfxSword_class;
	Core_sfxDeath_ = &Core_sfxDeath_class;
	Core_sfxBurn_ = &Core_sfxBurn_class;
	Core_sfxEndPop_ = &Core_sfxEndPop_class;
	Core_sfxCoin_ = &Core_sfxCoin_class;
	Core_sfxJump1_ = &Core_sfxJump1_class;
	Core_sfxJump2_ = &Core_sfxJump2_class;
	Core_sfxJump3_ = &Core_sfxJump3_class;
}

static Number Core__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number Core__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number Core__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number Core__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number Core__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number Core__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number Core__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number Core__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number Core__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
