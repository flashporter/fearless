/* EscapeState.as (translated by as2c: do not edit, fix the tool) */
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

static const GameVT EscapeState_gvt = {
	.FlxBasic_destroy = (void *)EscapeState_destroy,
	.FlxBasic_preUpdate = (void *)FlxGroup_preUpdate,
	.FlxBasic_update = (void *)EscapeState_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)EscapeState_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxGroup_kill,
	.FlxState_create = (void *)EscapeState_create,
};
static const As3GcRef EscapeState_gcRefs[] = {
	{(uint16_t)offsetof(EscapeState, cameras), 0},
	{(uint16_t)offsetof(EscapeState, members), 0},
	{(uint16_t)offsetof(EscapeState, _sortIndex), 0},
	{(uint16_t)offsetof(EscapeState, mpos), 0},
	{(uint16_t)offsetof(EscapeState, gmenu), 0},
	{(uint16_t)offsetof(EscapeState, ggame), 0},
	{(uint16_t)offsetof(EscapeState, ggood), 0},
	{(uint16_t)offsetof(EscapeState, medhud), 0},
	{(uint16_t)offsetof(EscapeState, mbkg), 0},
	{(uint16_t)offsetof(EscapeState, mfrg), 0},
	{(uint16_t)offsetof(EscapeState, mhouse), 0},
	{(uint16_t)offsetof(EscapeState, hanim), 0},
	{(uint16_t)offsetof(EscapeState, mlfog), 0},
	{(uint16_t)offsetof(EscapeState, mrfog), 0},
	{(uint16_t)offsetof(EscapeState, mtitle), 0},
	{(uint16_t)offsetof(EscapeState, mstart), 0},
	{(uint16_t)offsetof(EscapeState, mml), 0},
	{(uint16_t)offsetof(EscapeState, mmr), 0},
	{(uint16_t)offsetof(EscapeState, msrect), 0},
	{(uint16_t)offsetof(EscapeState, mstripe), 0},
	{(uint16_t)offsetof(EscapeState, garr), 0},
	{(uint16_t)offsetof(EscapeState, gmedals), 0},
	{(uint16_t)offsetof(EscapeState, gupgrades), 0},
	{(uint16_t)offsetof(EscapeState, goptions), 0},
	{(uint16_t)offsetof(EscapeState, gcredits), 0},
	{(uint16_t)offsetof(EscapeState, gresults), 0},
	{(uint16_t)offsetof(EscapeState, m1pg), 0},
	{(uint16_t)offsetof(EscapeState, m2pg), 0},
	{(uint16_t)offsetof(EscapeState, m3pg), 0},
	{(uint16_t)offsetof(EscapeState, oq1), 0},
	{(uint16_t)offsetof(EscapeState, oq2), 0},
	{(uint16_t)offsetof(EscapeState, oq3), 0},
	{(uint16_t)offsetof(EscapeState, oret), 0},
	{(uint16_t)offsetof(EscapeState, ojset), 0},
	{(uint16_t)offsetof(EscapeState, oaset), 0},
	{(uint16_t)offsetof(EscapeState, odef), 0},
	{(uint16_t)offsetof(EscapeState, ojump), 0},
	{(uint16_t)offsetof(EscapeState, oatk), 0},
	{(uint16_t)offsetof(EscapeState, otret), 0},
	{(uint16_t)offsetof(EscapeState, ojasn), 0},
	{(uint16_t)offsetof(EscapeState, oaasn), 0},
	{(uint16_t)offsetof(EscapeState, otdef), 0},
	{(uint16_t)offsetof(EscapeState, otut), 0},
	{(uint16_t)offsetof(EscapeState, oera), 0},
	{(uint16_t)offsetof(EscapeState, ottut), 0},
	{(uint16_t)offsetof(EscapeState, otera), 0},
	{(uint16_t)offsetof(EscapeState, oeyes), 0},
	{(uint16_t)offsetof(EscapeState, oeno), 0},
	{(uint16_t)offsetof(EscapeState, otq), 0},
	{(uint16_t)offsetof(EscapeState, omute), 0},
	{(uint16_t)offsetof(EscapeState, otmute), 0},
	{(uint16_t)offsetof(EscapeState, mmedal), 0},
	{(uint16_t)offsetof(EscapeState, mup), 0},
	{(uint16_t)offsetof(EscapeState, mopt), 0},
	{(uint16_t)offsetof(EscapeState, mcred), 0},
	{(uint16_t)offsetof(EscapeState, mback), 0},
	{(uint16_t)offsetof(EscapeState, mretro), 0},
	{(uint16_t)offsetof(EscapeState, ubank), 0},
	{(uint16_t)offsetof(EscapeState, ucoinbank), 0},
	{(uint16_t)offsetof(EscapeState, ryouwoke), 0},
	{(uint16_t)offsetof(EscapeState, rcadd), 0},
	{(uint16_t)offsetof(EscapeState, rbank), 0},
	{(uint16_t)offsetof(EscapeState, rcoin), 0},
	{(uint16_t)offsetof(EscapeState, rlcoin), 0},
	{(uint16_t)offsetof(EscapeState, rdist), 0},
	{(uint16_t)offsetof(EscapeState, rbest1), 0},
	{(uint16_t)offsetof(EscapeState, rtime), 0},
	{(uint16_t)offsetof(EscapeState, rbest2), 0},
	{(uint16_t)offsetof(EscapeState, rfox), 0},
	{(uint16_t)offsetof(EscapeState, rwolf), 0},
	{(uint16_t)offsetof(EscapeState, rbear), 0},
	{(uint16_t)offsetof(EscapeState, rsfox), 0},
	{(uint16_t)offsetof(EscapeState, rswolf), 0},
	{(uint16_t)offsetof(EscapeState, rsbear), 0},
	{(uint16_t)offsetof(EscapeState, girl), 0},
	{(uint16_t)offsetof(EscapeState, para), 0},
	{(uint16_t)offsetof(EscapeState, gtut), 0},
	{(uint16_t)offsetof(EscapeState, tutmsg1), 0},
	{(uint16_t)offsetof(EscapeState, tutmsg2), 0},
	{(uint16_t)offsetof(EscapeState, tutctrl), 0},
	{(uint16_t)offsetof(EscapeState, tutbub), 0},
	{(uint16_t)offsetof(EscapeState, eanim), 0},
	{(uint16_t)offsetof(EscapeState, etop), 0},
	{(uint16_t)offsetof(EscapeState, ebot), 0},
	{(uint16_t)offsetof(EscapeState, efield), 0},
	{(uint16_t)offsetof(EscapeState, erainbow), 0},
	{(uint16_t)offsetof(EscapeState, etext), 0},
	{(uint16_t)offsetof(EscapeState, elstar), 0},
	{(uint16_t)offsetof(EscapeState, erstar), 0},
	{(uint16_t)offsetof(EscapeState, ef), 0},
	{(uint16_t)offsetof(EscapeState, ewcloud), 0},
	{(uint16_t)offsetof(EscapeState, epcloud), 0},
	{(uint16_t)offsetof(EscapeState, ecuranim), 0},
	{(uint16_t)offsetof(EscapeState, tmpfloor), 0},
	{(uint16_t)offsetof(EscapeState, _eytxt), 0},
	{(uint16_t)offsetof(EscapeState, _qual), 0},
	{(uint16_t)offsetof(EscapeState, _qword), 0},
};
const As3Class EscapeState_class = {
	"EscapeState", &FlxState_class, (void *(*)(void))EscapeState_new,
	.gvt = &EscapeState_gvt,
	.gcRefs = EscapeState_gcRefs,
	.gcRefCount = 97,
};

EscapeState *EscapeState_new(void)
{
	EscapeState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EscapeState_class;
	self->length = NAN;
	self->submittoweb = true;
	self->sflash = 0;
	self->ctrlid = 0;
	EscapeState_ctor(self);
	return self;
}

void EscapeState_ctor(EscapeState *self)
{
	EscapeState *_t1;
	AS3_STORE_FIELD(As3List *, self, self->_eytxt, LIST(any_num(116), any_num(112), any_num(109), any_num(105), any_num(102), any_num(98), any_num(90), any_num(82), any_num(75), any_num(67), any_num(69), any_num(74), any_num(75), any_num(76), any_num(75), any_num(74)));
	AS3_STORE_FIELD(As3List *, self, self->_qual, LIST(any_str("LOW"), any_str("MEDIUM"), any_str("HIGH")));
	AS3_STORE_FIELD(As3List *, self, self->_qword, LIST(any_str("Quality Low"), any_str("Quality Medium"), any_str("Quality High")));
	SUPER(FlxState_ctor((FlxState *)self));
	_t1 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(EscapeState *, _t1), AS3_NN(EscapeState *, _t1)->mpos, FlxPoint_new(0, 0));
}

void EscapeState_destroy(EscapeState *self)
{
	AS3_SELF(self);
	Core_girl = NULL;
	Core_gen = NULL;
	SUPER(FlxGroup_destroy((FlxGroup *)self));
}

void EscapeState_create(EscapeState *self)
{
	EscapeState *_t1;
	EscapeState *_t2;
	const void *_t3;
	EscapeState *_t4;
	EscapeState *_t5;
	AS3_SELF(self);
	(Core_inited ? (void)0 : Core_static_init()), Core_poststateload();
	_t1 = self, AS3_STORE_FIELD(FlxGroup *, AS3_NN(EscapeState *, _t1), AS3_NN(EscapeState *, _t1)->ggame, FlxGroup_new(0));
	_t2 = self, AS3_STORE_FIELD(FlxGroup *, AS3_NN(EscapeState *, _t2), AS3_NN(EscapeState *, _t2)->gmenu, FlxGroup_new(0));
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)FlxGroup_new(0));
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->ggame);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->gmenu);
	_t3 = &Core_class, AS3_STORE_WB(MedalHUD *, Core_medhud, ((_t4 = self, AS3_STORE_FIELD(MedalHUD *, AS3_NN(EscapeState *, _t4), AS3_NN(EscapeState *, _t4)->medhud, MedalHUD_new()))));
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->medhud);
	_t5 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(EscapeState *, _t5), AS3_NN(EscapeState *, _t5)->mretro, FlxSprite_new(0, 0, (*((Core_inited ? (void)0 : Core_static_init()), &Core_bRetro_))));
	AS3_NN(FlxSprite *, self->mretro)->visible = Core_RetroON;
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->mretro);
	EscapeState_CreateMenu((EscapeState *)self);
	EscapeState_CreateGame((EscapeState *)self);
	List_set(self->members, 1, any_obj(NULL));
	FlxG_playMusic(any_to_classref(List_get(Core_music, 0)), 1, 2);
	FlxG_flash(4278190080u, 0.5, any_obj(NULL), true);
}

