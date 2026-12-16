/* Gen.as (translated by as2c: do not edit, fix the tool) */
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

static const GameVT Gen_gvt = {
	.FlxBasic_destroy = (void *)FlxGroup_destroy,
	.FlxBasic_preUpdate = (void *)FlxGroup_preUpdate,
	.FlxBasic_update = (void *)Gen_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)FlxGroup_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxGroup_kill,
};
static const As3GcRef Gen_gcRefs[] = {
	{(uint16_t)offsetof(Gen, cameras), 0},
	{(uint16_t)offsetof(Gen, members), 0},
	{(uint16_t)offsetof(Gen, _sortIndex), 0},
	{(uint16_t)offsetof(Gen, jset), 0},
	{(uint16_t)offsetof(Gen, eset), 0},
	{(uint16_t)offsetof(Gen, cset), 0},
	{(uint16_t)offsetof(Gen, j), 0},
	{(uint16_t)offsetof(Gen, e), 0},
	{(uint16_t)offsetof(Gen, c), 0},
	{(uint16_t)offsetof(Gen, go), 0},
	{(uint16_t)offsetof(Gen, po), 1},
	{(uint16_t)offsetof(Gen, ge), 0},
	{(uint16_t)offsetof(Gen, pe), 1},
};
const As3Class Gen_class = {
	"Gen", &FlxGroup_class, (void *(*)(void))Gen_new,
	.gvt = &Gen_gvt,
	.gcRefs = Gen_gcRefs,
	.gcRefCount = 13,
};

Gen *Gen_new(void)
{
	Gen *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Gen_class;
	self->length = NAN;
	self->pxdelay = NAN;
	self->foxdelay = NAN;
	self->alpha = NAN;
	self->_alpha = NAN;
	AS3_STORE_WB_ANY(self->po, ANY_NULL);
	AS3_STORE_WB_ANY(self->pe, ANY_NULL);
	Gen_ctor(self);
	return self;
}

void Gen_ctor(Gen *self)
{
	SUPER(FlxGroup_ctor((FlxGroup *)self, 6));
	Gen_Reset((Gen *)self);
	FlxGroup_add((FlxGroup *)self, NULL);
	FlxGroup_add((FlxGroup *)self, NULL);
	FlxGroup_add((FlxGroup *)self, NULL);
}

void Gen_Reset(Gen *self)
{
	uint32_t _loc1_ = 0;
	Gen *_t1;
	Gen *_t2;
	Gen *_t3;
	Gen *_t4;
	Gen *_t5;
	Number _t6;
	Gen *_t7;
	AS3_SELF(self);
	_loc1_ = 0;
	_t1 = self, AS3_STORE_FIELD(FlxGroup *, AS3_NN(Gen *, _t1), AS3_NN(Gen *, _t1)->jset, FlxGroup_new(32));
	_t2 = self, AS3_STORE_FIELD(FlxGroup *, AS3_NN(Gen *, _t2), AS3_NN(Gen *, _t2)->eset, FlxGroup_new(3));
	_t3 = self, AS3_STORE_FIELD(FlxGroup *, AS3_NN(Gen *, _t3), AS3_NN(Gen *, _t3)->cset, FlxGroup_new(10));
	_loc1_ = 0;
	while ((int64_t)_loc1_ < (int64_t)32) {
		FlxGroup_add((FlxGroup *)self->jset, (FlxBasic *)Jumpable_new());
		_loc1_++;
	}
	_loc1_ = 0;
	while ((int64_t)_loc1_ < (int64_t)3) {
		FlxGroup_add((FlxGroup *)self->eset, (FlxBasic *)Enemy_new());
		_loc1_++;
	}
	_loc1_ = 0;
	while ((int64_t)_loc1_ < (int64_t)10) {
		FlxGroup_add((FlxGroup *)self->cset, (FlxBasic *)Coin_new());
		_loc1_++;
	}
	_t4 = self, AS3_NN(Gen *, _t4)->foxdelay = (self->pxdelay = 240);
	self->cdelay = 100;
	_t5 = self, (_t6 = Gen_rand((Gen *)self, 100, 100), AS3_NN(Gen *, _t5)->cdelay2 = AS3_INT(_t6), _t6);
	self->coinspin = 0;
	self->fct = 0;
	Gen_PrepareGen((Gen *)self);
	_t7 = self, AS3_NN(Gen *, _t7)->_alpha = (self->alpha = 1);
	self->numgen = 0;
	List_set(self->members, 0, any_obj(self->jset));
	List_set(self->members, 1, any_obj(self->cset));
	List_set(self->members, 2, any_obj(self->eset));
}

