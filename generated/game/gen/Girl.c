/* Girl.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */

static const Number _table2[54] = {
	8, 8, 8, 9, 9, 9, 10, 10, 10, 11, 11, 11, 12, 12, 12, 13,
	13, 13, 14, 14, 14, 15, 15, 15, 16, 16, 16, 17, 17, 17, 18, 18,
	18, 19, 19, 19, 20, 20, 20, 21, 21, 21, 22, 22, 22, 23, 23, 23,
	24, 24, 25, 25, 26, 26,
};
static const Number _table3[33] = {
	27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42,
	43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58,
	59,
};

static const GameVT Girl_gvt = {
	.FlxBasic_destroy = (void *)FlxGroup_destroy,
	.FlxBasic_preUpdate = (void *)FlxGroup_preUpdate,
	.FlxBasic_update = (void *)Girl_update,
	.FlxBasic_postUpdate = (void *)Girl_postUpdate,
	.FlxBasic_draw = (void *)FlxGroup_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxGroup_kill,
};
static const As3GcRef Girl_gcRefs[] = {
	{(uint16_t)offsetof(Girl, cameras), 0},
	{(uint16_t)offsetof(Girl, members), 0},
	{(uint16_t)offsetof(Girl, _sortIndex), 0},
	{(uint16_t)offsetof(Girl, girl), 0},
	{(uint16_t)offsetof(Girl, ears), 0},
	{(uint16_t)offsetof(Girl, sword), 0},
	{(uint16_t)offsetof(Girl, death), 0},
	{(uint16_t)offsetof(Girl, fight), 0},
	{(uint16_t)offsetof(Girl, rect), 0},
	{(uint16_t)offsetof(Girl, hpbar), 0},
	{(uint16_t)offsetof(Girl, atkhud), 0},
	{(uint16_t)offsetof(Girl, curanim), 0},
	{(uint16_t)offsetof(Girl, hurtspd), 0},
};
const As3Class Girl_class = {
	"Girl", &FlxGroup_class, (void *(*)(void))Girl_new,
	.gvt = &Girl_gvt,
	.gcRefs = Girl_gcRefs,
	.gcRefCount = 13,
};

Girl *Girl_new(void)
{
	Girl *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Girl_class;
	self->length = NAN;
	self->sx = 156;
	self->sy = 100;
	Girl_ctor(self);
	return self;
}