void EscapeState_CreateMenu(EscapeState *self)
{
	uint32_t _loc1_ = 0;
	TooltipBtn *_loc2_ = NULL;
	FlxTextAuto *_loc3_ = NULL;
	FlxSpriteAuto *_loc4_ = NULL;
	MenuBtn *_loc5_ = NULL;
	Number _loc6_ = NAN;
	EscapeState *_t1;
	EscapeState *_t2;
	EscapeState *_t3;
	EscapeState *_t4;
	EscapeState *_t5;
	EscapeState *_t6;
	EscapeState *_t7;
	EscapeState *_t8;
	EscapeState *_t9;
	EscapeState *_t10;
	EscapeState *_t11;
	EscapeState *_t12;
	EscapeState *_t13;
	EscapeState *_t14;
	EscapeState *_t15;
	EscapeState *_t16;
	const void *_t17;
	EscapeState *_t18;
	const char *_t19;
	const char *_t20;
	EscapeState *_t21;
	EscapeState *_t22;
	EscapeState *_t23;
	EscapeState *_t24;
	EscapeState *_t25;
	EscapeState *_t26;
	EscapeState *_t27;
	EscapeState *_t28;
	EscapeState *_t29;
	EscapeState *_t30;
	EscapeState *_t31;
	EscapeState *_t32;
	EscapeState *_t33;
	EscapeState *_t34;
	EscapeState *_t35;
	EscapeState *_t36;
	EscapeState *_t37;
	EscapeState *_t38;
	EscapeState *_t39;
	EscapeState *_t40;
	EscapeState *_t41;
	EscapeState *_t42;
	EscapeState *_t43;
	EscapeState *_t44;
	EscapeState *_t45;
	MenuBtn *_t46;
	EscapeState *_t47;
	EscapeState *_t48;
	EscapeState *_t49;
	EscapeState *_t50;
	EscapeState *_t51;
	EscapeState *_t52;
	EscapeState *_t53;
	EscapeState *_t54;
	EscapeState *_t55;
	EscapeState *_t56;
	EscapeState *_t57;
	EscapeState *_t58;
	EscapeState *_t59;
	EscapeState *_t60;
	EscapeState *_t61;
	EscapeState *_t62;
	EscapeState *_t63;
	EscapeState *_t64;
	const char *_t65;
	EscapeState *_t66;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = NULL;
	_loc3_ = NULL;
	_loc4_ = NULL;
	_loc5_ = NULL;
	_t1 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(EscapeState *, _t1), AS3_NN(EscapeState *, _t1)->mbkg, FlxSprite_new(0, 0, (*((Core_inited ? (void)0 : Core_static_init()), &Core_mBkg_))));
	_t2 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(EscapeState *, _t2), AS3_NN(EscapeState *, _t2)->mfrg, FlxSprite_new(0, 0, (*((Core_inited ? (void)0 : Core_static_init()), &Core_mFrg_))));
	_t3 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(EscapeState *, _t3), AS3_NN(EscapeState *, _t3)->mhouse, FlxSprite_loadGraphic((FlxSprite *)(FlxSprite_new(0, 0, NULL)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_mHouse_)), true, false, 224, 180, false));
	FlxSprite_addAnimation((FlxSprite *)self->mhouse, "main", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(7), any_num(8), any_num(9), any_num(10), any_num(11), any_num(12), any_num(13), any_num(14), any_num(15)), 15, true);
	FlxSprite_addAnimation((FlxSprite *)self->mhouse, "results", LIST(any_num(16), any_num(17), any_num(18), any_num(19), any_num(20), any_num(21), any_num(22), any_num(23)), 15, true);
	FlxSprite_addAnimation((FlxSprite *)self->mhouse, "upgrade", LIST(any_num(24), any_num(25), any_num(26), any_num(27), any_num(28), any_num(29), any_num(30), any_num(31), any_num(32), any_num(33)), 10, true);
	FlxSprite_addAnimation((FlxSprite *)self->mhouse, "dream", LIST(any_num(34), any_num(35), any_num(36), any_num(37), any_num(38), any_num(39), any_num(40), any_num(41), any_num(42), any_num(43), any_num(44), any_num(45), any_num(46), any_num(47), any_num(48), any_num(49)), 10, true);
	FlxSprite_play((FlxSprite *)self->mhouse, (AS3_STORE_FIELD(const char *, self, self->hanim, (Core_WonGame ? "dream" : "main"))), false, 0);
	_t4 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(EscapeState *, _t4), AS3_NN(EscapeState *, _t4)->mlfog, FlxSprite_new(0, 134, (*((Core_inited ? (void)0 : Core_static_init()), &Core_mFogL_))));
	_t5 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(EscapeState *, _t5), AS3_NN(EscapeState *, _t5)->mrfog, FlxSprite_new(165, 90, (*((Core_inited ? (void)0 : Core_static_init()), &Core_mFogR_))));
	_t6 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(EscapeState *, _t6), AS3_NN(EscapeState *, _t6)->mtitle, FlxSprite_new(189, 6, (*((Core_inited ? (void)0 : Core_static_init()), &Core_mTitle_))));
	_t7 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(EscapeState *, _t7), AS3_NN(EscapeState *, _t7)->mstart, FlxSprite_loadGraphic((FlxSprite *)(FlxSprite_new(239, 79, NULL)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_tStart_)), true, false, 60, 15, false));
	FlxSprite_addAnimation((FlxSprite *)self->mstart, "shine", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(7), any_num(8), any_num(9), any_num(10), any_num(0)), 15, false);
	_t8 = self, AS3_STORE_FIELD(FlxRect *, AS3_NN(EscapeState *, _t8), AS3_NN(EscapeState *, _t8)->msrect, FlxRect_new(AS3_NN(FlxSprite *, self->mstart)->x, AS3_NN(FlxSprite *, self->mstart)->y, AS3_NN(FlxSprite *, self->mstart)->width, AS3_NN(FlxSprite *, self->mstart)->height));
	_t9 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(EscapeState *, _t9), AS3_NN(EscapeState *, _t9)->mml, FlxSprite_loadGraphic((FlxSprite *)(FlxSprite_new(231, 89, NULL)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_tMark_)), true, false, 7, 8, false));
	_t10 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(EscapeState *, _t10), AS3_NN(EscapeState *, _t10)->mmr, FlxSprite_loadGraphic((FlxSprite *)(FlxSprite_new(300, 76, NULL)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_tMark_)), true, false, 7, 8, false));
	(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->mml), 0.4, any_obj(Dict_of(4, "y", any_num(76), "ease", any_fn(NULL, (void *)Linear_easeNone), "repeat", any_num((-1)), "yoyo", any_bool(true))));
	_t11 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(EscapeState *, _t11), AS3_NN(EscapeState *, _t11)->mstripe, FlxSprite_new(206, 0, (*((Core_inited ? (void)0 : Core_static_init()), &Core_mStripe_))));
	AS3_NN(FlxSprite *, self->mstripe)->visible = false;
	_t12 = self, AS3_STORE_FIELD(MenuBtn *, AS3_NN(EscapeState *, _t12), AS3_NN(EscapeState *, _t12)->mmedal, MenuBtn_hasState((MenuBtn *)(MenuBtn_new(241, 109, (*((Core_inited ? (void)0 : Core_static_init()), &Core_tMedals_)), 55, 12, any_fn(self, (void *)EscapeState_OpenMedals))), 0));
	_t13 = self, AS3_STORE_FIELD(MenuBtn *, AS3_NN(EscapeState *, _t13), AS3_NN(EscapeState *, _t13)->mup, MenuBtn_hasState((MenuBtn *)(MenuBtn_new(232, 124, (*((Core_inited ? (void)0 : Core_static_init()), &Core_tUpBig_)), 74, 12, any_fn(self, (void *)EscapeState_OpenUpgrades))), 0));
	_t14 = self, AS3_STORE_FIELD(MenuBtn *, AS3_NN(EscapeState *, _t14), AS3_NN(EscapeState *, _t14)->mopt, MenuBtn_hasState((MenuBtn *)(MenuBtn_new(238, 139, (*((Core_inited ? (void)0 : Core_static_init()), &Core_tOptions_)), 63, 12, any_fn(self, (void *)EscapeState_OpenOptions))), 0));
	_t15 = self, AS3_STORE_FIELD(MenuBtn *, AS3_NN(EscapeState *, _t15), AS3_NN(EscapeState *, _t15)->mcred, MenuBtn_hasState((MenuBtn *)(MenuBtn_new(240, 154, (*((Core_inited ? (void)0 : Core_static_init()), &Core_tCredits_)), 58, 12, any_fn(self, (void *)EscapeState_OpenCredits))), 0));
	_t16 = self, AS3_STORE_FIELD(MenuBtn *, AS3_NN(EscapeState *, _t16), AS3_NN(EscapeState *, _t16)->mback, MenuBtn_Auto((MenuBtn *)(MenuBtn_notState((MenuBtn *)(MenuBtn_new(104, 165, (*((Core_inited ? (void)0 : Core_static_init()), &Core_tBack_)), 29, 10, any_fn(self, (void *)EscapeState_StripeOut))), 5)), self->mstripe));
	AS3_NN(MenuBtn *, self->mback)->visible = false;
	_t17 = &Core_class, AS3_STORE_WB(ToolTip *, Core_Tooltip, ToolTip_new());
	_t18 = self, AS3_STORE_FIELD(FlxGroup *, AS3_NN(EscapeState *, _t18), AS3_NN(EscapeState *, _t18)->gupgrades, FlxGroup_new(0));
	AS3_NN(FlxGroup *, self->gupgrades)->visible = false;
	_loc1_ = 0;
	while ((int64_t)_loc1_ < (int64_t)21) {
		_loc2_ = TooltipBtn_hasState((TooltipBtn *)(TooltipBtn_new(0, _loc1_, self->mstripe, any_fn(self, (void *)EscapeState_Spend))), 2);
		FlxGroup_add((FlxGroup *)self->gupgrades, (FlxBasic *)_loc2_);
		_loc1_++;
	}
	_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(0, 59, 53, "Recover", self->mstripe)), 2);
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 16052955, "right", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->gupgrades, (FlxBasic *)_loc3_);
	_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(0, 76, 53, "Health", self->mstripe)), 2);
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 16052955, "right", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->gupgrades, (FlxBasic *)_loc3_);
	_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(0, 93, 53, "Jump", self->mstripe)), 2);
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 16052955, "right", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->gupgrades, (FlxBasic *)_loc3_);
	_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(0, 110, 53, "Sword", self->mstripe)), 2);
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 16052955, "right", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->gupgrades, (FlxBasic *)_loc3_);
	_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(0, 127, 53, "Fox Ears", self->mstripe)), 2);
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 16052955, "right", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->gupgrades, (FlxBasic *)_loc3_);
	_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(5, 25, 140, "Spend Dream Coins", self->mstripe)), 2);
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 16052955, "left", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->gupgrades, (FlxBasic *)_loc3_);
	_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(0, 35, 135, "to Become Stronger", self->mstripe)), 2);
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 16052955, "right", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->gupgrades, (FlxBasic *)_loc3_);
	_loc4_ = FlxSpriteAuto_hasState((FlxSpriteAuto *)(FlxSpriteAuto_new(1, 159, self->mstripe)), 2);
	FlxSprite_loadGraphic((FlxSprite *)_loc4_, (*((Core_inited ? (void)0 : Core_static_init()), &Core_gCoins_)), true, false, 23, 21, false);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "spin", LIST(any_num(12), any_num(13), any_num(14), any_num(15), any_num(12), any_num(12), any_num(12), any_num(12), any_num(12), any_num(12), any_num(12), any_num(12), any_num(12), any_num(12), any_num(12)), 15, true);
	FlxSprite_play((FlxSprite *)_loc4_, "spin", false, 0);
	FlxGroup_add((FlxGroup *)self->gupgrades, (FlxBasic *)_loc4_);
	_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(_t19 = as3_num_toString(Core_Coins, 10), FlxTextAuto_new(21, 158, 80, _t19, self->mstripe)), 2);
	FlxText_setFormat((FlxText *)_loc3_, NULL, 16, 16052955, "left", 0, 0, true);
	FlxGroup_add((FlxGroup *)self->gupgrades, (FlxBasic *)_loc3_);
	_loc4_ = FlxSpriteAuto_hasState((FlxSpriteAuto *)(FlxSpriteAuto_new((15 + AS3_NN(FlxTextAuto *, _loc3_)->width), 159, self->mstripe)), 2);
	FlxSprite_loadGraphic((FlxSprite *)_loc4_, (*((Core_inited ? (void)0 : Core_static_init()), &Core_gCoins_)), true, false, 23, 21, false);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "spin", LIST(any_num(12), any_num(13), any_num(14), any_num(15), any_num(12), any_num(12), any_num(12), any_num(12), any_num(12), any_num(12), any_num(12), any_num(12), any_num(12), any_num(12), any_num(12)), 15, true);
	FlxSprite_play((FlxSprite *)_loc4_, "spin", false, 0);
	FlxGroup_add((FlxGroup *)self->gupgrades, (FlxBasic *)_loc4_);
	AS3_STORE_FIELD(FlxTextAuto *, self, self->ubank, _loc3_);
	AS3_STORE_FIELD(FlxSpriteAuto *, self, self->ucoinbank, _loc4_);
	_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(_t20 = NativeText_lang("EscapeState.CreateMenu#27", "Click to Spend"), FlxTextAuto_new(0, 144, 130, _t20, self->mstripe)), 2);
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 16052955, "right", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->gupgrades, (FlxBasic *)_loc3_);
	_t21 = self, AS3_STORE_FIELD(FlxGroup *, AS3_NN(EscapeState *, _t21), AS3_NN(EscapeState *, _t21)->gmedals, FlxGroup_new(0));
	AS3_NN(FlxGroup *, self->gmedals)->visible = false;
	_loc1_ = 0;
	while (_loc1_ < AS3_NN(As3List *, Core_Medals)->length) {
		FlxGroup_add((FlxGroup *)self->gmedals, (FlxBasic *)TooltipBtn_hasState((TooltipBtn *)(TooltipBtn_new(1, _loc1_, self->mstripe, any_obj(NULL))), 1));
		_loc1_++;
	}
	FlxGroup_add((FlxGroup *)self->gmedals, (FlxBasic *)((_t22 = self, AS3_STORE_FIELD(MenuBtn *, AS3_NN(EscapeState *, _t22), AS3_NN(EscapeState *, _t22)->m1pg, MenuBtn_Auto((MenuBtn *)(MenuBtn_hasState((MenuBtn *)(MenuBtn_List((MenuBtn *)(MenuBtn_new(10, 165, (*((Core_inited ? (void)0 : Core_static_init()), &Core_tMark_)), 7, 8, any_fn(self, (void *)EscapeState_ChangePage))), true, 1)), 1)), self->mstripe)))));
	FlxGroup_add((FlxGroup *)self->gmedals, (FlxBasic *)((_t23 = self, AS3_STORE_FIELD(MenuBtn *, AS3_NN(EscapeState *, _t23), AS3_NN(EscapeState *, _t23)->m2pg, MenuBtn_Auto((MenuBtn *)(MenuBtn_hasState((MenuBtn *)(MenuBtn_List((MenuBtn *)(MenuBtn_new(20, 165, (*((Core_inited ? (void)0 : Core_static_init()), &Core_tMark_)), 7, 8, any_fn(self, (void *)EscapeState_ChangePage))), false, 2)), 1)), self->mstripe)))));
	FlxGroup_add((FlxGroup *)self->gmedals, (FlxBasic *)((_t24 = self, AS3_STORE_FIELD(MenuBtn *, AS3_NN(EscapeState *, _t24), AS3_NN(EscapeState *, _t24)->m3pg, MenuBtn_Auto((MenuBtn *)(MenuBtn_hasState((MenuBtn *)(MenuBtn_List((MenuBtn *)(MenuBtn_new(30, 165, (*((Core_inited ? (void)0 : Core_static_init()), &Core_tMark_)), 7, 8, any_fn(self, (void *)EscapeState_ChangePage))), false, 3)), 1)), self->mstripe)))));
	_t25 = self, AS3_STORE_FIELD(FlxGroup *, AS3_NN(EscapeState *, _t25), AS3_NN(EscapeState *, _t25)->goptions, FlxGroup_new(0));
	AS3_NN(FlxGroup *, self->goptions)->visible = false;
	_t26 = self, AS3_STORE_FIELD(FlxTextAuto *, AS3_NN(EscapeState *, _t26), AS3_NN(EscapeState *, _t26)->otq, (_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(40, 25, 140, "", self->mstripe)), 3)));
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 16052955, "left", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->goptions, (FlxBasic *)_loc3_);
	FlxGroup_add((FlxGroup *)self->goptions, (FlxBasic *)((_t27 = self, AS3_STORE_FIELD(MenuBtn *, AS3_NN(EscapeState *, _t27), AS3_NN(EscapeState *, _t27)->oq1, MenuBtn_Auto((MenuBtn *)(MenuBtn_hasState((MenuBtn *)(MenuBtn_List((MenuBtn *)(MenuBtn_new(10, 28, (*((Core_inited ? (void)0 : Core_static_init()), &Core_tMark_)), 7, 8, any_fn(self, (void *)EscapeState_ChangeQuality))), ((int64_t)Core_Quality >= (int64_t)1), 1)), 3)), self->mstripe)))));
	FlxGroup_add((FlxGroup *)self->goptions, (FlxBasic *)((_t28 = self, AS3_STORE_FIELD(MenuBtn *, AS3_NN(EscapeState *, _t28), AS3_NN(EscapeState *, _t28)->oq2, MenuBtn_Auto((MenuBtn *)(MenuBtn_hasState((MenuBtn *)(MenuBtn_List((MenuBtn *)(MenuBtn_new(20, 28, (*((Core_inited ? (void)0 : Core_static_init()), &Core_tMark_)), 7, 8, any_fn(self, (void *)EscapeState_ChangeQuality))), ((int64_t)Core_Quality >= (int64_t)2), 2)), 3)), self->mstripe)))));
	FlxGroup_add((FlxGroup *)self->goptions, (FlxBasic *)((_t29 = self, AS3_STORE_FIELD(MenuBtn *, AS3_NN(EscapeState *, _t29), AS3_NN(EscapeState *, _t29)->oq3, MenuBtn_Auto((MenuBtn *)(MenuBtn_hasState((MenuBtn *)(MenuBtn_List((MenuBtn *)(MenuBtn_new(30, 28, (*((Core_inited ? (void)0 : Core_static_init()), &Core_tMark_)), 7, 8, any_fn(self, (void *)EscapeState_ChangeQuality))), ((int64_t)Core_Quality >= (int64_t)3), 3)), 3)), self->mstripe)))));
	_t30 = self, AS3_STORE_FIELD(FlxTextAuto *, AS3_NN(EscapeState *, _t30), AS3_NN(EscapeState *, _t30)->otret, (_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(20, 60, 140, AS3_CAT("Retro Effect ", ((Core_RetroON ? "ON" : "OFF"))), self->mstripe)), 3)));
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 16052955, "left", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->goptions, (FlxBasic *)_loc3_);
	_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(7, 77, 140, "Set Controls:", self->mstripe)), 3);
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 16052955, "left", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->goptions, (FlxBasic *)_loc3_);
	_t31 = self, AS3_STORE_FIELD(FlxTextAuto *, AS3_NN(EscapeState *, _t31), AS3_NN(EscapeState *, _t31)->ojump, (_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(16, 89, 140, "", self->mstripe)), 3)));
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 16052955, "left", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->goptions, (FlxBasic *)_loc3_);
	_t32 = self, AS3_STORE_FIELD(FlxTextAuto *, AS3_NN(EscapeState *, _t32), AS3_NN(EscapeState *, _t32)->oatk, (_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(15, 99, 140, "", self->mstripe)), 3)));
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 16052955, "left", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->goptions, (FlxBasic *)_loc3_);
	_t33 = self, AS3_STORE_FIELD(FlxTextAuto *, AS3_NN(EscapeState *, _t33), AS3_NN(EscapeState *, _t33)->ojasn, (_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(90, 89, 140, "Assign", self->mstripe)), 3)));
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 16052955, "left", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->goptions, (FlxBasic *)_loc3_);
	_t34 = self, AS3_STORE_FIELD(FlxTextAuto *, AS3_NN(EscapeState *, _t34), AS3_NN(EscapeState *, _t34)->oaasn, (_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(90, 99, 140, "Assign", self->mstripe)), 3)));
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 16052955, "left", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->goptions, (FlxBasic *)_loc3_);
	_t35 = self, AS3_STORE_FIELD(FlxTextAuto *, AS3_NN(EscapeState *, _t35), AS3_NN(EscapeState *, _t35)->otdef, (_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(30, 111, 140, "", self->mstripe)), 3)));
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 16052955, "left", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->goptions, (FlxBasic *)_loc3_);
	_t36 = self, AS3_STORE_FIELD(FlxTextAuto *, AS3_NN(EscapeState *, _t36), AS3_NN(EscapeState *, _t36)->ottut, (_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(20, 128, 140, "", self->mstripe)), 3)));
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 16052955, "left", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->goptions, (FlxBasic *)_loc3_);
	_t37 = self, AS3_STORE_FIELD(FlxTextAuto *, AS3_NN(EscapeState *, _t37), AS3_NN(EscapeState *, _t37)->otera, (_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(20, 145, 140, "", self->mstripe)), 3)));
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 16052955, "left", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->goptions, (FlxBasic *)_loc3_);
	FlxGroup_add((FlxGroup *)self->goptions, (FlxBasic *)((_t38 = self, AS3_STORE_FIELD(MenuBtn *, AS3_NN(EscapeState *, _t38), AS3_NN(EscapeState *, _t38)->oret, MenuBtn_Auto((MenuBtn *)(MenuBtn_hasState((MenuBtn *)(MenuBtn_List((MenuBtn *)(MenuBtn_Text((MenuBtn *)(MenuBtn_new(10, 63, (*((Core_inited ? (void)0 : Core_static_init()), &Core_tMark_)), 7, 8, any_fn(self, (void *)EscapeState_ChangeRetro))), (FlxText *)self->otret, 16052955, 15589041, 16052955)), Core_RetroON, 0)), 3)), self->mstripe)))));
	FlxGroup_add((FlxGroup *)self->goptions, (FlxBasic *)((_t39 = self, AS3_STORE_FIELD(MenuBtn *, AS3_NN(EscapeState *, _t39), AS3_NN(EscapeState *, _t39)->ojset, MenuBtn_Auto((MenuBtn *)(MenuBtn_hasState((MenuBtn *)(MenuBtn_List((MenuBtn *)(MenuBtn_Text((MenuBtn *)(MenuBtn_new(80, 92, (*((Core_inited ? (void)0 : Core_static_init()), &Core_tMark_)), 7, 8, any_fn(self, (void *)EscapeState_ChangeControl))), (FlxText *)self->ojasn, 16052955, 15589041, 16052955)), false, 1)), 3)), self->mstripe)))));
	FlxGroup_add((FlxGroup *)self->goptions, (FlxBasic *)((_t40 = self, AS3_STORE_FIELD(MenuBtn *, AS3_NN(EscapeState *, _t40), AS3_NN(EscapeState *, _t40)->oaset, MenuBtn_Auto((MenuBtn *)(MenuBtn_hasState((MenuBtn *)(MenuBtn_List((MenuBtn *)(MenuBtn_Text((MenuBtn *)(MenuBtn_new(80, 102, (*((Core_inited ? (void)0 : Core_static_init()), &Core_tMark_)), 7, 8, any_fn(self, (void *)EscapeState_ChangeControl))), (FlxText *)self->oaasn, 16052955, 15589041, 16052955)), false, 2)), 3)), self->mstripe)))));
	FlxGroup_add((FlxGroup *)self->goptions, (FlxBasic *)((_t41 = self, AS3_STORE_FIELD(MenuBtn *, AS3_NN(EscapeState *, _t41), AS3_NN(EscapeState *, _t41)->odef, MenuBtn_Auto((MenuBtn *)(MenuBtn_hasState((MenuBtn *)(MenuBtn_List((MenuBtn *)(MenuBtn_Text((MenuBtn *)(MenuBtn_new(20, 114, (*((Core_inited ? (void)0 : Core_static_init()), &Core_tMark_)), 7, 8, any_fn(self, (void *)EscapeState_ChangeControl))), (FlxText *)self->otdef, 16052955, 15589041, 16052955)), false, 3)), 3)), self->mstripe)))));
	FlxGroup_add((FlxGroup *)self->goptions, (FlxBasic *)((_t42 = self, AS3_STORE_FIELD(MenuBtn *, AS3_NN(EscapeState *, _t42), AS3_NN(EscapeState *, _t42)->otut, MenuBtn_Auto((MenuBtn *)(MenuBtn_hasState((MenuBtn *)(MenuBtn_List((MenuBtn *)(MenuBtn_Text((MenuBtn *)(MenuBtn_new(10, 131, (*((Core_inited ? (void)0 : Core_static_init()), &Core_tMark_)), 7, 8, any_fn(self, (void *)EscapeState_ChangeTutorial))), (FlxText *)self->ottut, 16052955, 15589041, 16052955)), !Core_TutorialON, 0)), 3)), self->mstripe)))));
	FlxGroup_add((FlxGroup *)self->goptions, (FlxBasic *)((_t43 = self, AS3_STORE_FIELD(MenuBtn *, AS3_NN(EscapeState *, _t43), AS3_NN(EscapeState *, _t43)->oera, MenuBtn_Auto((MenuBtn *)(MenuBtn_hasState((MenuBtn *)(MenuBtn_List((MenuBtn *)(MenuBtn_Text((MenuBtn *)(MenuBtn_new(10, 148, (*((Core_inited ? (void)0 : Core_static_init()), &Core_tMark_)), 7, 8, any_fn(self, (void *)EscapeState_ChangeErase))), (FlxText *)self->otera, 16052955, 15589041, 16052955)), false, 1)), 3)), self->mstripe)))));
	FlxGroup_add((FlxGroup *)self->goptions, (FlxBasic *)FlxSprite_loadGraphic((FlxSprite *)(_loc4_ = FlxSpriteAuto_hasState((FlxSpriteAuto *)(FlxSpriteAuto_new(13, 40, self->mstripe)), 3)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_gDot_)), false, false, 0, 0, false));
	FlxSprite_setOriginToCorner((FlxSprite *)_loc4_);
	AS3_NN(FlxPoint *, AS3_NN(FlxSpriteAuto *, _loc4_)->scale)->x = 114;
	V_FlxSprite_set_color((FlxSprite *)_loc4_, 15484481);
	FlxGroup_add((FlxGroup *)self->goptions, (FlxBasic *)FlxSprite_loadGraphic((FlxSprite *)(_loc4_ = FlxSpriteAuto_hasState((FlxSpriteAuto *)(FlxSpriteAuto_new(13, 58, self->mstripe)), 3)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_gDot_)), false, false, 0, 0, false));
	FlxSprite_setOriginToCorner((FlxSprite *)_loc4_);
	AS3_NN(FlxPoint *, AS3_NN(FlxSpriteAuto *, _loc4_)->scale)->x = 114;
	V_FlxSprite_set_color((FlxSprite *)_loc4_, 15484481);
	FlxGroup_add((FlxGroup *)self->goptions, (FlxBasic *)FlxSprite_loadGraphic((FlxSprite *)(_loc4_ = FlxSpriteAuto_hasState((FlxSpriteAuto *)(FlxSpriteAuto_new(13, 75, self->mstripe)), 3)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_gDot_)), false, false, 0, 0, false));
	FlxSprite_setOriginToCorner((FlxSprite *)_loc4_);
	AS3_NN(FlxPoint *, AS3_NN(FlxSpriteAuto *, _loc4_)->scale)->x = 114;
	V_FlxSprite_set_color((FlxSprite *)_loc4_, 15484481);
	FlxGroup_add((FlxGroup *)self->goptions, (FlxBasic *)FlxSprite_loadGraphic((FlxSprite *)(_loc4_ = FlxSpriteAuto_hasState((FlxSpriteAuto *)(FlxSpriteAuto_new(13, 126, self->mstripe)), 3)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_gDot_)), false, false, 0, 0, false));
	FlxSprite_setOriginToCorner((FlxSprite *)_loc4_);
	AS3_NN(FlxPoint *, AS3_NN(FlxSpriteAuto *, _loc4_)->scale)->x = 114;
	V_FlxSprite_set_color((FlxSprite *)_loc4_, 15484481);
	FlxGroup_add((FlxGroup *)self->goptions, (FlxBasic *)FlxSprite_loadGraphic((FlxSprite *)(_loc4_ = FlxSpriteAuto_hasState((FlxSpriteAuto *)(FlxSpriteAuto_new(13, 143, self->mstripe)), 3)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_gDot_)), false, false, 0, 0, false));
	FlxSprite_setOriginToCorner((FlxSprite *)_loc4_);
	AS3_NN(FlxPoint *, AS3_NN(FlxSpriteAuto *, _loc4_)->scale)->x = 114;
	V_FlxSprite_set_color((FlxSprite *)_loc4_, 15484481);
	FlxGroup_add((FlxGroup *)self->goptions, (FlxBasic *)((_t44 = self, AS3_STORE_FIELD(MenuBtn *, AS3_NN(EscapeState *, _t44), AS3_NN(EscapeState *, _t44)->oeyes, MenuBtn_Auto((MenuBtn *)(MenuBtn_hasState((MenuBtn *)(MenuBtn_new(21, 159, (*((Core_inited ? (void)0 : Core_static_init()), &Core_tYes_)), 21, 10, any_fn(self, (void *)EscapeState_EraseData))), 3)), self->mstripe)))));
	FlxGroup_add((FlxGroup *)self->goptions, (FlxBasic *)((_t45 = self, AS3_STORE_FIELD(MenuBtn *, AS3_NN(EscapeState *, _t45), AS3_NN(EscapeState *, _t45)->oeno, MenuBtn_Auto((MenuBtn *)(MenuBtn_hasState((MenuBtn *)(MenuBtn_new(51, 159, (*((Core_inited ? (void)0 : Core_static_init()), &Core_tNo_)), 16, 10, any_fn(self, (void *)EscapeState_ChangeErase))), 3)), self->mstripe)))));
	_t46 = self->oeyes, AS3_NN(MenuBtn *, _t46)->visible = (AS3_NN(MenuBtn *, self->oeno)->visible = false);
	FlxGroup_add((FlxGroup *)self->goptions, (FlxBasic *)FlxText_setFormat((FlxText *)((_t47 = self, AS3_STORE_FIELD(FlxTextAuto *, AS3_NN(EscapeState *, _t47), AS3_NN(EscapeState *, _t47)->otmute, (_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(40, 43, 100, "", self->mstripe)), 3))))), NULL, 8, 16052955, "left", 0, 0, false));
	FlxGroup_add((FlxGroup *)self->goptions, (FlxBasic *)((_t48 = self, AS3_STORE_FIELD(MenuBtn *, AS3_NN(EscapeState *, _t48), AS3_NN(EscapeState *, _t48)->omute, MenuBtn_Auto((MenuBtn *)(MenuBtn_hasState((MenuBtn *)(MenuBtn_List((MenuBtn *)(MenuBtn_Text((MenuBtn *)(MenuBtn_new(22, 43, (*((Core_inited ? (void)0 : Core_static_init()), &Core_btnMute_)), 11, 12, any_fn(self, (void *)EscapeState_ChangeMute))), (FlxText *)self->otmute, 16052955, 15589041, 16052955)), FlxG_mute, 1)), 3)), self->mstripe)))));
	EscapeState_ChangeQuality((EscapeState *)self, Core_Quality, true);
	EscapeState_ChangeMute((EscapeState *)self, 2);
	EscapeState_ChangeControl((EscapeState *)self, 0);
	EscapeState_ChangeTutorial((EscapeState *)self, 0);
	_t49 = self, AS3_STORE_FIELD(FlxGroup *, AS3_NN(EscapeState *, _t49), AS3_NN(EscapeState *, _t49)->gcredits, FlxGroup_new(0));
	AS3_NN(FlxGroup *, self->gcredits)->visible = false;
	FlxGroup_add((FlxGroup *)self->gcredits, (FlxBasic *)FlxSprite_loadGraphic((FlxSprite *)(_loc4_ = FlxSpriteAuto_hasState((FlxSpriteAuto *)(FlxSpriteAuto_new(13, 57, self->mstripe)), 4)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_gDot_)), false, false, 0, 0, false));
	FlxSprite_setOriginToCorner((FlxSprite *)_loc4_);
	AS3_NN(FlxPoint *, AS3_NN(FlxSpriteAuto *, _loc4_)->scale)->x = 114;
	V_FlxSprite_set_color((FlxSprite *)_loc4_, 15484481);
	FlxGroup_add((FlxGroup *)self->gcredits, (FlxBasic *)FlxSprite_loadGraphic((FlxSprite *)(_loc4_ = FlxSpriteAuto_hasState((FlxSpriteAuto *)(FlxSpriteAuto_new(13, 106, self->mstripe)), 4)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_gDot_)), false, false, 0, 0, false));
	FlxSprite_setOriginToCorner((FlxSprite *)_loc4_);
	AS3_NN(FlxPoint *, AS3_NN(FlxSpriteAuto *, _loc4_)->scale)->x = 114;
	V_FlxSprite_set_color((FlxSprite *)_loc4_, 15484481);
	_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(5, 24, 140, "greg lane", self->mstripe)), 4);
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 16052955, "left", 4283322204u, 0, false);
	FlxGroup_add((FlxGroup *)self->gcredits, (FlxBasic *)_loc3_);
	_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(5, 63, 140, "anna oliver", self->mstripe)), 4);
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 16052955, "left", 4283322204u, 0, false);
	FlxGroup_add((FlxGroup *)self->gcredits, (FlxBasic *)_loc3_);
	_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(10, 40, 140, "code, gameplay, design", self->mstripe)), 4);
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 15589041, "left", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->gcredits, (FlxBasic *)_loc3_);
	_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(10, 79, 140, "artwork, animation,\n   concept", self->mstripe)), 4);
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 15589041, "left", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->gcredits, (FlxBasic *)_loc3_);
	_loc4_ = FlxSpriteAuto_hasState((FlxSpriteAuto *)(FlxSpriteAuto_new(8, 112, self->mstripe)), 4);
	FlxSprite_loadGraphic((FlxSprite *)_loc4_, (*((Core_inited ? (void)0 : Core_static_init()), &Core_credMusic_)), false, false, 0, 0, false);
	FlxGroup_add((FlxGroup *)self->gcredits, (FlxBasic *)_loc4_);
	_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(50, 112, 140, "music credits", self->mstripe)), 4);
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 16052955, "left", 4283322204u, 0, false);
	FlxGroup_add((FlxGroup *)self->gcredits, (FlxBasic *)_loc3_);
	_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(16, 130, 140, "tony mcCoy - \"[o<>o]\"", self->mstripe)), 4);
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 15589041, "left", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->gcredits, (FlxBasic *)_loc3_);
	_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(4, 146, 140, "greg l. - \"I still have hope\"", self->mstripe)), 4);
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 15589041, "left", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->gcredits, (FlxBasic *)_loc3_);
	_loc5_ = MenuBtn_Auto((MenuBtn *)(MenuBtn_hasState((MenuBtn *)(MenuBtn_new(97, 26, (*((Core_inited ? (void)0 : Core_static_init()), &Core_credWWW_)), 32, 10, any_fn(NULL, (void *)FlxU_openURL))), 4)), self->mstripe);
	FlxGroup_add((FlxGroup *)self->gcredits, (FlxBasic *)MenuBtn_HTTP((MenuBtn *)_loc5_, "http://abground.com"));
	_loc5_ = MenuBtn_Auto((MenuBtn *)(MenuBtn_hasState((MenuBtn *)(MenuBtn_new(97, 65, (*((Core_inited ? (void)0 : Core_static_init()), &Core_credWWW_)), 32, 10, any_fn(NULL, (void *)FlxU_openURL))), 4)), self->mstripe);
	FlxGroup_add((FlxGroup *)self->gcredits, (FlxBasic *)MenuBtn_HTTP((MenuBtn *)_loc5_, "http://atpalicis.com"));
	_loc5_ = MenuBtn_Auto((MenuBtn *)(MenuBtn_hasState((MenuBtn *)(MenuBtn_new(77, 63, (*((Core_inited ? (void)0 : Core_static_init()), &Core_credFB_)), 13, 14, any_fn(NULL, (void *)FlxU_openURL))), 4)), self->mstripe);
	FlxGroup_add((FlxGroup *)self->gcredits, (FlxBasic *)MenuBtn_HTTP((MenuBtn *)_loc5_, "https://facebook.com/atpalicis"));
	_t50 = self, AS3_STORE_FIELD(FlxGroup *, AS3_NN(EscapeState *, _t50), AS3_NN(EscapeState *, _t50)->gresults, FlxGroup_new(0));
	AS3_NN(FlxGroup *, self->gresults)->visible = false;
	FlxSprite_loadGraphic((FlxSprite *)((_t51 = self, AS3_STORE_FIELD(FlxSpriteAuto *, AS3_NN(EscapeState *, _t51), AS3_NN(EscapeState *, _t51)->ryouwoke, (_loc4_ = FlxSpriteAuto_hasState((FlxSpriteAuto *)(FlxSpriteAuto_new(15, 5, self->mstripe)), 5))))), (*((Core_inited ? (void)0 : Core_static_init()), &Core_tYWU_)), true, false, 110, 12, false);
	FlxGroup_add((FlxGroup *)self->gresults, (FlxBasic *)_loc4_);
	_loc6_ = 47;
	FlxGroup_add((FlxGroup *)self->gresults, (FlxBasic *)FlxSprite_loadGraphic((FlxSprite *)(_loc4_ = FlxSpriteAuto_hasState((FlxSpriteAuto *)(FlxSpriteAuto_new(13, 47, self->mstripe)), 5)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_gDot_)), false, false, 0, 0, false));
	FlxSprite_setOriginToCorner((FlxSprite *)_loc4_);
	AS3_NN(FlxPoint *, AS3_NN(FlxSpriteAuto *, _loc4_)->scale)->x = 114;
	V_FlxSprite_set_color((FlxSprite *)_loc4_, 15484481);
	FlxGroup_add((FlxGroup *)self->gresults, (FlxBasic *)FlxSprite_loadGraphic((FlxSprite *)(_loc4_ = FlxSpriteAuto_hasState((FlxSpriteAuto *)(FlxSpriteAuto_new(13, 74, self->mstripe)), 5)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_gDot_)), false, false, 0, 0, false));
	FlxSprite_setOriginToCorner((FlxSprite *)_loc4_);
	AS3_NN(FlxPoint *, AS3_NN(FlxSpriteAuto *, _loc4_)->scale)->x = 114;
	V_FlxSprite_set_color((FlxSprite *)_loc4_, 15484481);
	FlxGroup_add((FlxGroup *)self->gresults, (FlxBasic *)FlxSprite_loadGraphic((FlxSprite *)(_loc4_ = FlxSpriteAuto_hasState((FlxSpriteAuto *)(FlxSpriteAuto_new(13, 98, self->mstripe)), 5)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_gDot_)), false, false, 0, 0, false));
	FlxSprite_setOriginToCorner((FlxSprite *)_loc4_);
	AS3_NN(FlxPoint *, AS3_NN(FlxSpriteAuto *, _loc4_)->scale)->x = 114;
	V_FlxSprite_set_color((FlxSprite *)_loc4_, 15484481);
	FlxGroup_add((FlxGroup *)self->gresults, (FlxBasic *)FlxSprite_loadGraphic((FlxSprite *)(_loc4_ = FlxSpriteAuto_hasState((FlxSpriteAuto *)(FlxSpriteAuto_new(13, 132, self->mstripe)), 5)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_gDot_)), false, false, 0, 0, false));
	FlxSprite_setOriginToCorner((FlxSprite *)_loc4_);
	AS3_NN(FlxPoint *, AS3_NN(FlxSpriteAuto *, _loc4_)->scale)->x = 114;
	V_FlxSprite_set_color((FlxSprite *)_loc4_, 15484481);
	_loc4_ = FlxSpriteAuto_hasState((FlxSpriteAuto *)(FlxSpriteAuto_new(30, 24, self->mstripe)), 5);
	FlxSprite_loadGraphic((FlxSprite *)_loc4_, (*((Core_inited ? (void)0 : Core_static_init()), &Core_resRuler_)), false, false, 0, 0, false);
	FlxGroup_add((FlxGroup *)self->gresults, (FlxBasic *)_loc4_);
	_loc4_ = FlxSpriteAuto_hasState((FlxSpriteAuto *)(FlxSpriteAuto_new(33, 52, self->mstripe)), 5);
	FlxSprite_loadGraphic((FlxSprite *)_loc4_, (*((Core_inited ? (void)0 : Core_static_init()), &Core_resClock_)), false, false, 0, 0, false);
	FlxGroup_add((FlxGroup *)self->gresults, (FlxBasic *)_loc4_);
	FlxSprite_loadGraphic((FlxSprite *)((_t52 = self, AS3_STORE_FIELD(FlxSpriteAuto *, AS3_NN(EscapeState *, _t52), AS3_NN(EscapeState *, _t52)->rsfox, (_loc4_ = FlxSpriteAuto_hasState((FlxSpriteAuto *)(FlxSpriteAuto_new(12, 79, self->mstripe)), 5))))), (*((Core_inited ? (void)0 : Core_static_init()), &Core_resFox_)), false, false, 0, 0, false);
	FlxGroup_add((FlxGroup *)self->gresults, (FlxBasic *)_loc4_);
	FlxSprite_loadGraphic((FlxSprite *)((_t53 = self, AS3_STORE_FIELD(FlxSpriteAuto *, AS3_NN(EscapeState *, _t53), AS3_NN(EscapeState *, _t53)->rswolf, (_loc4_ = FlxSpriteAuto_hasState((FlxSpriteAuto *)(FlxSpriteAuto_new(54, 79, self->mstripe)), 5))))), (*((Core_inited ? (void)0 : Core_static_init()), &Core_resWolf_)), false, false, 0, 0, false);
	FlxGroup_add((FlxGroup *)self->gresults, (FlxBasic *)_loc4_);
	FlxSprite_loadGraphic((FlxSprite *)((_t54 = self, AS3_STORE_FIELD(FlxSpriteAuto *, AS3_NN(EscapeState *, _t54), AS3_NN(EscapeState *, _t54)->rsbear, (_loc4_ = FlxSpriteAuto_hasState((FlxSpriteAuto *)(FlxSpriteAuto_new(97, 80, self->mstripe)), 5))))), (*((Core_inited ? (void)0 : Core_static_init()), &Core_resBear_)), false, false, 0, 0, false);
	FlxGroup_add((FlxGroup *)self->gresults, (FlxBasic *)_loc4_);
	_t55 = self, AS3_STORE_FIELD(FlxTextAuto *, AS3_NN(EscapeState *, _t55), AS3_NN(EscapeState *, _t55)->rdist, (_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(57, 22, 140, "999999m", self->mstripe)), 5)));
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 16052955, "left", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->gresults, (FlxBasic *)_loc3_);
	_t56 = self, AS3_STORE_FIELD(FlxTextAuto *, AS3_NN(EscapeState *, _t56), AS3_NN(EscapeState *, _t56)->rbest1, (_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(30, 33, 100, "", self->mstripe)), 5)));
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 16052955, "left", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->gresults, (FlxBasic *)_loc3_);
	_t57 = self, AS3_STORE_FIELD(FlxTextAuto *, AS3_NN(EscapeState *, _t57), AS3_NN(EscapeState *, _t57)->rtime, (_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(57, 49, 120, "999s", self->mstripe)), 5)));
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 16052955, "left", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->gresults, (FlxBasic *)_loc3_);
	_t58 = self, AS3_STORE_FIELD(FlxTextAuto *, AS3_NN(EscapeState *, _t58), AS3_NN(EscapeState *, _t58)->rbest2, (_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(57, 60, 120, "", self->mstripe)), 5)));
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 16052955, "left", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->gresults, (FlxBasic *)_loc3_);
	_t59 = self, AS3_STORE_FIELD(FlxTextAuto *, AS3_NN(EscapeState *, _t59), AS3_NN(EscapeState *, _t59)->rfox, (_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(27, 80, 80, "999", self->mstripe)), 5)));
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 16052955, "left", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->gresults, (FlxBasic *)_loc3_);
	_t60 = self, AS3_STORE_FIELD(FlxTextAuto *, AS3_NN(EscapeState *, _t60), AS3_NN(EscapeState *, _t60)->rwolf, (_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(69, 80, 80, "999", self->mstripe)), 5)));
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 16052955, "left", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->gresults, (FlxBasic *)_loc3_);
	_t61 = self, AS3_STORE_FIELD(FlxTextAuto *, AS3_NN(EscapeState *, _t61), AS3_NN(EscapeState *, _t61)->rbear, (_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(110, 80, 80, "999", self->mstripe)), 5)));
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 16052955, "left", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->gresults, (FlxBasic *)_loc3_);
	_t62 = self, AS3_STORE_FIELD(FlxTextAuto *, AS3_NN(EscapeState *, _t62), AS3_NN(EscapeState *, _t62)->rcadd, (_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(FlxTextAuto_new(0, 100, 140, "+999", self->mstripe)), 5)));
	FlxText_setFormat((FlxText *)_loc3_, NULL, 8, 16052955, "center", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->gresults, (FlxBasic *)_loc3_);
	FlxSprite_loadGraphic((FlxSprite *)((_t63 = self, AS3_STORE_FIELD(FlxSpriteAuto *, AS3_NN(EscapeState *, _t63), AS3_NN(EscapeState *, _t63)->rlcoin, (_loc4_ = FlxSpriteAuto_hasState((FlxSpriteAuto *)(FlxSpriteAuto_new(40, 110, self->mstripe)), 5))))), (*((Core_inited ? (void)0 : Core_static_init()), &Core_gCoins_)), true, false, 23, 21, false);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "spin", LIST(any_num(12), any_num(13), any_num(14), any_num(15), any_num(12), any_num(12), any_num(12), any_num(12), any_num(12), any_num(12), any_num(12), any_num(12), any_num(12), any_num(12), any_num(12)), 15, true);
	FlxSprite_play((FlxSprite *)_loc4_, "spin", false, 0);
	FlxGroup_add((FlxGroup *)self->gresults, (FlxBasic *)_loc4_);
	_t64 = self, AS3_STORE_FIELD(FlxTextAuto *, AS3_NN(EscapeState *, _t64), AS3_NN(EscapeState *, _t64)->rbank, (_loc3_ = FlxTextAuto_hasState((FlxTextAuto *)(_t65 = as3_num_toString(Core_Coins, 10), FlxTextAuto_new(0, 109, 138, _t65, self->mstripe)), 5)));
	FlxText_setFormat((FlxText *)_loc3_, NULL, 16, 16052955, "center", 0, 0, false);
	FlxGroup_add((FlxGroup *)self->gresults, (FlxBasic *)_loc3_);
	FlxSprite_loadGraphic((FlxSprite *)((_t66 = self, AS3_STORE_FIELD(FlxSpriteAuto *, AS3_NN(EscapeState *, _t66), AS3_NN(EscapeState *, _t66)->rcoin, (_loc4_ = FlxSpriteAuto_hasState((FlxSpriteAuto *)(FlxSpriteAuto_new(100, 110, self->mstripe)), 5))))), (*((Core_inited ? (void)0 : Core_static_init()), &Core_gCoins_)), true, false, 23, 21, false);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "spin", LIST(any_num(12), any_num(13), any_num(14), any_num(15), any_num(12), any_num(12), any_num(12), any_num(12), any_num(12), any_num(12), any_num(12), any_num(12), any_num(12), any_num(12), any_num(12)), 15, true);
	FlxSprite_play((FlxSprite *)_loc4_, "spin", false, 0);
	FlxGroup_add((FlxGroup *)self->gresults, (FlxBasic *)_loc4_);
	FlxGroup_add((FlxGroup *)self->gresults, (FlxBasic *)MenuBtn_Auto((MenuBtn *)(MenuBtn_hasState((MenuBtn *)(MenuBtn_new(27, 137, (*((Core_inited ? (void)0 : Core_static_init()), &Core_tTryAgain_)), 60, 10, any_fn(self, (void *)EscapeState_FastStart))), 5)), self->mstripe));
	FlxGroup_add((FlxGroup *)self->gresults, (FlxBasic *)MenuBtn_Auto((MenuBtn *)(MenuBtn_hasState((MenuBtn *)(MenuBtn_new(27, 151, (*((Core_inited ? (void)0 : Core_static_init()), &Core_tUpgrades_)), 55, 10, any_fn(self, (void *)EscapeState_FastUpgrades))), 5)), self->mstripe));
	FlxGroup_add((FlxGroup *)self->gresults, (FlxBasic *)MenuBtn_Auto((MenuBtn *)(MenuBtn_hasState((MenuBtn *)(MenuBtn_new(27, 165, (*((Core_inited ? (void)0 : Core_static_init()), &Core_tBTM_)), 83, 10, any_fn(self, (void *)EscapeState_StripeOut))), 5)), self->mstripe));
	FlxGroup_add((FlxGroup *)self->gresults, (FlxBasic *)MenuBtn_Mochi((MenuBtn *)(MenuBtn_Auto((MenuBtn *)(MenuBtn_hasState((MenuBtn *)(MenuBtn_new(3, 25, (*((Core_inited ? (void)0 : Core_static_init()), &Core_resMochi_)), 25, 17, any_obj(NULL))), 5)), self->mstripe)), 1));
	FlxGroup_add((FlxGroup *)self->gresults, (FlxBasic *)MenuBtn_Mochi((MenuBtn *)(MenuBtn_Auto((MenuBtn *)(MenuBtn_hasState((MenuBtn *)(MenuBtn_new(3, 52, (*((Core_inited ? (void)0 : Core_static_init()), &Core_resMochi_)), 25, 17, any_obj(NULL))), 5)), self->mstripe)), 2));
	AS3_STORE_FIELD(As3List *, self, self->garr, LIST(any_obj(self->gmedals), any_obj(self->gupgrades), any_obj(self->goptions), any_obj(self->gcredits), any_obj(self->gresults)));
	FlxGroup_add((FlxGroup *)self->gmenu, (FlxBasic *)self->mbkg);
	FlxGroup_add((FlxGroup *)self->gmenu, (FlxBasic *)self->mhouse);
	FlxGroup_add((FlxGroup *)self->gmenu, (FlxBasic *)self->mlfog);
	FlxGroup_add((FlxGroup *)self->gmenu, (FlxBasic *)self->mrfog);
	FlxGroup_add((FlxGroup *)self->gmenu, (FlxBasic *)self->mfrg);
	FlxGroup_add((FlxGroup *)self->gmenu, (FlxBasic *)self->mtitle);
	FlxGroup_add((FlxGroup *)self->gmenu, (FlxBasic *)self->mstripe);
	FlxGroup_add((FlxGroup *)self->gmenu, (FlxBasic *)self->gupgrades);
	FlxGroup_add((FlxGroup *)self->gmenu, (FlxBasic *)self->gmedals);
	FlxGroup_add((FlxGroup *)self->gmenu, (FlxBasic *)self->goptions);
	FlxGroup_add((FlxGroup *)self->gmenu, (FlxBasic *)self->gcredits);
	FlxGroup_add((FlxGroup *)self->gmenu, (FlxBasic *)self->gresults);
	FlxGroup_add((FlxGroup *)self->gmenu, (FlxBasic *)self->mml);
	FlxGroup_add((FlxGroup *)self->gmenu, (FlxBasic *)self->mmr);
	FlxGroup_add((FlxGroup *)self->gmenu, (FlxBasic *)self->mstart);
	FlxGroup_add((FlxGroup *)self->gmenu, (FlxBasic *)self->mmedal);
	FlxGroup_add((FlxGroup *)self->gmenu, (FlxBasic *)self->mup);
	FlxGroup_add((FlxGroup *)self->gmenu, (FlxBasic *)self->mopt);
	FlxGroup_add((FlxGroup *)self->gmenu, (FlxBasic *)self->mcred);
	FlxGroup_add((FlxGroup *)self->gmenu, (FlxBasic *)self->mback);
	FlxGroup_add((FlxGroup *)self->gmenu, (FlxBasic *)Core_Tooltip);
}