void Gen_update(Gen *self)
{
	uint32_t _loc1_ = 0;
	Gen *_t1;
	Gen *_t2;
	AS3_SELF(self);
	_loc1_ = 0;
	if (self->alpha != self->_alpha) {
		if (self->_alpha < self->alpha) {
			_t1 = self, AS3_NN(Gen *, _t1)->_alpha = FlxU_min(self->alpha, (self->_alpha + 0.1));
		} else {
			_t2 = self, AS3_NN(Gen *, _t2)->_alpha = FlxU_max(self->alpha, (self->_alpha - 0.1));
		}
		_loc1_ = 0;
		while (_loc1_ < AS3_NN(FlxGroup *, self->jset)->length) {
			dyn_set_site(&_dx1, &Gen_class, List_get(AS3_NN(FlxGroup *, self->jset)->members, (int32_t)(_loc1_)), "alpha", any_num(self->_alpha));
			_loc1_++;
		}
		_loc1_ = 0;
		while (_loc1_ < AS3_NN(FlxGroup *, self->eset)->length) {
			dyn_set_site(&_dx2, &Gen_class, List_get(AS3_NN(FlxGroup *, self->eset)->members, (int32_t)(_loc1_)), "alpha", any_num(self->_alpha));
			_loc1_++;
		}
		_loc1_ = 0;
		while (_loc1_ < AS3_NN(FlxGroup *, self->cset)->length) {
			dyn_set_site(&_dx3, &Gen_class, List_get(AS3_NN(FlxGroup *, self->cset)->members, (int32_t)(_loc1_)), "alpha", any_num(self->_alpha));
			_loc1_++;
		}
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

void Gen_Handle(Gen *self)
{
	int32_t _loc1_ = 0;
	Number _t1;
	Gen *_t2;
	Number _t3;
	Number _t4;
	Coin *_t5;
	Number _t6;
	Gen *_t7;
	Number _t8;
	AS3_SELF(self);
	_loc1_ = 0;
	if ((!self->visible || Core_TutorialON) || ((int64_t)Core_GameState == (int64_t)11)) {
		return;
	}
	++self->fct;
	self->pxdelay -= Core_Speed;
	self->foxdelay -= Core_Speed;
	self->cdelay = AS3_INT((self->cdelay - Core_Speed));
	if (self->cdelay <= 0) {
		_t1 = Gen_rand((Gen *)self, 80, 40), Coin_Create((Coin *)(Gen_get_NewC(self)), 350, _t1, 1);
		_t2 = self, (_t3 = Gen_rand((Gen *)self, 150, 150), AS3_NN(Gen *, _t2)->cdelay = AS3_INT(_t3), _t3);
	}
	self->cdelay2 = AS3_INT((self->cdelay2 - Core_Speed));
	if (self->cdelay2 <= 0) {
		if (Gen_prob((Gen *)self, 0.2)) {
			_t5 = (_t4 = Gen_rand((Gen *)self, 20, 30), Coin_Create((Coin *)(Gen_get_NewC(self)), 350, _t4, 2)), Coin_WaveY((Coin *)_t5, 30, 1, (2 * FlxG_random()), any_obj(NULL), false);
		} else {
			_t6 = Gen_rand((Gen *)self, 0, 60), Coin_Create((Coin *)(Gen_get_NewC(self)), 350, _t6, 1);
		}
		_t7 = self, (_t8 = Gen_rand((Gen *)self, 300, 200), AS3_NN(Gen *, _t7)->cdelay2 = AS3_INT(_t8), _t8);
	}
	if (self->pxdelay <= 0) {
		Gen_Generate((Gen *)self);
	}
	--self->coinspin;
	if (self->coinspin <= 0) {
		_loc1_ = 0;
		while (_loc1_ < AS3_NN(FlxGroup *, self->cset)->length) {
			AS3_STORE_FIELD(Coin *, self, self->c, AS3_ITEM_TO(Coin *, List_get(AS3_NN(FlxGroup *, self->cset)->members, _loc1_), List_getObj(AS3_NN(FlxGroup *, self->cset)->members, _loc1_), &Coin_class));
			if (AS3_NN(Coin *, self->c)->alive) {
				FlxSprite_play((FlxSprite *)self->c, any_coerce_str(List_get(AS3_NN(Coin *, self->c)->anim, (int32_t)(uint32_t)(((int64_t)(AS3_NN(Coin *, self->c)->type) - 1)))), false, 0);
			}
			_loc1_++;
		}
		self->coinspin = 30;
	}
}

Jumpable *Gen_get_NewJ(Gen *self)
{
	Gen *_t1;
	Gen *_t2;
	AS3_SELF(self);
	if (NULL == ((_t1 = self, AS3_STORE_FIELD(Jumpable *, AS3_NN(Gen *, _t1), AS3_NN(Gen *, _t1)->j, AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->jset, NULL), Jumpable))))) {
		FlxGroup_add((FlxGroup *)self->jset, (FlxBasic *)((_t2 = self, AS3_STORE_FIELD(Jumpable *, AS3_NN(Gen *, _t2), AS3_NN(Gen *, _t2)->j, Jumpable_new()))));
	}
	return self->j;
	return NULL;
}