void Girl_ctor(Girl *self)
{
	Girl *_t1;
	Girl *_t2;
	Girl *_t3;
	Girl *_t4;
	Girl *_t5;
	Girl *_t6;
	Girl *_t7;
	Girl *_t8;
	AS3_STORE_FIELD(As3List *, self, self->hurtspd, LIST(any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(1), any_num(1), any_num(1), any_num(1), any_num(1), any_num(1), any_num(1), any_num(1), any_num(2), any_num(2), any_num(2), any_num(2), any_num(3), any_num(3), any_num(4)));
	SUPER(FlxGroup_ctor((FlxGroup *)self, 5));
	Core_girl = self;
	_t1 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(Girl *, _t1), AS3_NN(Girl *, _t1)->girl, FlxSprite_loadGraphic((FlxSprite *)(FlxSprite_new(0, 0, NULL)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_gGirl_)), true, false, 54, 72, false));
	FlxSprite_setOriginToCorner((FlxSprite *)self->girl);
	FlxSprite_addAnimation((FlxSprite *)self->girl, "run", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(7), any_num(8), any_num(9), any_num(10), any_num(11)), 15, true);
	FlxSprite_addAnimation((FlxSprite *)self->girl, "jump", LIST(any_num(12), any_num(13), any_num(14), any_num(15), any_num(16), any_num(17), any_num(18), any_num(19), any_num(20), any_num(21), any_num(22)), 15, false);
	FlxSprite_addAnimation((FlxSprite *)self->girl, "land", LIST(any_num(23)), 15, false);
	FlxSprite_addAnimation((FlxSprite *)self->girl, "trip", LIST(any_num(24), any_num(25)), 15, false);
	FlxSprite_addAnimation((FlxSprite *)self->girl, "tripair", LIST(any_num(30), any_num(31)), 15, false);
	FlxSprite_addAnimation((FlxSprite *)self->girl, "dizzy", LIST(any_num(26), any_num(27), any_num(28), any_num(29)), 15, true);
	FlxSprite_addAnimation((FlxSprite *)self->girl, "attack", LIST(any_num(36), any_num(37), any_num(38), any_num(39), any_num(40), any_num(41), any_num(42)), 15, false);
	FlxSprite_addAnimationCallback((FlxSprite *)self->girl, any_fn(self, (void *)Girl_AnimFix));
	_t2 = self, AS3_STORE_FIELD(FlxRect *, AS3_NN(Girl *, _t2), AS3_NN(Girl *, _t2)->rect, FlxRect_new(0, 0, 10, 37));
	_t3 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(Girl *, _t3), AS3_NN(Girl *, _t3)->ears, FlxSprite_loadGraphic((FlxSprite *)(FlxSprite_new(0, 0, NULL)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_gGirlEars_)), true, false, 54, 72, false));
	FlxSprite_setOriginToCorner((FlxSprite *)self->ears);
	_t4 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(Girl *, _t4), AS3_NN(Girl *, _t4)->sword, FlxSprite_loadGraphic((FlxSprite *)(FlxSprite_new(0, 0, NULL)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_gGirlSword_)), true, false, 54, 72, false));
	FlxSprite_setOriginToCorner((FlxSprite *)self->sword);
	_t5 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(Girl *, _t5), AS3_NN(Girl *, _t5)->fight, FlxSprite_loadGraphic((FlxSprite *)(FlxSprite_new(0, 0, NULL)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_gGirlFight_)), true, false, 58, 76, false));
	FlxSprite_setOriginToCorner((FlxSprite *)self->fight);
	AS3_NN(FlxSprite *, self->fight)->visible = false;
	_t6 = self, AS3_STORE_FIELD(AttackHUD *, AS3_NN(Girl *, _t6), AS3_NN(Girl *, _t6)->atkhud, AttackHUD_new());
	_t7 = self, AS3_STORE_FIELD(HPBar *, AS3_NN(Girl *, _t7), AS3_NN(Girl *, _t7)->hpbar, HPBar_new(20, 10, (1.5 + (0.5 * any_to_num(List_get(Core_Upgrades, 1))))));
	_t8 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(Girl *, _t8), AS3_NN(Girl *, _t8)->death, FlxSprite_loadGraphic((FlxSprite *)(FlxSprite_new(0, 0, NULL)), (*((Core_inited ? (void)0 : Core_static_init()), &Core_gDeath_)), true, false, 101, 110, false));
	FlxSprite_addAnimation((FlxSprite *)self->death, "run", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(7)), 15, true);
	FlxSprite_addAnimation((FlxSprite *)self->death, "kill", List_ofNums(_table2, 54), 30, false);
	FlxSprite_addAnimation((FlxSprite *)self->death, "raise", LIST(any_num(8), any_num(9), any_num(10), any_num(11), any_num(12), any_num(13), any_num(14), any_num(15), any_num(16), any_num(17)), 5, false);
	FlxSprite_addAnimation((FlxSprite *)self->death, "win", List_ofNums(_table3, 33), 15, false);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->girl);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->fight);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->ears);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->sword);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->death);
}