void EscapeState_CreateGame(EscapeState *self)
{
	FlxSprite *_loc1_ = NULL;
	EscapeState *_t1;
	EscapeState *_t2;
	Any _t3;
	Any _t4;
	Any _t5;
	Any _t6;
	const void *_t7;
	EscapeState *_t8;
	EscapeState *_t9;
	EscapeState *_t10;
	EscapeState *_t11;
	EscapeState *_t12;
	EscapeState *_t13;
	EscapeState *_t14;
	EscapeState *_t15;
	EscapeState *_t16;
	EscapeState *_t17;
	EscapeState *_t18;
	EscapeState *_t19;
	EscapeState *_t20;
	EscapeState *_t21;
	EscapeState *_t22;
	EscapeState *_t23;
	EscapeState *_t24;
	AS3_SELF(self);
	_loc1_ = NULL;
	_t1 = self, AS3_STORE_FIELD(Girl *, AS3_NN(EscapeState *, _t1), AS3_NN(EscapeState *, _t1)->girl, Girl_new());
	_t2 = self, AS3_STORE_FIELD(As3List *, AS3_NN(EscapeState *, _t2), AS3_NN(EscapeState *, _t2)->para, (_t3 = any_obj(Parallax_new((*((Core_inited ? (void)0 : Core_static_init()), &Core_bf5_)), 0.15)), _t4 = any_obj(Parallax_new((*((Core_inited ? (void)0 : Core_static_init()), &Core_bf4_)), 0.25)), _t5 = any_obj(Parallax_new((*((Core_inited ? (void)0 : Core_static_init()), &Core_bf3_)), 0.5)), _t6 = any_obj(Parallax_new((*((Core_inited ? (void)0 : Core_static_init()), &Core_bf2_)), 1)), LIST(_t3, _t4, _t5, _t6, any_obj(Parallax_new((*((Core_inited ? (void)0 : Core_static_init()), &Core_bf1_)), 2)))));
	_t7 = &Core_class, AS3_STORE_WB(Gen *, Core_gen, Gen_new());
	_t8 = self, AS3_STORE_FIELD(FlxGroup *, AS3_NN(EscapeState *, _t8), AS3_NN(EscapeState *, _t8)->ggood, FlxGroup_new(0));
	_t9 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(EscapeState *, _t9), AS3_NN(EscapeState *, _t9)->eanim, FlxSprite_loadGraphic((FlxSprite *)(FlxSprite_new(0, 0, NULL)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_eAnim_)), true, false, 350, 180, false));
	FlxSprite_addAnimation((FlxSprite *)self->eanim, "part1", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(7), any_num(8), any_num(9), any_num(10), any_num(11)), 10, false);
	FlxSprite_addAnimation((FlxSprite *)self->eanim, "part2", LIST(any_num(12), any_num(13), any_num(14), any_num(15), any_num(16), any_num(17), any_num(18), any_num(19), any_num(20), any_num(21), any_num(22), any_num(23), any_num(24), any_num(25), any_num(26), any_num(27), any_num(28), any_num(29), any_num(30), any_num(31), any_num(32)), 15, false);
	FlxSprite_addAnimationCallback((FlxSprite *)self->eanim, any_fn(self, (void *)EscapeState_eAnimFix));
	_t10 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(EscapeState *, _t10), AS3_NN(EscapeState *, _t10)->etop, FlxSprite_new(0, (-30), (*((Core_inited ? (void)0 : Core_static_init()), &Core_gDot_))));
	FlxSprite_setOriginToCorner((FlxSprite *)self->etop);
	V_FlxSprite_set_color(self->etop, 0);
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->etop)->scale)->x = 350;
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->etop)->scale)->y = 30;
	_t11 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(EscapeState *, _t11), AS3_NN(EscapeState *, _t11)->ebot, FlxSprite_new(0, 180, (*((Core_inited ? (void)0 : Core_static_init()), &Core_gDot_))));
	FlxSprite_setOriginToCorner((FlxSprite *)self->ebot);
	V_FlxSprite_set_color(self->ebot, 0);
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->ebot)->scale)->x = 350;
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->ebot)->scale)->y = 30;
	_t12 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(EscapeState *, _t12), AS3_NN(EscapeState *, _t12)->epcloud, FlxSprite_new((-6), (-4), (*((Core_inited ? (void)0 : Core_static_init()), &Core_ecPink_))));
	AS3_NN(FlxSprite *, self->epcloud)->visible = false;
	FlxGroup_add((FlxGroup *)self->ggood, (FlxBasic *)self->epcloud);
	_t13 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(EscapeState *, _t13), AS3_NN(EscapeState *, _t13)->erainbow, FlxSprite_loadGraphic((FlxSprite *)(FlxSprite_new(69, 27, NULL)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_eRainbow_)), true, false, 208, 101, false));
	FlxSprite_addAnimation((FlxSprite *)self->erainbow, "go", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(7)), 15, false);
	FlxGroup_add((FlxGroup *)self->ggood, (FlxBasic *)self->erainbow);
	_t14 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(EscapeState *, _t14), AS3_NN(EscapeState *, _t14)->ewcloud, FlxSprite_new((-15), 0, (*((Core_inited ? (void)0 : Core_static_init()), &Core_ecWhite_))));
	AS3_NN(FlxSprite *, self->ewcloud)->visible = false;
	FlxGroup_add((FlxGroup *)self->ggood, (FlxBasic *)self->ewcloud);
	_t15 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(EscapeState *, _t15), AS3_NN(EscapeState *, _t15)->etext, FlxSprite_loadGraphic((FlxSprite *)(FlxSprite_new(83, 74, NULL)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_tTNIO_)), true, false, 180, 12, false));
	FlxGroup_add((FlxGroup *)self->ggood, (FlxBasic *)self->etext);
	_t16 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(EscapeState *, _t16), AS3_NN(EscapeState *, _t16)->elstar, FlxSprite_loadGraphic((FlxSprite *)(FlxSprite_new(33, 56, NULL)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_eStar_)), true, false, 21, 64, false));
	FlxGroup_add((FlxGroup *)self->ggood, (FlxBasic *)self->elstar);
	FlxSprite_addAnimation((FlxSprite *)self->elstar, "go", LIST(any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(4)), 15, false);
	FlxSprite_addAnimation((FlxSprite *)self->elstar, "loop", LIST(any_num(4), any_num(6), any_num(5)), 15, true);
	_t17 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(EscapeState *, _t17), AS3_NN(EscapeState *, _t17)->erstar, FlxSprite_loadGraphic((FlxSprite *)(FlxSprite_new(294, 56, NULL)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_eStar_)), true, false, 21, 64, false));
	FlxGroup_add((FlxGroup *)self->ggood, (FlxBasic *)self->erstar);
	FlxSprite_addAnimation((FlxSprite *)self->erstar, "go", LIST(any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(4)), 15, false);
	FlxSprite_addAnimation((FlxSprite *)self->erstar, "loop", LIST(any_num(4), any_num(6), any_num(5)), 15, true);
	_t18 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(EscapeState *, _t18), AS3_NN(EscapeState *, _t18)->efield, FlxSprite_new(0, 94, (*((Core_inited ? (void)0 : Core_static_init()), &Core_eField_))));
	FlxGroup_add((FlxGroup *)self->ggood, (FlxBasic *)self->efield);
	AS3_STORE_FIELD(As3List *, self, self->ef, List_new());
	_loc1_ = FlxSprite_loadGraphic((FlxSprite *)(FlxSprite_new(0, 0, NULL)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_eSpark_)), true, false, 22, 21, false);
	FlxSprite_addAnimation((FlxSprite *)_loc1_, "go", LIST(any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(0)), 15, false);
	List_push(AS3_NN(As3List *, self->ef), any_obj(_loc1_));
	FlxGroup_add((FlxGroup *)self->ggood, (FlxBasic *)_loc1_);
	_loc1_ = FlxSprite_loadGraphic((FlxSprite *)(FlxSprite_new(0, 0, NULL)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_eSpark_)), true, false, 22, 21, false);
	FlxSprite_addAnimation((FlxSprite *)_loc1_, "go", LIST(any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(0)), 15, false);
	List_push(AS3_NN(As3List *, self->ef), any_obj(_loc1_));
	FlxGroup_add((FlxGroup *)self->ggood, (FlxBasic *)_loc1_);
	_loc1_ = FlxSprite_loadGraphic((FlxSprite *)(FlxSprite_new(0, 0, NULL)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_eSpark_)), true, false, 22, 21, false);
	FlxSprite_addAnimation((FlxSprite *)_loc1_, "go", LIST(any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(0)), 15, false);
	List_push(AS3_NN(As3List *, self->ef), any_obj(_loc1_));
	FlxGroup_add((FlxGroup *)self->ggood, (FlxBasic *)_loc1_);
	_t19 = self, AS3_STORE_FIELD(FlxGroup *, AS3_NN(EscapeState *, _t19), AS3_NN(EscapeState *, _t19)->gtut, FlxGroup_new(0));
	_t20 = self, AS3_STORE_FIELD(FlxText *, AS3_NN(EscapeState *, _t20), AS3_NN(EscapeState *, _t20)->tutmsg1, FlxText_setFormat((FlxText *)(FlxText_new(185, 0, 175, NULL, true)), NULL, 8, 16777215, "center", 4278190080u, 0, false));
	_t21 = self, AS3_STORE_FIELD(FlxText *, AS3_NN(EscapeState *, _t21), AS3_NN(EscapeState *, _t21)->tutmsg2, FlxText_setFormat((FlxText *)(FlxText_new(185, 0, 175, NULL, true)), NULL, 8, 16777215, "center", 4278190080u, 0, false));
	_t22 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(EscapeState *, _t22), AS3_NN(EscapeState *, _t22)->tutbub, FlxSprite_new((Number)(((int64_t)156 - 20)), (Number)(((int64_t)100 - 15)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_gBubble_))));
	_t23 = self, AS3_STORE_FIELD(FlxText *, AS3_NN(EscapeState *, _t23), AS3_NN(EscapeState *, _t23)->tutctrl, FlxText_setFormat((FlxText *)(FlxText_new((Number)(((int64_t)((int64_t)156 - 20) - 12)), (Number)(((int64_t)((int64_t)100 - 15) + 2)), 50, "sp", true)), NULL, 16, 0, "center", 0, 0, false));
	FlxGroup_add((FlxGroup *)self->gtut, (FlxBasic *)self->tutmsg1);
	FlxGroup_add((FlxGroup *)self->gtut, (FlxBasic *)self->tutmsg2);
	FlxGroup_add((FlxGroup *)self->gtut, (FlxBasic *)self->tutbub);
	FlxGroup_add((FlxGroup *)self->gtut, (FlxBasic *)self->tutctrl);
	_t24 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(EscapeState *, _t24), AS3_NN(EscapeState *, _t24)->tmpfloor, FlxSprite_new(0, 163, (*((Core_inited ? (void)0 : Core_static_init()), &Core_gDot_))));
	FlxSprite_setOriginToCorner((FlxSprite *)self->tmpfloor);
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->tmpfloor)->scale)->x = 350;
	FlxGroup_add((FlxGroup *)self->ggame, AS3_ITEM_TO(FlxBasic *, List_get(self->para, 0), List_getObj(self->para, 0), &FlxBasic_class));
	FlxGroup_add((FlxGroup *)self->ggame, AS3_ITEM_TO(FlxBasic *, List_get(self->para, 1), List_getObj(self->para, 1), &FlxBasic_class));
	FlxGroup_add((FlxGroup *)self->ggame, AS3_ITEM_TO(FlxBasic *, List_get(self->para, 2), List_getObj(self->para, 2), &FlxBasic_class));
	FlxGroup_add((FlxGroup *)self->ggame, AS3_ITEM_TO(FlxBasic *, List_get(self->para, 3), List_getObj(self->para, 3), &FlxBasic_class));
	FlxGroup_add((FlxGroup *)self->ggame, (FlxBasic *)Core_gen);
	FlxGroup_add((FlxGroup *)self->ggame, (FlxBasic *)self->ggood);
	FlxGroup_add((FlxGroup *)self->ggame, (FlxBasic *)self->eanim);
	FlxGroup_add((FlxGroup *)self->ggame, (FlxBasic *)self->girl);
	FlxGroup_add((FlxGroup *)self->ggame, AS3_ITEM_TO(FlxBasic *, List_get(self->para, 4), List_getObj(self->para, 4), &FlxBasic_class));
	FlxGroup_add((FlxGroup *)self->ggame, (FlxBasic *)AS3_NN(Girl *, self->girl)->atkhud);
	FlxGroup_add((FlxGroup *)self->ggame, (FlxBasic *)AS3_NN(Girl *, self->girl)->hpbar);
	FlxGroup_add((FlxGroup *)self->ggame, (FlxBasic *)self->gtut);
	FlxGroup_add((FlxGroup *)self->ggame, (FlxBasic *)self->etop);
	FlxGroup_add((FlxGroup *)self->ggame, (FlxBasic *)self->ebot);
}