Enemy *Gen_get_NewE(Gen *self)
{
	Gen *_t1;
	Gen *_t2;
	AS3_SELF(self);
	if (NULL == ((_t1 = self, AS3_STORE_FIELD(Enemy *, AS3_NN(Gen *, _t1), AS3_NN(Gen *, _t1)->e, AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->eset, NULL), Enemy))))) {
		FlxGroup_add((FlxGroup *)self->eset, (FlxBasic *)((_t2 = self, AS3_STORE_FIELD(Enemy *, AS3_NN(Gen *, _t2), AS3_NN(Gen *, _t2)->e, Enemy_new()))));
	}
	return self->e;
	return NULL;
}

Coin *Gen_get_NewC(Gen *self)
{
	Gen *_t1;
	Gen *_t2;
	AS3_SELF(self);
	if (NULL == ((_t1 = self, AS3_STORE_FIELD(Coin *, AS3_NN(Gen *, _t1), AS3_NN(Gen *, _t1)->c, AS3_AS((void *)FlxGroup_getFirstAvailable((FlxGroup *)self->cset, NULL), Coin))))) {
		FlxGroup_add((FlxGroup *)self->cset, (FlxBasic *)((_t2 = self, AS3_STORE_FIELD(Coin *, AS3_NN(Gen *, _t2), AS3_NN(Gen *, _t2)->c, Coin_new()))));
	}
	return self->c;
	return NULL;
}