void Girl_Reset(Girl *self)
{
	FlxSprite *_t1;
	FlxSprite *_t2;
	FlxSprite *_t3;
	FlxSprite *_t4;
	FlxPoint *_t5;
	Girl *_t6;
	Number _t7;
	Girl *_t8;
	Girl *_t9;
	Girl *_t10;
	Girl *_t11;
	Number _t12;
	Number _t13;
	Number _t14;
	Number _t15;
	Number _t16;
	Girl *_t17;
	Girl *_t18;
	Girl *_t19;
	Number _t20;
	Number _t21;
	Number _t22;
	Number _t23;
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->curanim, NULL);
	self->hurt = false;
	self->Coins = 0;
	_t1 = self->girl, AS3_NN(FlxSprite *, _t1)->x = ((_t2 = self->ears, AS3_NN(FlxSprite *, _t2)->x = (AS3_NN(FlxSprite *, self->sword)->x = self->sx)));
	_t3 = self->girl, AS3_NN(FlxSprite *, _t3)->y = ((_t4 = self->ears, AS3_NN(FlxSprite *, _t4)->y = (AS3_NN(FlxSprite *, self->sword)->y = self->sy)));
	AS3_NN(FlxSprite *, self->girl)->visible = true;
	AS3_NN(FlxSprite *, self->ears)->visible = (any_to_num(List_get(Core_Upgrades, 4)) >= 1);
	AS3_NN(FlxSprite *, self->sword)->visible = true;
	FlxSprite_set_tint(self->sword, 0);
	FlxSprite_play((FlxSprite *)self->girl, "run", false, 0);
	_t5 = AS3_NN(FlxSprite *, self->girl)->velocity, AS3_NN(FlxPoint *, _t5)->y = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->girl)->acceleration)->y = 0);
	self->onground = true;
	_t6 = self, (_t7 = ((Core_inited ? (void)0 : Core_static_init()), Core_Jumps()), AS3_NN(Girl *, _t6)->jumpct = AS3_UINT(_t7), _t7);
	self->hurtix = 0;
	AttackHUD_Reset((AttackHUD *)self->atkhud);
	HPBar_Reset((HPBar *)self->hpbar, (1.5 + (0.5 * any_to_num(List_get(Core_Upgrades, 1)))));
	AS3_NN(FlxSprite *, self->death)->x = 5;
	AS3_NN(FlxSprite *, self->death)->y = 63;
	FlxSprite_play((FlxSprite *)self->death, "run", false, 0);
	self->slice = false;
	_t8 = self, (_t16 = (_t9 = self, (_t15 = (_t10 = self, (_t14 = (_t11 = self, (_t13 = (_t12 = 0, self->vbear = AS3_UINT(_t12), _t12), AS3_NN(Girl *, _t11)->vwolf = AS3_UINT(_t13), _t13)), AS3_NN(Girl *, _t10)->vfox = AS3_UINT(_t14), _t14)), AS3_NN(Girl *, _t9)->vtime = AS3_UINT(_t15), _t15)), AS3_NN(Girl *, _t8)->ctime = AS3_UINT(_t16), _t16);
	self->mushonly = true;
	_t17 = self, (_t23 = (_t18 = self, (_t22 = (_t19 = self, (_t21 = (_t20 = 0, self->jAnimal = AS3_UINT(_t20), _t20), AS3_NN(Girl *, _t19)->jFire = AS3_UINT(_t21), _t21)), AS3_NN(Girl *, _t18)->jObstacle = AS3_UINT(_t22), _t22)), AS3_NN(Girl *, _t17)->jMushroom = AS3_UINT(_t23), _t23);
}

void Girl_AnimFix(Girl *self, const char *param1, uint32_t param2, uint32_t param3)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->curanim, param1);
}