void EscapeState_eAnimFix(EscapeState *self, const char *param1, uint32_t param2, uint32_t param3)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->ecuranim, param1);
}

void EscapeState_ResetGame(EscapeState *self)
{
	uint32_t _loc1_ = 0;
	Any _t1;
	Any _t2;
	Any _t3;
	Any _t4;
	FlxSprite *_t5;
	int32_t _t6;
	EscapeState *_t7;
	EscapeState *_t8;
	Number _t9;
	Number _t10;
	Number _t11;
	FlxSprite *_t12;
	FlxSprite *_t13;
	FlxSprite *_t14;
	Any _t15;
	Any _t16;
	Any _t17;
	Any _t18;
	FlxSprite *_t19;
	AS3_SELF(self);
	_loc1_ = 0;
	Parallax_RevertFrames = (-1);
	Girl_Reset((Girl *)self->girl);
	self->dead = false;
	_loc1_ = 0;
	while (_loc1_ < AS3_NN(As3List *, self->para)->length) {
		dyn_callv_site(&_dx1, &EscapeState_class, List_get(self->para, (int32_t)(_loc1_)), "Reset", 0, NULL);
		_loc1_++;
	}
	Gen_Reset((Gen *)Core_gen);
	FlxSprite_play((FlxSprite *)self->mhouse, (AS3_STORE_FIELD(const char *, self, self->hanim, "main")), false, 0);
	V_FlxSprite_set_color(self->mhouse, 16777215);
	_t1 = List_get(self->para, 0), dyn_set_site(&_dx6, &EscapeState_class, _t1, "visible", (_t2 = List_get(self->para, 1), dyn_set_site(&_dx5, &EscapeState_class, _t2, "visible", (_t3 = List_get(self->para, 2), dyn_set_site(&_dx4, &EscapeState_class, _t3, "visible", (_t4 = List_get(self->para, 3), dyn_set_site(&_dx3, &EscapeState_class, _t4, "visible", dyn_set_site(&_dx2, &EscapeState_class, List_get(self->para, 4), "visible", any_bool(true)))))))));
	AS3_NN(Gen *, Core_gen)->visible = true;
	AS3_NN(FlxGroup *, self->gtut)->visible = Core_TutorialON;
	_t5 = self->tutbub, FlxSprite_set_alpha(_t5, (_t6 = (FlxSprite_set_alpha((FlxSprite *)self->tutctrl, 0), 0)));
	_t7 = self, (_t11 = (_t8 = self, (_t10 = (_t9 = 0, self->tdelay = AS3_UINT(_t9), _t9), AS3_NN(EscapeState *, _t8)->tix = AS3_UINT(_t10), _t10)), AS3_NN(EscapeState *, _t7)->tstep = AS3_UINT(_t11), _t11);
	AS3_STORE_FIELD(const char *, self, self->ecuranim, NULL);
	FlxSprite_set_frame(self->eanim, 0);
	AS3_NN(FlxSprite *, self->eanim)->visible = false;
	_t12 = self->etop, AS3_NN(FlxSprite *, _t12)->visible = (AS3_NN(FlxSprite *, self->ebot)->visible = false);
	AS3_NN(FlxGroup *, self->ggood)->visible = false;
	self->edelay = 0;
	AS3_NN(FlxSprite *, self->etop)->y = (-30);
	AS3_NN(FlxSprite *, self->ebot)->y = 180;
	AS3_NN(FlxSprite *, self->erainbow)->visible = false;
	AS3_NN(FlxSprite *, self->etext)->y = 121;
	FlxSprite_set_frame(self->etext, 0);
	_t13 = self->elstar, FlxSprite_set_frame(_t13, AS3_UINT(any_to_num((_t18 = ((_t14 = self->erstar, FlxSprite_set_frame(_t14, AS3_UINT(any_to_num((_t17 = (_t15 = List_get(self->ef, 0), dyn_set_site(&_dx9, &EscapeState_class, _t15, "frame", (_t16 = List_get(self->ef, 1), dyn_set_site(&_dx8, &EscapeState_class, _t16, "frame", dyn_set_site(&_dx7, &EscapeState_class, List_get(self->ef, 2), "frame", any_num(0))))))))))), _t17)))));
	_t19 = self->epcloud, AS3_NN(FlxSprite *, _t19)->visible = (AS3_NN(FlxSprite *, self->ewcloud)->visible = false);
}