Enemy *Gen_CurrentEnemy(Gen *self)
{
	uint32_t _loc1_ = 0;
	Number _loc2_ = NAN;
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = NAN;
	_loc3_ = 0;
	_loc2_ = 400;
	_loc3_ = (-1);
	_loc1_ = 0;
	while (_loc1_ < AS3_NN(FlxGroup *, self->eset)->length) {
		AS3_STORE_FIELD(Enemy *, self, self->e, AS3_ITEM_TO(Enemy *, List_get(AS3_NN(FlxGroup *, self->eset)->members, (int32_t)(_loc1_)), List_getObj(AS3_NN(FlxGroup *, self->eset)->members, (int32_t)(_loc1_)), &Enemy_class));
		if ((AS3_NN(Enemy *, self->e)->alive && (AS3_NN(Enemy *, self->e)->x < _loc2_)) && ((AS3_NN(Enemy *, self->e)->x + 35) > AS3_NN(FlxSprite *, AS3_NN(Girl *, Core_girl)->girl)->x)) {
			_loc2_ = AS3_NN(Enemy *, self->e)->x;
			_loc3_ = (int32_t)(_loc1_);
		}
		_loc1_++;
	}
	return AS3_ANY_TO(Enemy *, ((_loc3_ >= 0) ? List_get(AS3_NN(FlxGroup *, self->eset)->members, _loc3_) : any_obj(NULL)), &Enemy_class);
	return NULL;
}

Any Gen_AddProb(Gen *self, const char *param1, As3List *param2)
{
	Any _t1;
	Any _t2;
	AS3_SELF(self);
	return (_t1 = any_str(param1), _t2 = any_obj(param2), any_obj(Dict_of(3, "name", _t1, "a", _t2, "p", any_num(0))));
	return ANY_NULL;
}