void Girl_update(Girl *self)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	bool _loc3_ = false;
	bool _loc4_ = false;
	uint32_t _t1;
	Number _t2;
	FlxSprite *_t3;
	FlxPoint *_t4;
	Girl *_t5;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	_loc3_ = false;
	_loc4_ = false;
	if (!self->visible) {
		return;
	}
	Gen_Handle((Gen *)Core_gen);
	if (!Core_TutorialON && AS3_NN(FlxSprite *, self->girl)->visible) {
		if (_t1 = self->vtime, (_t1 < ++self->ctime)) {
			self->vtime = self->ctime;
		}
	}
	AttackHUD_setpos((AttackHUD *)self->atkhud, AS3_UINT((AS3_NN(FlxSprite *, self->girl)->x + 50)), 80);
	if (self->hurt) {
		if (!self->onground) {
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->girl)->acceleration)->y = 500;
		}
		_loc1_ = 0;
		_loc2_ = 0;
		while (_loc2_ <= self->hurtix) {
			_loc1_ = AS3_UINT(any_to_num(any_add(any_num(_loc1_), List_get(self->hurtspd, (int32_t)(_loc2_)))));
			_loc2_++;
		}
		if (_t2 = (AS3_NN(FlxSprite *, self->girl)->x - _loc1_), (_t2 <= HPBar_gposfuture((HPBar *)self->hpbar, self->hurtix))) {
			self->hurt = false;
			FlxSprite_play((FlxSprite *)self->girl, "run", false, 0);
		} else if ((int64_t)self->hurtix < (int64_t)((int64_t)(AS3_NN(As3List *, self->hurtspd)->length) - 1)) {
			++self->hurtix;
			AS3_NN(FlxSprite *, self->girl)->x -= any_to_num(List_get(self->hurtspd, (int32_t)(self->hurtix)));
		} else {
			AS3_NN(FlxSprite *, self->girl)->x -= Core_Speed;
		}
	}
	if (!self->hurt) {
		if ((int64_t)self->hurtix > (int64_t)0) {
			--self->hurtix;
			AS3_NN(FlxSprite *, self->girl)->x -= any_to_num(List_get(self->hurtspd, (int32_t)(self->hurtix)));
		} else {
			_t3 = self->girl, AS3_NN(FlxSprite *, _t3)->x = HPBar_gpos((HPBar *)self->hpbar);
		}
		_loc3_ = false;
		_loc4_ = false;
		if ((int64_t)Core_GameState == (int64_t)10) {
			_loc3_ = (Input_justPressed((Input *)FlxG_keys, Core_kJump) || (self->onground && Input_pressed((Input *)FlxG_keys, Core_kJump)));
			_loc4_ = Input_justPressed((Input *)FlxG_keys, Core_kAtk);
		}
		if (((int64_t)self->jumpct > (int64_t)0) && _loc3_) {
			_t4 = AS3_NN(FlxSprite *, self->girl)->velocity, AS3_NN(FlxPoint *, _t4)->y = ((Core_inited ? (void)0 : Core_static_init()), Core_JumpHt());
			(Core_inited ? (void)0 : Core_static_init()), Core_Play((uint32_t)(((int64_t)6 + self->jumpct)), true);
			--self->jumpct;
			self->onground = false;
			FlxSprite_play((FlxSprite *)self->girl, "jump", true, ((Core_inited ? (void)0 : Core_static_init()), Core_JumpRate()));
		}
		if (!self->onground) {
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->girl)->acceleration)->y = 500;
		}
		if ((AS3_NN(AttackHUD *, self->atkhud)->open && ((int64_t)(FlxSprite_get_frame(AS3_NN(AttackHUD *, self->atkhud)->cursor)) == (int64_t)0)) && _loc4_) {
			FlxSprite_set_frame(AS3_NN(AttackHUD *, self->atkhud)->cursor, 1);
			TweenCore_pause((TweenCore *)(AS3_NN(AttackHUD *, self->atkhud)->curve));
			_t5 = self, AS3_NN(Girl *, _t5)->slice = AttackHUD_checkhit((AttackHUD *)self->atkhud);
		}
	}
	if (self->slice && AS3_NN(FlxSprite *, self->sword)->visible) {
		if ((int64_t)(FlxSprite_get_tint(self->sword)) == (int64_t)0) {
			FlxSprite_set_tint(self->sword, 4294967295u);
		} else {
			FlxSprite_set_tint(self->sword, 0);
		}
	} else if (_loc4_) {
		FlxSprite_set_tint(self->sword, 4293674561u);
	} else {
		FlxSprite_set_tint(self->sword, 0);
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

void Girl_Hurt(Girl *self, bool param1)
{
	AS3_SELF(self);
	if (self->mushonly && !param1) {
		self->mushonly = false;
	}
	self->ctime = 0;
	--AS3_NN(HPBar *, self->hpbar)->hp;
	FlxSprite_play((FlxSprite *)self->girl, (self->onground ? "trip" : "tripair"), false, 0);
	if (!self->onground) {
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->girl)->velocity)->y += 500;
	}
	self->hurt = true;
	(Core_inited ? (void)0 : Core_static_init()), Core_Play(1, true);
}

void Girl_Get(Girl *self, uint32_t param1)
{
	AS3_SELF(self);
	self->Coins = (uint32_t)(((int64_t)self->Coins + param1));
	(Core_inited ? (void)0 : Core_static_init()), Core_Play(6, true);
}