void EscapeState_Spend(EscapeState *self, uint32_t param1, uint32_t param2)
{
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc3_ = 0;
	Core_Coins = AS3_UINT((Core_Coins - any_to_num(dyn_index_in(&EscapeState_class, List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core_Costs)), (int32_t)(param1)), any_num(param2)))));
	EscapeState__updateubank((EscapeState *)self);
	List_set(Core_Upgrades, (int32_t)(param1), any_num(((+(any_to_num(List_get(Core_Upgrades, (int32_t)(param1))))) + 1)));
	if (!(any_to_bool(List_get(Core_Medals, 4))) && ((int64_t)param1 == (int64_t)4)) {
		(Core_inited ? (void)0 : Core_static_init()), Core_AwardMedal(4);
	}
	if (!(any_to_bool(List_get(Core_Medals, 5)))) {
		_loc3_ = 0;
		param1 = 0;
		while (param1 < AS3_NN(As3List *, Core_Upgrades)->length) {
			_loc3_ = AS3_UINT(any_to_num(any_add(any_num(_loc3_), List_get(Core_Upgrades, (int32_t)(param1)))));
			param1++;
		}
		if (any_to_num(List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core__m)), 5)) <= _loc3_) {
			(Core_inited ? (void)0 : Core_static_init()), Core_AwardMedal(5);
		}
	}
	self->modified = true;
}

void EscapeState__updateubank(EscapeState *self)
{
	FlxTextAuto *_t1;
	const char *_t2;
	AS3_SELF(self);
	_t1 = self->ubank, FlxText_set_text((FlxText *)_t1, (_t2 = as3_num_toString(Core_Coins, 10)));
	FlxText_setFormat((FlxText *)self->ubank, NULL, 16, 16777215, "left", 0, 0, true);
	AS3_NN(FlxSpriteAuto *, self->ucoinbank)->ox = (15 + AS3_NN(FlxTextAuto *, self->ubank)->width);
}

void EscapeState_PauseGame(EscapeState *self)
{
	AS3_SELF(self);
	V_EventDispatcher_dispatchEvent(FlxG_get_stage(), Event_new(Event_DEACTIVATE, false, false));
}