void Gen_Determine(Gen *self, Number param1, As3List *param2, Any param3)
{
	uint32_t _loc4_ = 0;
	Any _loc5_ = ANY_NULL;
	uint32_t _loc6_ = 0;
	uint32_t _loc7_ = 0;
	uint32_t _loc8_ = 0;
	Any _t1;
	Any _t2;
	Any _t3;
	Any _t4;
	Any _t5;
	Number _t6;
	Number _t7;
	Number _t8;
	Number _t9;
	uint32_t _t10;
	Number _t11;
	AS3_SELF(self);
	_loc4_ = 0;
	_loc5_ = any_obj(NULL);
	_loc6_ = 0;
	_loc7_ = 0;
	_loc8_ = 0;
	_loc4_ = 0;
	while (_loc4_ < AS3_NN(As3List *, param2)->length) {
		_t1 = param3, _t2 = dyn_get_site(&_dx4, &Gen_class, ((_loc5_ = List_get(param2, (int32_t)(_loc4_)))), "name"), dyn_index_set_in(&Gen_class, _t1, _t2, any_bool(false));
		if (param1 <= any_to_num(dyn_index_in(&Gen_class, dyn_get_site(&_dx5, &Gen_class, _loc5_, "a"), any_num(0)))) {
			_t3 = _loc5_, dyn_set_site(&_dx7, &Gen_class, _t3, "p", any_num((_loc7_ = AS3_UINT(any_to_num(dyn_index_in(&Gen_class, dyn_get_site(&_dx6, &Gen_class, _loc5_, "a"), any_num(1)))))));
		} else if (param1 >= any_to_num(dyn_index_in(&Gen_class, dyn_get_site(&_dx8, &Gen_class, _loc5_, "a"), any_num((any_to_num(dyn_get_site(&_dx10, &Gen_class, dyn_get_site(&_dx9, &Gen_class, _loc5_, "a"), "length")) - 2))))) {
			_t4 = _loc5_, dyn_set_site(&_dx14, &Gen_class, _t4, "p", any_num((_loc7_ = AS3_UINT(any_to_num(dyn_index_in(&Gen_class, dyn_get_site(&_dx11, &Gen_class, _loc5_, "a"), any_num((any_to_num(dyn_get_site(&_dx13, &Gen_class, dyn_get_site(&_dx12, &Gen_class, _loc5_, "a"), "length")) - 1))))))));
		} else {
			_loc6_ = AS3_UINT((any_to_num(dyn_get_site(&_dx16, &Gen_class, dyn_get_site(&_dx15, &Gen_class, _loc5_, "a"), "length")) - 4));
			while (((int64_t)_loc6_ > (int64_t)0) && (param1 < any_to_num(dyn_index_in(&Gen_class, dyn_get_site(&_dx17, &Gen_class, _loc5_, "a"), any_num(_loc6_))))) {
				_loc6_ = (uint32_t)(((int64_t)_loc6_ - 2));
			}
			_t5 = _loc5_, dyn_set_site(&_dx23, &Gen_class, _t5, "p", any_num((_t9 = (_t6 = any_to_num(dyn_index_in(&Gen_class, dyn_get_site(&_dx18, &Gen_class, _loc5_, "a"), any_num(((int64_t)_loc6_ + 1)))), _t7 = any_to_num(dyn_index_in(&Gen_class, dyn_get_site(&_dx19, &Gen_class, _loc5_, "a"), any_num(((int64_t)_loc6_ + 3)))), Gen_lerp((Gen *)self, _t6, _t7, (_t8 = ((param1 - any_to_num(dyn_index_in(&Gen_class, dyn_get_site(&_dx20, &Gen_class, _loc5_, "a"), any_num(_loc6_))))), ((Number)_t8 / (any_to_num(dyn_index_in(&Gen_class, dyn_get_site(&_dx21, &Gen_class, _loc5_, "a"), any_num(((int64_t)_loc6_ + 2)))) - any_to_num(dyn_index_in(&Gen_class, dyn_get_site(&_dx22, &Gen_class, _loc5_, "a"), any_num(_loc6_)))))))), _loc7_ = AS3_UINT(_t9), _t9)));
		}
		_loc8_ = (uint32_t)(((int64_t)_loc8_ + _loc7_));
		_loc4_++;
	}
	_loc7_ = AS3_UINT((_t10 = _loc8_, (_t10 * FlxG_random())));
	_loc4_ = 0;
	while (_loc4_ < AS3_NN(As3List *, param2)->length) {
		if (0 >= ((_t11 = (_loc7_ - any_to_num(dyn_get_site(&_dx24, &Gen_class, List_get(param2, (int32_t)(_loc4_)), "p"))), _loc7_ = AS3_UINT(_t11), _t11))) {
			dyn_index_set_in(&Gen_class, param3, dyn_get_site(&_dx25, &Gen_class, List_get(param2, (int32_t)(_loc4_)), "name"), any_bool(true));
			return;
		}
		_loc4_++;
	}
}

void Gen_PrepareGen(Gen *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->go, List_new());
	AS3_STORE_WB_ANY(self->po, any_obj(Dict_new()));
	List_push(AS3_NN(As3List *, self->go), Gen_AddProb((Gen *)self, "mushroom", LIST(any_num(5), any_num(500), any_num(30), any_num(100))));
	List_push(AS3_NN(As3List *, self->go), Gen_AddProb((Gen *)self, "tombstone", LIST(any_num(0), any_num(10), any_num(30), any_num(100), any_num(60), any_num(10), any_num(180), any_num(200))));
	List_push(AS3_NN(As3List *, self->go), Gen_AddProb((Gen *)self, "bunny", LIST(any_num(20), any_num(10), any_num(30), any_num(200), any_num(60), any_num(20), any_num(120), any_num(100))));
	List_push(AS3_NN(As3List *, self->go), Gen_AddProb((Gen *)self, "skull", LIST(any_num(60), any_num(0), any_num(90), any_num(200), any_num(120), any_num(50), any_num(180), any_num(10))));
	List_push(AS3_NN(As3List *, self->go), Gen_AddProb((Gen *)self, "pit", LIST(any_num(90), any_num(0), any_num(120), any_num(200), any_num(180), any_num(50), any_num(240), any_num(100))));
	List_push(AS3_NN(As3List *, self->go), Gen_AddProb((Gen *)self, "grave", LIST(any_num(60), any_num(0), any_num(70), any_num(10))));
	AS3_STORE_FIELD(As3List *, self, self->ge, List_new());
	AS3_STORE_WB_ANY(self->pe, any_obj(Dict_new()));
	List_push(AS3_NN(As3List *, self->ge), Gen_AddProb((Gen *)self, "fox", LIST(any_num(60), any_num(500), any_num(120), any_num(250), any_num(180), any_num(100))));
	List_push(AS3_NN(As3List *, self->ge), Gen_AddProb((Gen *)self, "wolf", LIST(any_num(0), any_num(20), any_num(60), any_num(250), any_num(100), any_num(500), any_num(140), any_num(500), any_num(180), any_num(250))));
	List_push(AS3_NN(As3List *, self->ge), Gen_AddProb((Gen *)self, "bear", LIST(any_num(0), any_num(0), any_num(60), any_num(10), any_num(120), any_num(250), any_num(180), any_num(500))));
}