void Girl_CountJump(Girl *self, bool param1, uint32_t param2)
{
	AS3_SELF(self);
	if (!(AS3_NN(FlxSprite *, self->girl)->visible)) {
		return;
	}
	if (param1) {
		self->jAnimal = AS3_UINT(((int32_t)(self->jAnimal) | ((int32_t)((uint32_t)1 << ((int32_t)(param2) & 31)))));
		if (!(any_to_bool(List_get(Core_Medals, 21)))) {
			(Core_inited ? (void)0 : Core_static_init()), Core_AwardMedal(21);
		}
	} else {
		switch (param2) {
		case 0:
			++self->jMushroom;
			if (!(any_to_bool(List_get(Core_Medals, 10))) && (any_to_num(List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core__m)), 10)) <= ((int64_t)self->jMushroom + Core_totalMush))) {
				(Core_inited ? (void)0 : Core_static_init()), Core_AwardMedal(10);
			}
			break;
		case 2:
		case 4:
			++self->jFire;
			if (!(any_to_bool(List_get(Core_Medals, 16))) && (any_to_num(List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core__m)), 16)) <= ((int64_t)self->jFire + Core_totalFires))) {
				(Core_inited ? (void)0 : Core_static_init()), Core_AwardMedal(16);
			}
			;
		}
		if ((int64_t)param2 == (int64_t)0) {
		}
		if ((int64_t)param2 == (int64_t)3) {
			self->jAnimal = AS3_UINT(((int32_t)(self->jAnimal) | 8));
		}
		++self->jObstacle;
		if (!(any_to_bool(List_get(Core_Medals, 11))) && (any_to_num(List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core__m)), 11)) <= ((int64_t)self->jObstacle + Core_totalObs))) {
			(Core_inited ? (void)0 : Core_static_init()), Core_AwardMedal(11);
		}
	}
	if (((int64_t)self->jAnimal == (int64_t)15) && !(any_to_bool(List_get(Core_Medals, 22)))) {
		(Core_inited ? (void)0 : Core_static_init()), Core_AwardMedal(22);
	}
}