void EscapeState_update(EscapeState *self)
{
	uint32_t _loc1_ = 0;
	int32_t _loc3_ = 0;
	bool _loc4_ = false;
	uint32_t _loc5_ = 0;
	bool _loc2_ = false;
	FlxSprite *_t1;
	int32_t _t2;
	FlxSprite *_t3;
	int32_t _t4;
	FlxText *_t5;
	FlxText *_t6;
	FlxText *_t7;
	FlxText *_t8;
	Any _t9;
	uint32_t _t10;
	Any _t11;
	EscapeState *_t12;
	Number _t13;
	Number _t14;
	FlxGroup *_t15;
	FlxText *_t16;
	const char *_t17;
	FlxText *_t18;
	const char *_t19;
	FlxText *_t20;
	Any _t21;
	uint32_t _t22;
	Any _t23;
	FlxSprite *_t24;
	FlxSprite *_t25;
	FlxSprite *_t26;
	FlxSprite *_t27;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc3_ = 0;
	_loc4_ = false;
	_loc5_ = 0;
	if (Input_justPressed((Input *)FlxG_keys, "P")) {
		EscapeState_PauseGame((EscapeState *)self);
		return;
	}
	_loc2_ = Mouse_justPressed((Mouse *)FlxG_mouse);
	Mouse_getScreenPosition((Mouse *)FlxG_mouse, NULL, self->mpos);
	if (self->submittoweb && ((int64_t)Core_ngInit >= (int64_t)3)) {
		self->submittoweb = false;
		(Core_inited ? (void)0 : Core_static_init()), Core_NGReport();
	}
	if ((int64_t)Core_GameState == (int64_t)0) {
		if ((((AS3_NN(FlxPoint *, self->mpos)->x >= AS3_NN(FlxRect *, self->msrect)->x) && (AS3_NN(FlxPoint *, self->mpos)->x < FlxRect_get_right(self->msrect))) && (AS3_NN(FlxPoint *, self->mpos)->y >= AS3_NN(FlxRect *, self->msrect)->y)) && (AS3_NN(FlxPoint *, self->mpos)->y < FlxRect_get_bottom(self->msrect))) {
			if (_loc2_) {
				EscapeState_Start((EscapeState *)self);
			} else {
				FlxSprite_set_frame(self->mstart, 11);
				_t1 = self->mml, FlxSprite_set_frame(_t1, AS3_UINT((_t2 = (FlxSprite_set_frame(self->mmr, 1), 1))));
			}
		} else {
			--self->sflash;
			if (self->sflash <= 0) {
				self->sflash = 60;
				FlxSprite_play((FlxSprite *)self->mstart, "shine", true, 0);
			} else if ((int64_t)(FlxSprite_get_frame(self->mstart)) >= (int64_t)11) {
				FlxSprite_set_frame(self->mstart, 0);
			}
			_t3 = self->mml, FlxSprite_set_frame(_t3, AS3_UINT((_t4 = (FlxSprite_set_frame(self->mmr, 0), 0))));
		}
		AS3_NN(FlxSprite *, self->mmr)->y = (165 - AS3_NN(FlxSprite *, self->mml)->y);
	} else if ((int64_t)Core_GameState < (int64_t)10) {
		AS3_NN(FlxSprite *, self->mstart)->x = (AS3_NN(FlxSprite *, self->mml)->x + 8);
		AS3_NN(FlxSprite *, self->mmr)->x = (AS3_NN(FlxSprite *, self->mml)->x + 69);
		AS3_NN(FlxSprite *, self->mmr)->y = (165 - AS3_NN(FlxSprite *, self->mml)->y);
		if (!(dyn_bool_site(&_dx10, &EscapeState_class, List_get(self->garr, (int32_t)(uint32_t)(((int64_t)Core_GameState - 1))), "visible"))) {
			dyn_set_site(&_dx11, &EscapeState_class, List_get(self->garr, (int32_t)(uint32_t)(((int64_t)Core_GameState - 1))), "visible", any_bool(true));
		}
		if ((int64_t)Core_GameState == (int64_t)3) {
			_loc3_ = (as3_streq(AS3_NN(Stage *, FlxG_get_stage())->quality, "LOW") ? 1 : ((as3_streq(AS3_NN(Stage *, FlxG_get_stage())->quality, "MEDIUM") ? 2 : 3)));
			if ((int64_t)_loc3_ != (int64_t)Core_Quality) {
				EscapeState_ChangeQuality((EscapeState *)self, AS3_UINT(_loc3_), false);
			}
			EscapeState_ChangeMute((EscapeState *)self, 0);
			if (((int64_t)self->ctrlid > (int64_t)0) && ((_loc3_ = ((Core_inited ? (void)0 : Core_static_init()), Core_GetValidSetKey())) > 0)) {
				if ((int64_t)self->ctrlid == (int64_t)1) {
					(Core_inited ? (void)0 : Core_static_init()), Core_SetJumpKey(AS3_UINT(_loc3_), true);
				} else {
					(Core_inited ? (void)0 : Core_static_init()), Core_SetAtkKey(AS3_UINT(_loc3_), true);
				}
				EscapeState_ChangeControl((EscapeState *)self, 0);
				self->modified = true;
			}
		}
	} else if (Core_TutorialON) {
		AS3_NN(FlxSprite *, self->mstart)->x = (AS3_NN(FlxSprite *, self->mml)->x + 8);
		AS3_NN(FlxSprite *, self->mmr)->x = (AS3_NN(FlxSprite *, self->mml)->x + 69);
		AS3_NN(FlxSprite *, self->mmr)->y = (165 - AS3_NN(FlxSprite *, self->mml)->y);
		_t5 = self->tutmsg1, AS3_NN(FlxText *, _t5)->x = (AS3_NN(FlxText *, self->tutmsg2)->x = (AS3_NN(FlxSprite *, AS3_NN(Girl *, self->girl)->girl)->x + 29));
		_t6 = self->tutctrl, AS3_NN(FlxText *, _t6)->x = ((AS3_NN(FlxSprite *, self->tutbub)->x = (AS3_NN(FlxSprite *, AS3_NN(Girl *, self->girl)->girl)->x - 20)) - 12);
		_t7 = self->tutctrl, AS3_NN(FlxText *, _t7)->y = ((AS3_NN(FlxSprite *, self->tutbub)->y = (AS3_NN(FlxSprite *, AS3_NN(Girl *, self->girl)->girl)->y - 15)) + 2);
		if ((int64_t)self->tix != (int64_t)0) {
			if (!((TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_isTweening(any_obj(self->tutmsg1))) && !((TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_isTweening(any_obj(self->tutmsg2)))) {
				AS3_NN(FlxText *, self->tutmsg2)->y = AS3_NN(FlxText *, self->tutmsg1)->y;
				FlxSprite_set_alpha((FlxSprite *)self->tutmsg2, 1);
				FlxText_set_text(self->tutmsg2, FlxText_get_text(self->tutmsg1));
				(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->tutmsg2), 0.5, any_obj(Dict_of(3, "y", any_num((AS3_NN(FlxText *, self->tutmsg2)->y - 20)), "autoAlpha", any_num(0), "ease", any_fn(NULL, (void *)Linear_easeNone))));
				if (self->tix < any_to_num(dyn_get_site(&_dx12, &EscapeState_class, List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core_TutTxt)), (int32_t)(self->tstep)), "length"))) {
					AS3_NN(FlxText *, self->tutmsg1)->y = 138;
					FlxSprite_set_alpha((FlxSprite *)self->tutmsg1, 0);
					_t8 = self->tutmsg1, FlxText_set_text(_t8, any_coerce_str((_t11 = (_t9 = List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core_TutTxt)), (int32_t)(self->tstep)), _t10 = self->tix++, dyn_index_in(&EscapeState_class, _t9, any_num(_t10))))));
					(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->tutmsg1), 0.5, any_obj(Dict_of(3, "y", any_num((AS3_NN(FlxText *, self->tutmsg1)->y - 20)), "alpha", any_num(1), "ease", any_fn(NULL, (void *)Linear_easeNone))));
					(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->tutmsg1), 3, any_obj(Dict_of(3, "delay", any_num(0.5), "y", any_num((AS3_NN(FlxText *, self->tutmsg1)->y - 25)), "ease", any_fn(NULL, (void *)Linear_easeNone))));
				} else {
					_t12 = self, (_t14 = (_t13 = 0, self->tdelay = AS3_UINT(_t13), _t13), AS3_NN(EscapeState *, _t12)->tix = AS3_UINT(_t14), _t14);
					++self->tstep;
					FlxSprite_set_alpha((FlxSprite *)self->tutmsg1, 0);
				}
			}
		} else if (self->tstep >= AS3_NN(As3List *, (*((Core_inited ? (void)0 : Core_static_init()), &Core_TutTxt)))->length) {
			_t15 = self->gtut, AS3_NN(FlxGroup *, _t15)->visible = (Core_TutorialON = false);
		} else {
			_loc4_ = false;
			++self->tdelay;
			if ((int64_t)self->tstep == (int64_t)0) {
				_loc4_ = ((int64_t)self->tdelay > (int64_t)30);
			} else if ((int64_t)self->tstep == (int64_t)1) {
				if ((int64_t)self->tdelay == (int64_t)1) {
					_t16 = self->tutctrl, FlxText_set_text(_t16, (_t17 = (((int64_t)Core_iJump == (int64_t)32) ? "sp" : Keyboard_strAtIx((Keyboard *)FlxG_keys, Core_iJump, true))));
					(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_allTo(LIST(any_obj(self->tutbub), any_obj(self->tutctrl)), 0.5, any_obj(Dict_of(1, "alpha", any_num(1))), 0, any_obj(NULL), NULL);
				} else if ((int64_t)self->tdelay == (int64_t)180) {
					Jumpable_Create((Jumpable *)(Gen_get_NewJ(Core_gen)), 350, 0, 0, 0);
					Jumpable_Create((Jumpable *)(Gen_get_NewJ(Core_gen)), 550, 0, 0, 0);
					Jumpable_Create((Jumpable *)(Gen_get_NewJ(Core_gen)), 650, 0, 0, 0);
					Jumpable_Create((Jumpable *)(Gen_get_NewJ(Core_gen)), 1050, 3, 0, 0);
				}
				_loc4_ = ((int64_t)self->tdelay > (int64_t)400);
			} else {
				if ((int64_t)self->tdelay == (int64_t)1) {
					_t18 = self->tutctrl, FlxText_set_text(_t18, (_t19 = (((int64_t)Core_iAtk == (int64_t)32) ? "sp" : Keyboard_strAtIx((Keyboard *)FlxG_keys, Core_iAtk, true))));
					(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_allTo(LIST(any_obj(self->tutbub), any_obj(self->tutctrl)), 0.5, any_obj(Dict_of(1, "alpha", any_num(1))), 0, any_obj(NULL), NULL);
				} else if ((int64_t)self->tdelay == (int64_t)60) {
					Enemy_Create((Enemy *)(Gen_get_NewE(Core_gen)), 350, 0);
				} else if ((int64_t)self->tdelay == (int64_t)90) {
					self->tdelay = 0;
				}
				_loc4_ = (((int64_t)(AS3_NN(Girl *, self->girl)->vfox) >= (int64_t)2) && ((int64_t)self->tdelay == (int64_t)59));
			}
			if (_loc4_) {
				AS3_NN(FlxText *, self->tutmsg1)->y = 138;
				FlxSprite_set_alpha((FlxSprite *)self->tutmsg1, 0);
				_t20 = self->tutmsg1, FlxText_set_text(_t20, any_coerce_str((_t23 = (_t21 = List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core_TutTxt)), (int32_t)(self->tstep)), _t22 = self->tix++, dyn_index_in(&EscapeState_class, _t21, any_num(_t22))))));
				(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->tutmsg1), 0.5, any_obj(Dict_of(3, "y", any_num((AS3_NN(FlxText *, self->tutmsg1)->y - 20)), "alpha", any_num(1), "ease", any_fn(NULL, (void *)Linear_easeNone))));
				(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->tutmsg1), 3, any_obj(Dict_of(3, "delay", any_num(0.5), "y", any_num((AS3_NN(FlxText *, self->tutmsg1)->y - 25)), "ease", any_fn(NULL, (void *)Linear_easeNone))));
				(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_allTo(LIST(any_obj(self->tutbub), any_obj(self->tutctrl)), 0.5, any_obj(Dict_of(1, "alpha", any_num(0))), 0, any_obj(NULL), NULL);
			}
		}
	} else if ((int64_t)Core_GameState == (int64_t)10) {
		AS3_NN(FlxSprite *, self->mstart)->x = (AS3_NN(FlxSprite *, self->mml)->x + 8);
		AS3_NN(FlxSprite *, self->mmr)->x = (AS3_NN(FlxSprite *, self->mml)->x + 69);
		AS3_NN(FlxSprite *, self->mmr)->y = (165 - AS3_NN(FlxSprite *, self->mml)->y);
		if (AS3_NN(FlxSprite *, AS3_NN(Girl *, self->girl)->girl)->x <= 60) {
			if (!self->dead) {
				_t24 = AS3_NN(Girl *, self->girl)->girl, AS3_NN(FlxSprite *, _t24)->visible = ((_t25 = AS3_NN(Girl *, self->girl)->ears, AS3_NN(FlxSprite *, _t25)->visible = (AS3_NN(FlxSprite *, AS3_NN(Girl *, self->girl)->sword)->visible = false)));
				if (any_to_num(List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core__m)), 6)) <= ++Core_totalDeaths) {
					(Core_inited ? (void)0 : Core_static_init()), Core_AwardMedal(6);
				}
				if (!(any_to_bool(List_get(Core_Medals, 9))) && AS3_NN(Girl *, self->girl)->mushonly) {
					(Core_inited ? (void)0 : Core_static_init()), Core_AwardMedal(9);
				}
				if (!Core_WonGame) {
					_loc5_ = 0;
					_loc1_ = 0;
					while (_loc1_ < AS3_NN(As3List *, Core_Medals)->length) {
						if (any_to_bool(List_get(Core_Medals, (int32_t)(_loc1_)))) {
							_loc5_++;
						}
						_loc1_++;
					}
					Core_WonGame = (_loc5_ >= any_to_num(List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core__m)), 17)));
				}
				if (Core_WonGame) {
					FlxSprite_play((FlxSprite *)(AS3_NN(Girl *, self->girl)->death), "raise", false, 0);
					(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(AS3_NN(Girl *, self->girl)->death), 1.5, any_obj(Dict_of(3, "x", any_num(77), "y", any_num(57), "ease", any_fn(NULL, (void *)Quad_easeOut))));
				} else {
					FlxSprite_play((FlxSprite *)(AS3_NN(Girl *, self->girl)->death), "kill", false, 0);
				}
				(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(AS3_NN(Girl *, self->girl)->death), 1.5, any_obj(Dict_of(3, "x", any_num(77), "y", any_num(57), "ease", any_fn(NULL, (void *)Quad_easeOut))));
				AS3_NN(Gen *, Core_gen)->alpha = 0;
				Parallax_RevertFrames = 60;
				Core_GameState = 11;
				_t26 = self->etop, AS3_NN(FlxSprite *, _t26)->visible = (AS3_NN(FlxSprite *, self->ebot)->visible = true);
				(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->etop), 2, any_obj(Dict_of(2, "y", any_num((-15)), "ease", any_fn(NULL, (void *)Quad_easeOut))));
				(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->ebot), 2, any_obj(Dict_of(2, "y", any_num(165), "ease", any_fn(NULL, (void *)Quad_easeOut))));
				FlxSound_fadeOut((FlxSound *)FlxG_music, 1, false);
			}
			(Core_inited ? (void)0 : Core_static_init()), Core_Play(3, true);
			self->dead = true;
		} else {
			self->vdist = AS3_UINT((self->vdist + Core_Speed));
			if (!(any_to_bool(List_get(Core_Medals, 0))) && (any_to_num(List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core__m)), 0)) <= ((Number)self->vdist / 60))) {
				(Core_inited ? (void)0 : Core_static_init()), Core_AwardMedal(0);
			}
			if (!(any_to_bool(List_get(Core_Medals, 1))) && (any_to_num(List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core__m)), 1)) <= (((Number)self->vdist / 60) + Core_totalDist))) {
				(Core_inited ? (void)0 : Core_static_init()), Core_AwardMedal(1);
			}
			if (!(any_to_bool(List_get(Core_Medals, 2))) && (any_to_num(List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core__m)), 2)) <= ((Number)self->vdist / 60))) {
				(Core_inited ? (void)0 : Core_static_init()), Core_AwardMedal(2);
			}
			if ((!(any_to_bool(List_get(Core_Medals, 7))) && ((int64_t)Core_firstDist > (int64_t)0)) && (((Number)2 * Core_firstDist) <= ((Number)self->vdist / 60))) {
				(Core_inited ? (void)0 : Core_static_init()), Core_AwardMedal(7);
			}
			if (!(any_to_bool(List_get(Core_Medals, 12))) && (any_to_num(List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core__m)), 12)) <= ((int64_t)(AS3_NN(Girl *, self->girl)->vfox) + Core_totalFox))) {
				(Core_inited ? (void)0 : Core_static_init()), Core_AwardMedal(12);
			}
			if (!(any_to_bool(List_get(Core_Medals, 13))) && (any_to_num(List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core__m)), 13)) <= ((int64_t)(AS3_NN(Girl *, self->girl)->vwolf) + Core_totalWolf))) {
				(Core_inited ? (void)0 : Core_static_init()), Core_AwardMedal(13);
			}
			if (!(any_to_bool(List_get(Core_Medals, 14))) && (any_to_num(List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core__m)), 14)) <= ((int64_t)(AS3_NN(Girl *, self->girl)->vbear) + Core_totalBear))) {
				(Core_inited ? (void)0 : Core_static_init()), Core_AwardMedal(14);
			}
			if (!(any_to_bool(List_get(Core_Medals, 18))) && (any_to_num(List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core__m)), 18)) <= AS3_NN(Girl *, self->girl)->Coins)) {
				(Core_inited ? (void)0 : Core_static_init()), Core_AwardMedal(18);
			}
			if (!(any_to_bool(List_get(Core_Medals, 19))) && (any_to_num(List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core__m)), 19)) <= ((int64_t)(AS3_NN(Girl *, self->girl)->Coins) + Core_Coins))) {
				(Core_inited ? (void)0 : Core_static_init()), Core_AwardMedal(19);
			}
			if (!(any_to_bool(List_get(Core_Medals, 20))) && (any_to_num(List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core__m)), 20)) <= AS3_NN(Girl *, self->girl)->Coins)) {
				(Core_inited ? (void)0 : Core_static_init()), Core_AwardMedal(20);
			}
			if (!(any_to_bool(List_get(Core_Medals, 23))) && (any_to_num(List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core__m)), 23)) >= AS3_NN(FlxSprite *, AS3_NN(Girl *, self->girl)->girl)->y)) {
				(Core_inited ? (void)0 : Core_static_init()), Core_AwardMedal(23);
			}
			if (!(any_to_bool(List_get(Core_Medals, 24))) && (any_to_num(List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core__m)), 24)) <= ((Number)(AS3_NN(Girl *, self->girl)->ctime) / 30))) {
				(Core_inited ? (void)0 : Core_static_init()), Core_AwardMedal(24);
			}
			if (!(any_to_bool(List_get(Core_Medals, 25))) && (any_to_num(List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core__m)), 25)) <= ((Number)(AS3_NN(Girl *, self->girl)->ctime) / 30))) {
				(Core_inited ? (void)0 : Core_static_init()), Core_AwardMedal(25);
			}
			if (!(any_to_bool(List_get(Core_Medals, 26))) && (any_to_num(List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core__m)), 26)) <= ((Number)(AS3_NN(Girl *, self->girl)->ctime) / 30))) {
				(Core_inited ? (void)0 : Core_static_init()), Core_AwardMedal(26);
			}
		}
	} else if ((int64_t)Core_GameState == (int64_t)11) {
		if (!Core_WonGame) {
			++self->edelay;
			if ((int64_t)self->edelay == (int64_t)56) {
				FlxG_fade(4278190080u, 0.1, any_obj(NULL), true);
			}
			if ((int64_t)self->edelay == (int64_t)90) {
				EscapeState_Results((EscapeState *)self);
			}
			if (Parallax_RevertFrames > 0) {
				--Parallax_RevertFrames;
			}
		} else if (Parallax_RevertFrames > 0) {
			if (0 == --Parallax_RevertFrames) {
				FlxSprite_play((FlxSprite *)(AS3_NN(Girl *, self->girl)->death), "win", false, 0);
				(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_delayedCall(1, any_fn(NULL, (void *)Core_Play), LIST(any_num(5)), false);
				AS3_NN(Gen *, Core_gen)->visible = false;
				AS3_NN(FlxSprite *, self->eanim)->visible = true;
				FlxSprite_play((FlxSprite *)self->eanim, "part1", false, 0);
			}
		} else if (self->ecuranim != NULL) {
			if (AS3_NN(FlxSprite *, self->eanim)->finished) {
				if (as3_streq(as3_str_charAt(AS3_NN(const char *, self->ecuranim), 4), "1")) {
					FlxSprite_play((FlxSprite *)self->eanim, "part2", false, 0);
				} else {
					self->edelay = 1;
					AS3_STORE_FIELD(const char *, self, self->ecuranim, NULL);
					AS3_NN(FlxSprite *, self->eanim)->visible = false;
					AS3_NN(FlxGroup *, self->ggood)->visible = true;
					FlxSprite_play((FlxSprite *)self->erainbow, "go", false, 0);
					AS3_NN(FlxSprite *, self->erainbow)->visible = true;
					AS3_NN(FlxSprite *, self->epcloud)->x = (-5);
					AS3_NN(FlxSprite *, self->ewcloud)->x = (-14);
					_t27 = self->epcloud, AS3_NN(FlxSprite *, _t27)->visible = (AS3_NN(FlxSprite *, self->ewcloud)->visible = true);
					FlxG_playMusic(any_to_classref(List_get(Core_music, 0)), 1, 2);
				}
			}
		} else {
			++self->edelay;
			if (as3_mod(self->edelay, 2) == 1) {
				--AS3_NN(FlxSprite *, self->ewcloud)->x;
			}
			if (as3_mod(self->edelay, 4) == 1) {
				--AS3_NN(FlxSprite *, self->epcloud)->x;
			}
			if ((int64_t)self->edelay < (int64_t)40) {
				if (((int64_t)self->edelay >= (int64_t)20) && ((int64_t)self->edelay < (int64_t)((int64_t)20 + (AS3_NN(As3List *, self->_eytxt)->length)))) {
					AS3_NN(FlxSprite *, self->etext)->y = any_to_num(List_get(self->_eytxt, (int32_t)(uint32_t)(((int64_t)self->edelay - 20))));
				}
				if ((int64_t)self->edelay == (int64_t)11) {
					dyn_set_site(&_dx13, &EscapeState_class, List_get(self->ef, 0), "x", any_num(250));
					dyn_set_site(&_dx14, &EscapeState_class, List_get(self->ef, 0), "y", any_num(34));
					dyn_callv_site(&_dx15, &EscapeState_class, List_get(self->ef, 0), "play", 1, (Any[]){any_str("go")});
				}
				if ((int64_t)self->edelay == (int64_t)13) {
					dyn_set_site(&_dx16, &EscapeState_class, List_get(self->ef, 1), "x", any_num(55));
					dyn_set_site(&_dx17, &EscapeState_class, List_get(self->ef, 1), "y", any_num(35));
					dyn_callv_site(&_dx18, &EscapeState_class, List_get(self->ef, 1), "play", 1, (Any[]){any_str("go")});
				}
				if ((int64_t)self->edelay == (int64_t)15) {
					dyn_set_site(&_dx19, &EscapeState_class, List_get(self->ef, 2), "x", any_num(146));
					dyn_set_site(&_dx20, &EscapeState_class, List_get(self->ef, 2), "y", any_num(59));
					dyn_callv_site(&_dx21, &EscapeState_class, List_get(self->ef, 2), "play", 1, (Any[]){any_str("go")});
				}
				if ((int64_t)self->edelay == (int64_t)25) {
					dyn_callv_site(&_dx22, &EscapeState_class, List_get(self->ef, 1), "play", 1, (Any[]){any_str("go")});
				}
				if ((int64_t)self->edelay == (int64_t)27) {
					FlxSprite_play((FlxSprite *)self->elstar, "go", false, 0);
					FlxSprite_play((FlxSprite *)self->erstar, "go", false, 0);
					dyn_set_site(&_dx23, &EscapeState_class, List_get(self->ef, 2), "y", any_num(84));
					dyn_callv_site(&_dx24, &EscapeState_class, List_get(self->ef, 2), "play", 1, (Any[]){any_str("go")});
				}
				if ((int64_t)self->edelay == (int64_t)29) {
					dyn_callv_site(&_dx25, &EscapeState_class, List_get(self->ef, 0), "play", 1, (Any[]){any_str("go")});
				}
				if ((int64_t)self->edelay == (int64_t)37) {
					dyn_set_site(&_dx26, &EscapeState_class, List_get(self->ef, 2), "x", any_num(23));
					dyn_set_site(&_dx27, &EscapeState_class, List_get(self->ef, 2), "y", any_num(85));
					dyn_callv_site(&_dx28, &EscapeState_class, List_get(self->ef, 2), "play", 1, (Any[]){any_str("go")});
				}
				if ((int64_t)self->edelay == (int64_t)39) {
					FlxSprite_play((FlxSprite *)self->elstar, "loop", false, 0);
					FlxSprite_play((FlxSprite *)self->erstar, "loop", false, 0);
				}
			} else {
				if ((int64_t)self->edelay == (int64_t)45) {
					dyn_set_site(&_dx29, &EscapeState_class, List_get(self->ef, 0), "x", any_num(253));
					dyn_set_site(&_dx30, &EscapeState_class, List_get(self->ef, 0), "y", any_num(35));
					dyn_callv_site(&_dx31, &EscapeState_class, List_get(self->ef, 0), "play", 1, (Any[]){any_str("go")});
				}
				if ((int64_t)self->edelay == (int64_t)49) {
					dyn_callv_site(&_dx32, &EscapeState_class, List_get(self->ef, 1), "play", 1, (Any[]){any_str("go")});
				}
				if ((int64_t)self->edelay == (int64_t)55) {
					dyn_set_site(&_dx33, &EscapeState_class, List_get(self->ef, 2), "x", any_num(276));
					dyn_set_site(&_dx34, &EscapeState_class, List_get(self->ef, 2), "y", any_num(78));
					dyn_callv_site(&_dx35, &EscapeState_class, List_get(self->ef, 2), "play", 1, (Any[]){any_str("go")});
				}
				if ((int64_t)self->edelay == (int64_t)61) {
					dyn_set_site(&_dx36, &EscapeState_class, List_get(self->ef, 0), "x", any_num(142));
					dyn_set_site(&_dx37, &EscapeState_class, List_get(self->ef, 0), "y", any_num(53));
					dyn_callv_site(&_dx38, &EscapeState_class, List_get(self->ef, 0), "play", 1, (Any[]){any_str("go")});
				}
				if ((int64_t)self->edelay == (int64_t)65) {
					FlxSprite_set_frame(self->etext, 1);
					dyn_set_site(&_dx39, &EscapeState_class, List_get(self->ef, 2), "x", any_num(304));
					dyn_set_site(&_dx40, &EscapeState_class, List_get(self->ef, 2), "y", any_num(35));
					dyn_callv_site(&_dx41, &EscapeState_class, List_get(self->ef, 2), "play", 1, (Any[]){any_str("go")});
				}
				if ((int64_t)self->edelay == (int64_t)77) {
					dyn_callv_site(&_dx42, &EscapeState_class, List_get(self->ef, 1), "play", 1, (Any[]){any_str("go")});
				}
				if ((int64_t)self->edelay == (int64_t)81) {
					dyn_set_site(&_dx43, &EscapeState_class, List_get(self->ef, 2), "x", any_num(200));
					dyn_set_site(&_dx44, &EscapeState_class, List_get(self->ef, 2), "y", any_num(89));
					dyn_callv_site(&_dx45, &EscapeState_class, List_get(self->ef, 2), "play", 1, (Any[]){any_str("go")});
				}
				if ((int64_t)self->edelay == (int64_t)87) {
					dyn_callv_site(&_dx46, &EscapeState_class, List_get(self->ef, 1), "play", 1, (Any[]){any_str("go")});
				}
				if ((int64_t)self->edelay == (int64_t)120) {
					FlxG_fade(4294967295u, 0.5, any_fn(self, (void *)EscapeState_Results), true);
				}
			}
		}
	}
	SUPER(FlxState_update((FlxState *)self));
}