Number Gen_lerp(Gen *self, Number param1, Number param2, Number param3)
{
	AS3_SELF(self);
	return ((param1 * ((1 - param3))) + (param2 * param3));
	return NAN;
}

bool Gen_prob(Gen *self, Number param1)
{
	AS3_SELF(self);
	return (FlxG_random() < param1);
	return false;
}

Number Gen_rand(Gen *self, Number param1, Number param2)
{
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	return (_t1 = param1, (_t1 + (_t2 = param2, (_t2 * FlxG_random()))));
	return NAN;
}

void Gen_Generate(Gen *self)
{
	Number _loc1_ = NAN;
	Number _loc2_ = NAN;
	bool _loc3_ = false;
	Gen *_t1;
	Gen *_t2;
	Number _t3;
	Gen *_t4;
	uint32_t _t5;
	uint32_t _t6;
	AS3_SELF(self);
	_loc1_ = ((Number)self->fct / 30);
	_loc2_ = ((_loc1_ < 60) ? 0 : (((_loc1_ > 180) ? 1 : ((Number)((_loc1_ - 60)) / 120))));
	++self->numgen;
	_loc3_ = (((_loc1_ > 120) && (_loc1_ < 240)) && (as3_mod(self->numgen, 3) == 0));
	if ((self->fct >= ((Number)120 * 30)) && (self->fct <= ((Number)123 * 30))) {
		Jumpable_Create((Jumpable *)(Gen_get_NewJ(self)), 350, 4, AS3_UINT(((Number)((250 - AS3_NN(FlxSprite *, AS3_NN(Girl *, Core_girl)->girl)->x)) / 4)), 0);
		Jumpable_Create((Jumpable *)(Gen_get_NewJ(self)), 350, 2, AS3_UINT(Gen_rand((Gen *)self, 0, 60)), 0);
		self->pxdelay = 25;
	} else {
		if (self->foxdelay <= 0) {
			_t1 = self, AS3_NN(Gen *, _t1)->pxdelay = Gen_rand((Gen *)self, (150 - ((_loc3_ ? 0 : (50 * _loc2_)))), (100 - (50 * _loc2_)));
			if (Gen_prob((Gen *)self, 0.5)) {
				_t2 = self, AS3_NN(Gen *, _t2)->foxdelay = Gen_rand((Gen *)self, 200, 100);
				return;
			}
			Gen_Determine((Gen *)self, ((Number)self->fct / 30), self->ge, self->pe);
			if (dyn_bool_site(&_dx26, &Gen_class, self->pe, "fox")) {
				Enemy_Create((Enemy *)(Gen_get_NewE(self)), 400, 0);
			} else if (dyn_bool_site(&_dx27, &Gen_class, self->pe, "wolf")) {
				Enemy_Create((Enemy *)(Gen_get_NewE(self)), 400, 1);
				if (Gen_prob((Gen *)self, 0.1)) {
					if (Gen_prob((Gen *)self, 0.5)) {
						Jumpable_Create((Jumpable *)(Gen_get_NewJ(self)), 350, 3, 0, 0);
					}
				}
			} else if (dyn_bool_site(&_dx28, &Gen_class, self->pe, "bear")) {
				Enemy_Create((Enemy *)(Gen_get_NewE(self)), 400, 2);
				if (Gen_prob((Gen *)self, 0.5)) {
					_t3 = Gen_rand((Gen *)self, 350, 100), Jumpable_Create((Jumpable *)(Gen_get_NewJ(self)), _t3, 2, AS3_UINT(Gen_rand((Gen *)self, 0, 72)), 0);
				}
			}
			self->foxdelay = 500;
			return;
		}
		Gen_Determine((Gen *)self, ((Number)self->fct / 30), self->go, self->po);
		_t4 = self, AS3_NN(Gen *, _t4)->pxdelay = Gen_rand((Gen *)self, (100 - ((_loc3_ ? 0 : (50 * _loc2_)))), (100 - (50 * _loc2_)));
		if (dyn_bool_site(&_dx29, &Gen_class, self->po, "mushroom")) {
			Jumpable_Create((Jumpable *)(Gen_get_NewJ(self)), 350, 0, 0, 0);
		} else if (dyn_bool_site(&_dx30, &Gen_class, self->po, "bunny")) {
			Jumpable_Create((Jumpable *)(Gen_get_NewJ(self)), 400, 3, 0, 0);
			if (Gen_prob((Gen *)self, 0.1)) {
				Jumpable_Create((Jumpable *)(Gen_get_NewJ(self)), 425, 3, 0, 0);
			}
		} else if (dyn_bool_site(&_dx31, &Gen_class, self->po, "tombstone")) {
			Jumpable_Create((Jumpable *)(Gen_get_NewJ(self)), 350, 1, 0, 0);
		} else if (dyn_bool_site(&_dx32, &Gen_class, self->po, "skull")) {
			if (Gen_prob((Gen *)self, 0.9)) {
				_t5 = AS3_UINT(Gen_rand((Gen *)self, 0, 72)), Jumpable_Create((Jumpable *)(Gen_get_NewJ(self)), 350, 2, _t5, AS3_INT(Gen_rand((Gen *)self, 0, 5)));
			} else {
				_t6 = AS3_UINT(Gen_rand((Gen *)self, 105, 10)), Jumpable_Create((Jumpable *)(Gen_get_NewJ(self)), 350, 2, _t6, AS3_INT(Gen_rand((Gen *)self, 0, 4)));
			}
		} else if (dyn_bool_site(&_dx33, &Gen_class, self->po, "pit")) {
			if (Gen_prob((Gen *)self, 0.95)) {
				Jumpable_Create((Jumpable *)(Gen_get_NewJ(self)), 350, 4, AS3_UINT(((Number)((296 - AS3_NN(FlxSprite *, AS3_NN(Girl *, Core_girl)->girl)->x)) / 4)), 0);
			} else {
				Jumpable_Create((Jumpable *)(Gen_get_NewJ(self)), 350, 4, AS3_UINT(((Number)((250 - AS3_NN(FlxSprite *, AS3_NN(Girl *, Core_girl)->girl)->x)) / 4)), 0);
			}
		} else if (dyn_bool_site(&_dx34, &Gen_class, self->po, "grave")) {
			Jumpable_Create((Jumpable *)(Gen_get_NewJ(self)), 350, 2, 82, 0);
			Jumpable_Create((Jumpable *)(Gen_get_NewJ(self)), 350, 1, 0, 0);
		} else {
			Jumpable_Create((Jumpable *)(Gen_get_NewJ(self)), 350, 2, 0, 0);
		}
	}
}

void Gen_static_init(void)
{
}