void Girl_postUpdate(Girl *self)
{
	uint32_t _loc3_ = 0;
	As3List *_loc1_ = NULL;
	As3List *_loc2_ = NULL;
	Enemy *_loc4_ = NULL;
	int _s1;
	const char *_t2;
	Girl *_t3;
	Number _t4;
	AS3_SELF(self);
	_loc3_ = 0;
	SUPER(FlxBasic_postUpdate((FlxBasic *)self));
	_loc1_ = AS3_NN(FlxGroup *, AS3_NN(Gen *, Core_gen)->jset)->members;
	_loc2_ = AS3_NN(FlxGroup *, AS3_NN(Gen *, Core_gen)->cset)->members;
	_loc4_ = NULL;
	if (AS3_NN(FlxSprite *, self->girl)->visible) {
		_loc4_ = Gen_CurrentEnemy((Gen *)Core_gen);
		_loc3_ = 0;
		while (_loc3_ < AS3_NN(As3List *, _loc2_)->length) {
			dyn_callv_site(&_dx1, &Girl_class, List_get(_loc2_, (int32_t)(_loc3_)), "Hit", 1, (Any[]){any_obj(self->rect)});
			_loc3_++;
		}
		if (!self->hurt) {
			_loc3_ = 0;
			while (_loc3_ < AS3_NN(As3List *, _loc1_)->length) {
				if (any_to_bool(dyn_callv_site(&_dx2, &Girl_class, List_get(_loc1_, (int32_t)(_loc3_)), "Hit", 1, (Any[]){any_obj(self->rect)}))) {
					Girl_Hurt((Girl *)self, any_eq(dyn_get_site(&_dx3, &Girl_class, List_get(_loc1_, (int32_t)(_loc3_)), "type"), any_num(0)));
				}
				_loc3_++;
			}
			if (_loc4_ != NULL) {
				if (!(AS3_NN(AttackHUD *, self->atkhud)->open)) {
					self->slice = false;
					AttackHUD_Show((AttackHUD *)self->atkhud, AS3_NN(Enemy *, _loc4_)->type);
				}
				if (Enemy_Hit((Enemy *)_loc4_, self->rect)) {
					if (self->slice) {
						self->slice = false;
						FlxSprite_play((FlxSprite *)self->girl, "attack", false, 0);
						if ((int64_t)(AS3_NN(Enemy *, _loc4_)->type) == (int64_t)0) {
							++self->vfox;
						} else if ((int64_t)(AS3_NN(Enemy *, _loc4_)->type) == (int64_t)1) {
							++self->vwolf;
						} else if ((int64_t)(AS3_NN(Enemy *, _loc4_)->type) == (int64_t)2) {
							++self->vbear;
						}
					} else {
						Girl_Hurt((Girl *)self, false);
						AttackHUD_Hide((AttackHUD *)self->atkhud, 0.5);
					}
				}
			}
		}
	}
	if (AS3_NN(AttackHUD *, self->atkhud)->open && (_loc4_ == NULL)) {
		self->slice = false;
		AttackHUD_Hide((AttackHUD *)self->atkhud, 0);
	}
	if (AS3_NN(FlxSprite *, self->girl)->finished && (self->curanim != NULL)) {
		_t2 = as3_str_charAt(AS3_NN(const char *, self->curanim), 0);
		_s1 = as3_streq(_t2, "j") ? 0 : as3_streq(_t2, "l") ? 1 : as3_streq(_t2, "a") ? 2 : as3_streq(_t2, "t") ? 3 : -1;
		switch (_s1) {
		case 0:
			FlxSprite_set_frame(self->girl, 22);
			break;
		case 1:
		case 2:
			FlxSprite_play((FlxSprite *)self->girl, (self->hurt ? "dizzy" : "run"), false, 0);
			break;
		case 3:
			FlxSprite_play((FlxSprite *)self->girl, "dizzy", false, 0);
			;
		}
	}
	if (!self->onground && (AS3_NN(FlxSprite *, self->girl)->y >= 100)) {
		AS3_NN(FlxSprite *, self->girl)->y = 100;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->girl)->velocity)->y = 0;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->girl)->acceleration)->y = 0;
		self->onground = true;
		_t3 = self, (_t4 = ((Core_inited ? (void)0 : Core_static_init()), Core_Jumps()), AS3_NN(Girl *, _t3)->jumpct = AS3_UINT(_t4), _t4);
		if ((((int64_t)(FlxSprite_get_frame(self->girl)) >= (int64_t)12) && ((int64_t)(FlxSprite_get_frame(self->girl)) <= (int64_t)23)) || ((int64_t)(FlxSprite_get_frame(self->girl)) >= (int64_t)36)) {
			FlxSprite_play((FlxSprite *)self->girl, "land", false, 0);
		}
	}
	AS3_NN(FlxRect *, self->rect)->x = (AS3_NN(FlxSprite *, self->girl)->x + 21);
	AS3_NN(FlxRect *, self->rect)->y = (AS3_NN(FlxSprite *, self->girl)->y + 17);
	AS3_NN(FlxSprite *, self->ears)->x = AS3_NN(FlxSprite *, self->girl)->x;
	AS3_NN(FlxSprite *, self->ears)->y = AS3_NN(FlxSprite *, self->girl)->y;
	FlxSprite_set_frame(self->ears, FlxSprite_get_frame(self->girl));
	AS3_NN(FlxSprite *, self->sword)->x = AS3_NN(FlxSprite *, self->girl)->x;
	AS3_NN(FlxSprite *, self->sword)->y = AS3_NN(FlxSprite *, self->girl)->y;
	FlxSprite_set_frame(self->sword, FlxSprite_get_frame(self->girl));
	if (AS3_NN(FlxSprite *, self->fight)->visible = (((int64_t)(FlxSprite_get_frame(self->girl)) >= (int64_t)36) && ((int64_t)(FlxSprite_get_frame(self->girl)) <= (int64_t)42))) {
		AS3_NN(FlxSprite *, self->fight)->x = AS3_NN(FlxSprite *, self->girl)->x;
		AS3_NN(FlxSprite *, self->fight)->y = (AS3_NN(FlxSprite *, self->girl)->y - 4);
		FlxSprite_set_frame(self->fight, (uint32_t)(((int64_t)(FlxSprite_get_frame(self->girl)) - 36)));
	}
}

void Girl_static_init(void)
{
}