void EscapeState_ChangeQuality(EscapeState *self, uint32_t param1, bool param2)
{
	AS3_SELF(self);
	if (!param2 && (param1 == Core_Quality)) {
		return;
	}
	MenuBtn_Set((MenuBtn *)self->oq1, ((int64_t)param1 >= (int64_t)1));
	MenuBtn_Set((MenuBtn *)self->oq2, ((int64_t)param1 >= (int64_t)2));
	MenuBtn_Set((MenuBtn *)self->oq3, ((int64_t)param1 >= (int64_t)3));
	AS3_STORE_WB(const char *, AS3_NN(Stage *, FlxG_get_stage())->quality, any_coerce_str(List_get(self->_qual, (int32_t)(uint32_t)(((int64_t)param1 - 1)))));
	Core_Quality = param1;
	FlxText_set_text((FlxText *)self->otq, any_coerce_str(List_get(self->_qword, (int32_t)(uint32_t)(((int64_t)param1 - 1)))));
	self->modified = true;
}

void EscapeState_ChangeMute(EscapeState *self, uint32_t param1)
{
	AS3_SELF(self);
	if ((int64_t)param1 == (int64_t)1) {
		(Core_inited ? (void)0 : Core_static_init()), Core_ToggleMute();
	}
	if (((int64_t)param1 == (int64_t)2) || (AS3_NN(MenuBtn *, self->omute)->list != FlxG_mute)) {
		MenuBtn_Set((MenuBtn *)self->omute, FlxG_mute);
		FlxText_set_text((FlxText *)self->otmute, (FlxG_mute ? "Audio OFF" : "Audio ON"));
	}
}

void EscapeState_ChangeRetro(EscapeState *self, uint32_t param1)
{
	AS3_SELF(self);
	MenuBtn_Set((MenuBtn *)self->oret, (Core_RetroON = !(AS3_NN(MenuBtn *, self->oret)->list)));
	FlxText_set_text((FlxText *)self->otret, (Core_RetroON ? "Retro Effect ON" : "Retro Effect OFF"));
	AS3_NN(FlxSprite *, self->mretro)->visible = Core_RetroON;
	self->modified = true;
}

void EscapeState_ChangeTutorial(EscapeState *self, uint32_t param1)
{
	AS3_SELF(self);
	MenuBtn_Set((MenuBtn *)self->otut, (Core_TutorialON = !(AS3_NN(MenuBtn *, self->otut)->list)));
	FlxText_set_text((FlxText *)self->ottut, AS3_CAT("Tutorial ", ((Core_TutorialON ? "ON" : "OFF"))));
	self->modified = true;
}

void EscapeState_ChangeErase(EscapeState *self, uint32_t param1)
{
	MenuBtn *_t1;
	MenuBtn *_t2;
	AS3_SELF(self);
	if ((int64_t)param1 == (int64_t)0) {
		MenuBtn_Set((MenuBtn *)self->oera, false);
	} else {
		MenuBtn_Set((MenuBtn *)self->oera, !(AS3_NN(MenuBtn *, self->oera)->list));
	}
	if (AS3_NN(MenuBtn *, self->oera)->list) {
		FlxText_set_text((FlxText *)self->otera, "Really Erase?");
		_t1 = self->oeyes, AS3_NN(MenuBtn *, _t1)->visible = (AS3_NN(MenuBtn *, self->oeno)->visible = true);
	} else {
		FlxText_set_text((FlxText *)self->otera, "Erase All Data");
		_t2 = self->oeyes, AS3_NN(MenuBtn *, _t2)->visible = (AS3_NN(MenuBtn *, self->oeno)->visible = false);
	}
}

void EscapeState_EraseData(EscapeState *self)
{
	AS3_SELF(self);
	(Core_inited ? (void)0 : Core_static_init()), Core_LoadDefaults();
	Core_GameState = 0;
	FlxG_switchState((FlxState *)EscapeState_new());
}

void EscapeState_ChangeControl(EscapeState *self, uint32_t param1)
{
	FlxTextAuto *_t1;
	Any _t2;
	const char *_t3;
	FlxTextAuto *_t4;
	Any _t5;
	const char *_t6;
	MenuBtn *_t7;
	MenuBtn *_t8;
	FlxTextAuto *_t9;
	FlxTextAuto *_t10;
	Any _t11;
	const char *_t12;
	FlxTextAuto *_t13;
	Any _t14;
	const char *_t15;
	FlxTextAuto *_t16;
	const char *_t17;
	MenuBtn *_t18;
	FlxTextAuto *_t19;
	FlxTextAuto *_t20;
	const char *_t21;
	MenuBtn *_t22;
	FlxTextAuto *_t23;
	AS3_SELF(self);
	if ((int64_t)param1 >= (int64_t)3) {
		(Core_inited ? (void)0 : Core_static_init()), Core_SetJumpKey(90, true);
		(Core_inited ? (void)0 : Core_static_init()), Core_SetAtkKey(88, true);
		self->modified = true;
		_t1 = self->ojump, FlxText_set_text((FlxText *)_t1, (_t3 = (_t2 = any_obj(LIST(any_str(" Jump: "), any_str(((((int64_t)Core_iJump == (int64_t)32) ? "sp" : Keyboard_strAtIx((Keyboard *)FlxG_keys, Core_iJump, true)))))), NativeText_langParts("EscapeState.ChangeControl#1", _t2, "LV"))));
		_t4 = self->oatk, FlxText_set_text((FlxText *)_t4, (_t6 = (_t5 = any_obj(LIST(any_str("Sword: "), any_str(((((int64_t)Core_iAtk == (int64_t)32) ? "sp" : Keyboard_strAtIx((Keyboard *)FlxG_keys, Core_iAtk, true)))))), NativeText_langParts("EscapeState.ChangeControl#3", _t5, "LV"))));
	} else {
		self->ctrlid = param1;
		if ((int64_t)param1 == (int64_t)0) {
			MenuBtn_Set((MenuBtn *)self->ojset, false);
			_t7 = self->ojset, AS3_NN(MenuBtn *, _t7)->visible = (AS3_NN(FlxTextAuto *, self->ojasn)->visible = true);
			MenuBtn_Set((MenuBtn *)self->oaset, false);
			_t8 = self->oaset, AS3_NN(MenuBtn *, _t8)->visible = ((_t9 = self->oaasn, AS3_NN(FlxTextAuto *, _t9)->visible = (AS3_NN(MenuBtn *, self->odef)->visible = true)));
			FlxText_set_text((FlxText *)self->otdef, "Restore Defaults");
			_t10 = self->ojump, FlxText_set_text((FlxText *)_t10, (_t12 = (_t11 = any_obj(LIST(any_str(" Jump: "), any_str(((((int64_t)Core_iJump == (int64_t)32) ? "sp" : Keyboard_strAtIx((Keyboard *)FlxG_keys, Core_iJump, true)))))), NativeText_langParts("EscapeState.ChangeControl#6", _t11, "LV"))));
			_t13 = self->oatk, FlxText_set_text((FlxText *)_t13, (_t15 = (_t14 = any_obj(LIST(any_str("Sword: "), any_str(((((int64_t)Core_iAtk == (int64_t)32) ? "sp" : Keyboard_strAtIx((Keyboard *)FlxG_keys, Core_iAtk, true)))))), NativeText_langParts("EscapeState.ChangeControl#8", _t14, "LV"))));
		} else if ((int64_t)param1 == (int64_t)1) {
			MenuBtn_Set((MenuBtn *)self->ojset, true);
			_t16 = self->otdef, FlxText_set_text((FlxText *)_t16, (_t17 = NativeText_lang("EscapeState.ChangeControl#10", "Press Any Key")));
			_t18 = self->oaset, AS3_NN(MenuBtn *, _t18)->visible = ((_t19 = self->oaasn, AS3_NN(FlxTextAuto *, _t19)->visible = (AS3_NN(MenuBtn *, self->odef)->visible = false)));
		} else if ((int64_t)param1 == (int64_t)2) {
			MenuBtn_Set((MenuBtn *)self->oaset, true);
			_t20 = self->otdef, FlxText_set_text((FlxText *)_t20, (_t21 = NativeText_lang("EscapeState.ChangeControl#11", "Press Any Key")));
			_t22 = self->ojset, AS3_NN(MenuBtn *, _t22)->visible = ((_t23 = self->ojasn, AS3_NN(FlxTextAuto *, _t23)->visible = (AS3_NN(MenuBtn *, self->odef)->visible = false)));
		}
	}
}

void EscapeState_ChangePage(EscapeState *self, uint32_t param1, bool param2)
{
	AS3_SELF(self);
	if (((((int64_t)param1 == (int64_t)1) && AS3_NN(MenuBtn *, self->m1pg)->list) || (((int64_t)param1 == (int64_t)2) && AS3_NN(MenuBtn *, self->m2pg)->list)) || (((int64_t)param1 == (int64_t)3) && AS3_NN(MenuBtn *, self->m3pg)->list)) {
		return;
	}
	MenuBtn_Set((MenuBtn *)self->m1pg, ((int64_t)param1 == (int64_t)1));
	MenuBtn_Set((MenuBtn *)self->m2pg, ((int64_t)param1 == (int64_t)2));
	MenuBtn_Set((MenuBtn *)self->m3pg, ((int64_t)param1 == (int64_t)3));
	if (param2) {
		(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_class(&TooltipBtn_class), 0.5, any_obj(Dict_of(1, "OY", any_num(((Number)160 * (((int64_t)param1 - 1)))))));
	} else {
		(TooltipBtn_inited ? (void)0 : TooltipBtn_static_init()), TooltipBtn_set_OY(((Number)160 * (((int64_t)param1 - 1))));
	}
}

void EscapeState_OpenMedals(EscapeState *self)
{
	AS3_SELF(self);
	FlxSprite_set_frame((FlxSprite *)self->mmedal, 0);
	Core_GameState = 1;
	(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->mmedal), 0.5, any_obj(Dict_of(2, "y", any_num(3), "ease", any_fn(NULL, (void *)Quad_easeOut))));
	(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_allTo(LIST(any_obj(self->mml), any_obj(self->mup), any_obj(self->mopt), any_obj(self->mcred)), 0.3, any_obj(Dict_of(2, "x", any_num(350), "ease", any_fn(NULL, (void *)Quad_easeOut))), 0.0666, any_obj(NULL), NULL);
	EscapeState_StripeIn((EscapeState *)self);
}

void EscapeState_OpenUpgrades(EscapeState *self)
{
	AS3_SELF(self);
	FlxSprite_set_frame((FlxSprite *)self->mup, 0);
	Core_GameState = 2;
	EscapeState__updateubank((EscapeState *)self);
	(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->mup), 0.5, any_obj(Dict_of(2, "y", any_num(3), "ease", any_fn(NULL, (void *)Quad_easeOut))));
	(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_allTo(LIST(any_obj(self->mml), any_obj(self->mmedal), any_obj(self->mopt), any_obj(self->mcred)), 0.3, any_obj(Dict_of(2, "x", any_num(350), "ease", any_fn(NULL, (void *)Quad_easeOut))), 0.0666, any_obj(NULL), NULL);
	EscapeState_changeHouse((EscapeState *)self, "upgrade");
	EscapeState_StripeIn((EscapeState *)self);
}

void EscapeState_OpenOptions(EscapeState *self)
{
	AS3_SELF(self);
	FlxSprite_set_frame((FlxSprite *)self->mopt, 0);
	Core_GameState = 3;
	if (AS3_NN(MenuBtn *, self->otut)->list != Core_TutorialON) {
		EscapeState_ChangeTutorial((EscapeState *)self, 0);
	}
	EscapeState_ChangeErase((EscapeState *)self, 0);
	if ((int64_t)self->ctrlid > (int64_t)0) {
		EscapeState_ChangeControl((EscapeState *)self, 0);
	}
	(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->mopt), 0.5, any_obj(Dict_of(2, "y", any_num(3), "ease", any_fn(NULL, (void *)Quad_easeOut))));
	(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_allTo(LIST(any_obj(self->mml), any_obj(self->mmedal), any_obj(self->mup), any_obj(self->mcred)), 0.3, any_obj(Dict_of(2, "x", any_num(350), "ease", any_fn(NULL, (void *)Quad_easeOut))), 0.0666, any_obj(NULL), NULL);
	EscapeState_StripeIn((EscapeState *)self);
}

void EscapeState_OpenCredits(EscapeState *self)
{
	AS3_SELF(self);
	FlxSprite_set_frame((FlxSprite *)self->mcred, 0);
	Core_GameState = 4;
	(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->mcred), 0.5, any_obj(Dict_of(2, "y", any_num(3), "ease", any_fn(NULL, (void *)Quad_easeOut))));
	(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_allTo(LIST(any_obj(self->mml), any_obj(self->mmedal), any_obj(self->mup), any_obj(self->mopt)), 0.3, any_obj(Dict_of(2, "x", any_num(350), "ease", any_fn(NULL, (void *)Quad_easeOut))), 0.0666, any_obj(NULL), NULL);
	EscapeState_StripeIn((EscapeState *)self);
}

void EscapeState_StripeIn(EscapeState *self)
{
	AS3_SELF(self);
	AS3_NN(FlxSprite *, self->mstripe)->y = (-250);
	AS3_NN(FlxSprite *, self->mstripe)->visible = true;
	(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->mtitle), 0.5, any_obj(Dict_of(2, "y", any_num((-60)), "ease", any_fn(NULL, (void *)Quad_easeOut))));
	(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->mstripe), 0.5, any_obj(Dict_of(2, "y", any_num(0), "ease", any_fn(NULL, (void *)Quad_easeOut))));
	AS3_NN(MenuBtn *, self->mback)->visible = true;
	self->modified = false;
}

void EscapeState_StripeOut(EscapeState *self, uint32_t param1, Number param2)
{
	Number _t1;
	AS3_SELF(self);
	if (((int64_t)Core_GameState >= (int64_t)10) || ((int64_t)Core_GameState == (int64_t)0)) {
		return;
	}
	if ((int64_t)Core_GameState == (int64_t)5) {
		(Core_inited ? (void)0 : Core_static_init()), Core_closeScores();
	}
	if (self->modified) {
		self->modified = false;
		(Core_inited ? (void)0 : Core_static_init()), Core_Save();
		if ((int64_t)Core_GameState == (int64_t)2) {
			self->submittoweb = true;
		}
	}
	if ((int64_t)self->ctrlid > (int64_t)0) {
		EscapeState_ChangeControl((EscapeState *)self, AS3_UINT((_t1 = 0, self->ctrlid = AS3_UINT(_t1), _t1)));
	}
	AS3_NN(FlxSprite *, self->mstripe)->y = 0;
	(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->mstripe), param2, any_obj(Dict_of(2, "y", any_num((-250)), "ease", any_fn(NULL, (void *)Quad_easeOut))));
	if ((int64_t)param1 != (int64_t)1) {
		(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->mup), param2, any_obj(Dict_of(3, "x", any_num(232), "y", any_num(124), "ease", any_fn(NULL, (void *)Quad_easeOut))));
	}
	if ((int64_t)param1 == (int64_t)0) {
		(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->mtitle), param2, any_obj(Dict_of(2, "y", any_num(6), "ease", any_fn(NULL, (void *)Quad_easeOut))));
		(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->mmedal), param2, any_obj(Dict_of(3, "x", any_num(241), "y", any_num(109), "ease", any_fn(NULL, (void *)Quad_easeOut))));
		(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->mopt), param2, any_obj(Dict_of(3, "x", any_num(238), "y", any_num(139), "ease", any_fn(NULL, (void *)Quad_easeOut))));
		(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->mcred), param2, any_obj(Dict_of(3, "x", any_num(240), "y", any_num(154), "ease", any_fn(NULL, (void *)Quad_easeOut))));
		(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->mml), param2, any_obj(Dict_of(2, "x", any_num(231), "ease", any_fn(NULL, (void *)Quad_easeOut))));
		if ((int64_t)Core_GameState == (int64_t)1) {
			EscapeState_ChangePage((EscapeState *)self, 1, false);
		}
		(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_class(&TooltipBtn_class), param2, any_obj(Dict_of(2, "OY", any_num(0), "ease", any_fn(NULL, (void *)Quad_easeOut))));
	}
	if ((int64_t)param1 != (int64_t)2) {
		EscapeState_changeHouse((EscapeState *)self, (Core_WonGame ? "dream" : "main"));
	}
	(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_delayedCall((param2 + 0.01), any_fn(self, (void *)EscapeState__delayStripeOut), LIST(any_bool(((int64_t)param1 == (int64_t)1))), false);
}

void EscapeState__delayStripeOut(EscapeState *self, bool param1)
{
	AS3_SELF(self);
	AS3_NN(FlxSprite *, self->mstripe)->visible = false;
	AS3_NN(MenuBtn *, self->mback)->visible = false;
	AS3_NN(FlxGroup *, self->gresults)->visible = false;
	if (param1) {
		return;
	}
	AS3_NN(FlxGroup *, self->gupgrades)->visible = false;
	AS3_NN(FlxGroup *, self->gmedals)->visible = false;
	AS3_NN(FlxGroup *, self->goptions)->visible = false;
	AS3_NN(FlxGroup *, self->gcredits)->visible = false;
	Core_GameState = 0;
}

void EscapeState_changeHouse(EscapeState *self, const char *param1)
{
	AS3_SELF(self);
	if (!as3_streq(self->hanim, param1)) {
		(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->mhouse), 0.3, any_obj(Dict_of(2, "hexColors", any_obj(Dict_of(1, "color", any_num(0))), "ease", any_fn(NULL, (void *)Linear_easeNone))));
		(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_delayedCall(0.3, any_fn(self, (void *)EscapeState__delayHouse), LIST(any_str(param1)), false);
	}
}

void EscapeState__delayHouse(EscapeState *self, const char *param1)
{
	AS3_SELF(self);
	FlxSprite_play((FlxSprite *)self->mhouse, (AS3_STORE_FIELD(const char *, self, self->hanim, param1)), false, 0);
	(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->mhouse), 0.3, any_obj(Dict_of(2, "hexColors", any_obj(Dict_of(1, "color", any_num(16777215))), "ease", any_fn(NULL, (void *)Linear_easeNone))));
}

void EscapeState_FastStart(EscapeState *self)
{
	AS3_SELF(self);
	EscapeState_StripeOut((EscapeState *)self, 1, 0.5);
	EscapeState__prepStart((EscapeState *)self);
	(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_delayedCall(0.51, any_fn(self, (void *)EscapeState__setStart), NULL, false);
}

void EscapeState_FastUpgrades(EscapeState *self)
{
	AS3_SELF(self);
	EscapeState_StripeOut((EscapeState *)self, 2, 0.1);
	(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_delayedCall(0.11, any_fn(self, (void *)EscapeState_OpenUpgrades), NULL, false);
}

void EscapeState_Start(EscapeState *self)
{
	AS3_SELF(self);
	EscapeState__prepStart((EscapeState *)self);
	EscapeState__setStart((EscapeState *)self);
}

void EscapeState__setStart(EscapeState *self)
{
	AS3_SELF(self);
	Core_GameState = 10;
}

void EscapeState__prepStart(EscapeState *self)
{
	FlxSprite *_t1;
	FlxSprite *_t2;
	int32_t _t3;
	AS3_SELF(self);
	EscapeState_ResetGame((EscapeState *)self);
	List_set(self->members, 1, any_obj(self->ggame));
	_t1 = self->mbkg, AS3_NN(FlxSprite *, _t1)->visible = (AS3_NN(FlxSprite *, self->mfrg)->visible = false);
	FlxSprite_set_frame(self->mstart, 12);
	_t2 = self->mml, FlxSprite_set_frame(_t2, AS3_UINT((_t3 = (FlxSprite_set_frame(self->mmr, 2), 2))));
	(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->mhouse), 0.5, any_obj(Dict_of(3, "x", any_num((AS3_NN(FlxSprite *, self->mhouse)->x - 224)), "alpha", any_num(0), "ease", any_fn(NULL, (void *)Linear_easeNone))));
	(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->mlfog), 1, any_obj(Dict_of(3, "x", any_num((AS3_NN(FlxSprite *, self->mlfog)->x - 100)), "y", any_num((AS3_NN(FlxSprite *, self->mlfog)->y + 50)), "ease", any_fn(NULL, (void *)Linear_easeNone))));
	(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->mrfog), 1, any_obj(Dict_of(3, "x", any_num((AS3_NN(FlxSprite *, self->mrfog)->x + 150)), "y", any_num((AS3_NN(FlxSprite *, self->mrfog)->y + 90)), "ease", any_fn(NULL, (void *)Linear_easeNone))));
	(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self->mtitle), 0.5, any_obj(Dict_of(2, "y", any_num((-60)), "ease", any_fn(NULL, (void *)Linear_easeNone))));
	(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_allTo(LIST(any_obj(self->mml), any_obj(self->mmedal), any_obj(self->mup), any_obj(self->mopt), any_obj(self->mcred)), 0.3, any_obj(Dict_of(2, "x", any_num(350), "ease", any_fn(NULL, (void *)Quad_easeOut))), 0.1, any_obj(NULL), NULL);
	(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_delayedCall(1.01, any_fn(self, (void *)EscapeState__delayStart), NULL, false);
	self->vdist = 0;
	FlxSound_fadeOut((FlxSound *)FlxG_music, 1, false);
	(TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_delayedCall(1, any_fn(NULL, (void *)FlxG_playMusic), LIST(List_get(Core_music, 1)), false);
}

void EscapeState__delayStart(EscapeState *self)
{
	FlxSprite *_t1;
	FlxSprite *_t2;
	int32_t _t3;
	int32_t _t4;
	AS3_SELF(self);
	List_set(self->members, 2, any_obj(NULL));
	AS3_NN(FlxSprite *, self->mhouse)->x = 0;
	FlxSprite_set_alpha(self->mhouse, 1);
	AS3_NN(FlxSprite *, self->mlfog)->x = 0;
	AS3_NN(FlxSprite *, self->mlfog)->y = 134;
	AS3_NN(FlxSprite *, self->mrfog)->x = 165;
	AS3_NN(FlxSprite *, self->mrfog)->y = 90;
	_t1 = self->mml, FlxSprite_set_frame(_t1, AS3_UINT((_t4 = ((_t2 = self->mstart, FlxSprite_set_frame(_t2, AS3_UINT((_t3 = (FlxSprite_set_frame(self->mmr, 0), 0))))), _t3))));
}

void EscapeState__posResEn(EscapeState *self, uint32_t param1, uint32_t param2)
{
	Number _loc3_ = NAN;
	FlxSpriteAuto *_t1;
	FlxSpriteAuto *_t2;
	FlxSpriteAuto *_t3;
	AS3_SELF(self);
	_loc3_ = NAN;
	switch (param2) {
	case 0:
		_loc3_ = 12;
		break;
	case 1:
		_loc3_ = 33;
		break;
	case 2:
		_loc3_ = 54;
		break;
	case 3:
		_loc3_ = 71;
		break;
	case 4:
		_loc3_ = 97;
		;
	}
	switch (param1) {
	case 0:
		AS3_NN(FlxSpriteAuto *, self->rsfox)->ox = _loc3_;
		AS3_NN(FlxTextAuto *, self->rfox)->ox = (_loc3_ + 15);
		_t1 = self->rsfox, AS3_NN(FlxSpriteAuto *, _t1)->visible = (AS3_NN(FlxTextAuto *, self->rfox)->visible = true);
		break;
	case 1:
		AS3_NN(FlxSpriteAuto *, self->rswolf)->ox = _loc3_;
		AS3_NN(FlxTextAuto *, self->rwolf)->ox = (_loc3_ + 15);
		_t2 = self->rswolf, AS3_NN(FlxSpriteAuto *, _t2)->visible = (AS3_NN(FlxTextAuto *, self->rwolf)->visible = true);
		break;
	case 2:
		AS3_NN(FlxSpriteAuto *, self->rsbear)->ox = _loc3_;
		AS3_NN(FlxTextAuto *, self->rbear)->ox = (_loc3_ + 13);
		_t3 = self->rsbear, AS3_NN(FlxSpriteAuto *, _t3)->visible = (AS3_NN(FlxTextAuto *, self->rbear)->visible = true);
		;
	}
}

void EscapeState_Results(EscapeState *self)
{
	const char *_loc3_ = NULL;
	uint32_t _loc7_ = 0;
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	bool _loc4_ = false;
	bool _loc5_ = false;
	bool _loc6_ = false;
	uint32_t _loc8_ = 0;
	uint32_t _t1;
	FlxSprite *_t2;
	FlxTextAuto *_t3;
	const char *_t4;
	FlxTextAuto *_t5;
	const char *_t6;
	FlxTextAuto *_t7;
	const char *_t8;
	FlxTextAuto *_t9;
	const char *_t10;
	FlxTextAuto *_t11;
	const char *_t12;
	FlxTextAuto *_t13;
	FlxSpriteAuto *_t14;
	FlxTextAuto *_t15;
	FlxSpriteAuto *_t16;
	FlxTextAuto *_t17;
	FlxTextAuto *_t18;
	const char *_t19;
	uint32_t _t20;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc7_ = 0;
	FlxG_unfade();
	_t1 = (Core_WonGame ? 4294967295u : 4278190080u), FlxG_flash(_t1, 0.2, any_obj(NULL), true);
	Core_GameState = 5;
	List_set(self->members, 1, any_obj(NULL));
	List_set(self->members, 2, any_obj(self->gmenu));
	_t2 = self->mbkg, AS3_NN(FlxSprite *, _t2)->visible = (AS3_NN(FlxSprite *, self->mfrg)->visible = true);
	FlxSprite_play((FlxSprite *)self->mhouse, (AS3_STORE_FIELD(const char *, self, self->hanim, (Core_WonGame ? "dream" : "results"))), false, 0);
	AS3_NN(FlxSprite *, self->mstripe)->y = 0;
	AS3_NN(FlxSprite *, self->mstripe)->visible = true;
	_loc1_ = AS3_UINT(((Number)self->vdist / 60));
	_loc2_ = AS3_UINT(((Number)(AS3_NN(Girl *, self->girl)->vtime) / 30));
	if ((int64_t)Core_firstDist <= (int64_t)0) {
		Core_firstDist = _loc1_;
	}
	Core_totalDist = (uint32_t)(((int64_t)Core_totalDist + _loc1_));
	Core_totalFox = (uint32_t)(((int64_t)Core_totalFox + (AS3_NN(Girl *, self->girl)->vfox)));
	Core_totalWolf = (uint32_t)(((int64_t)Core_totalWolf + (AS3_NN(Girl *, self->girl)->vwolf)));
	Core_totalBear = (uint32_t)(((int64_t)Core_totalBear + (AS3_NN(Girl *, self->girl)->vbear)));
	Core_totalObs = (uint32_t)(((int64_t)Core_totalObs + (AS3_NN(Girl *, self->girl)->jObstacle)));
	Core_totalMush = (uint32_t)(((int64_t)Core_totalMush + (AS3_NN(Girl *, self->girl)->jMushroom)));
	Core_totalFires = (uint32_t)(((int64_t)Core_totalFires + (AS3_NN(Girl *, self->girl)->jFire)));
	_t3 = self->rdist, FlxText_set_text((FlxText *)_t3, (_t4 = AS3_CAT(as3_num_toString(_loc1_, 10), "m")));
	_t5 = self->rtime, FlxText_set_text((FlxText *)_t5, (_t6 = AS3_CAT(as3_num_toString(_loc2_, 10), "s flawless")));
	if (_loc1_ > Core_vDist) {
		Core_vDist = _loc1_;
		FlxText_set_text((FlxText *)self->rbest1, "NEW!");
		FlxText_setFormat((FlxText *)self->rdist, NULL, 16, 16052955, NULL, 0, 0, false);
	} else {
		FlxText_set_text((FlxText *)self->rbest1, AS3_CAT("BEST ", as3_num_str(Core_vDist), "m"));
		FlxText_setFormat((FlxText *)self->rdist, NULL, 8, 16052955, NULL, 0, 0, false);
	}
	if (_loc2_ > Core_vTime) {
		Core_vTime = _loc2_;
		FlxText_set_text((FlxText *)self->rbest2, "NEW TIME!");
	} else {
		FlxText_set_text((FlxText *)self->rbest2, AS3_CAT("BEST ", as3_num_str(Core_vTime), "s"));
	}
	_t7 = self->rfox, FlxText_set_text((FlxText *)_t7, (_t8 = ((as3_strlen(AS3_NN(const char *, (_loc3_ = as3_num_toString(AS3_NN(Girl *, self->girl)->vfox, 10)))) == 1) ? AS3_CAT("0", _loc3_) : _loc3_)));
	_t9 = self->rwolf, FlxText_set_text((FlxText *)_t9, (_t10 = ((as3_strlen(AS3_NN(const char *, (_loc3_ = as3_num_toString(AS3_NN(Girl *, self->girl)->vwolf, 10)))) == 1) ? AS3_CAT("0", _loc3_) : _loc3_)));
	_t11 = self->rbear, FlxText_set_text((FlxText *)_t11, (_t12 = ((as3_strlen(AS3_NN(const char *, (_loc3_ = as3_num_toString(AS3_NN(Girl *, self->girl)->vbear, 10)))) == 1) ? AS3_CAT("0", _loc3_) : _loc3_)));
	_loc4_ = ((int64_t)(AS3_NN(Girl *, self->girl)->vbear) > (int64_t)0);
	_loc5_ = ((int64_t)(AS3_NN(Girl *, self->girl)->vwolf) > (int64_t)0);
	_loc6_ = (((int64_t)(AS3_NN(Girl *, self->girl)->vfox) > (int64_t)0) || (!_loc5_ && !_loc4_));
	_t13 = self->rfox, AS3_NN(FlxTextAuto *, _t13)->visible = ((_t14 = self->rsfox, AS3_NN(FlxSpriteAuto *, _t14)->visible = ((_t15 = self->rwolf, AS3_NN(FlxTextAuto *, _t15)->visible = ((_t16 = self->rswolf, AS3_NN(FlxSpriteAuto *, _t16)->visible = ((_t17 = self->rbear, AS3_NN(FlxTextAuto *, _t17)->visible = (AS3_NN(FlxSpriteAuto *, self->rsbear)->visible = false)))))))));
	if (_loc6_) {
		if (_loc5_) {
			if (_loc4_) {
				EscapeState__posResEn((EscapeState *)self, 0, 0);
				EscapeState__posResEn((EscapeState *)self, 1, 2);
				EscapeState__posResEn((EscapeState *)self, 2, 4);
			} else {
				EscapeState__posResEn((EscapeState *)self, 0, 1);
				EscapeState__posResEn((EscapeState *)self, 1, 3);
			}
		} else if (_loc4_) {
			EscapeState__posResEn((EscapeState *)self, 0, 1);
			EscapeState__posResEn((EscapeState *)self, 2, 3);
		} else {
			EscapeState__posResEn((EscapeState *)self, 0, 2);
		}
	} else if (_loc5_) {
		if (_loc4_) {
			EscapeState__posResEn((EscapeState *)self, 1, 1);
			EscapeState__posResEn((EscapeState *)self, 2, 3);
		} else {
			EscapeState__posResEn((EscapeState *)self, 1, 2);
		}
	} else {
		EscapeState__posResEn((EscapeState *)self, 2, 2);
	}
	_t18 = self->rcadd, FlxText_set_text((FlxText *)_t18, (_t19 = AS3_CAT("+", as3_num_toString(AS3_NN(Girl *, self->girl)->Coins, 10))));
	Core_Coins = (uint32_t)(((int64_t)Core_Coins + (AS3_NN(Girl *, self->girl)->Coins)));
	_loc8_ = 0;
	_loc3_ = as3_num_toString(Core_Coins, 10);
	_loc7_ = 0;
	while ((int64_t)_loc7_ < (int64_t)(as3_strlen(AS3_NN(const char *, _loc3_)))) {
		_loc8_ = (uint32_t)((_t20 = _loc8_, ((int64_t)_t20 + (!as3_streq(as3_str_charAt(AS3_NN(const char *, _loc3_), (Number)(_loc7_)), "1") ? 6 : 4))));
		_loc7_++;
	}
	FlxText_set_text((FlxText *)self->rbank, _loc3_);
	AS3_NN(FlxSpriteAuto *, self->rlcoin)->ox = (Number)(((int64_t)((int64_t)71 - 23) - _loc8_));
	AS3_NN(FlxSpriteAuto *, self->rcoin)->ox = (Number)(((int64_t)69 + _loc8_));
	FlxSprite_set_frame((FlxSprite *)self->ryouwoke, AS3_UINT((Core_WonGame ? 1 : 0)));
	if (!(any_to_bool(List_get(Core_Medals, 17))) && Core_WonGame) {
		(Core_inited ? (void)0 : Core_static_init()), Core_AwardMedal(17);
	}
	(Core_inited ? (void)0 : Core_static_init()), Core_Save();
	self->submittoweb = true;
	if (!Core_WonGame) {
		FlxG_playMusic(any_to_classref(List_get(Core_music, 0)), 1, 2);
	}
}

void EscapeState_draw(EscapeState *self)
{
	uint32_t _t1;
	AS3_SELF(self);
	_t1 = ((Core_WonGame && ((int64_t)self->edelay > (int64_t)0)) ? 4291809220u : 4289506470u), FlxCamera_fill((FlxCamera *)FlxG_camera, _t1, false);
	SUPER(FlxGroup_draw((FlxGroup *)self));
}

void EscapeState_static_init(void)
{
}
