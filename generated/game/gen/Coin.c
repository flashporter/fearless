/* Coin.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Coin_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Coin_update,
	.FlxBasic_postUpdate = (void *)FlxSprite_postUpdate,
	.FlxBasic_draw = (void *)FlxSprite_draw,
	.FlxBasic_drawDebug = (void *)FlxObject_drawDebug,
	.FlxBasic_kill = (void *)FlxBasic_kill,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsAt = (void *)FlxObject_overlapsAt,
	.FlxObject_overlapsPoint = (void *)FlxObject_overlapsPoint,
	.FlxObject_onScreen = (void *)FlxSprite_onScreen,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
};
static const As3GcRef Coin_gcRefs[] = {
	{(uint16_t)offsetof(Coin, cameras), 0},
	{(uint16_t)offsetof(Coin, velocity), 0},
	{(uint16_t)offsetof(Coin, acceleration), 0},
	{(uint16_t)offsetof(Coin, drag), 0},
	{(uint16_t)offsetof(Coin, maxVelocity), 0},
	{(uint16_t)offsetof(Coin, scrollFactor), 0},
	{(uint16_t)offsetof(Coin, _point), 0},
	{(uint16_t)offsetof(Coin, _rect), 0},
	{(uint16_t)offsetof(Coin, last), 0},
	{(uint16_t)offsetof(Coin, path), 0},
	{(uint16_t)offsetof(Coin, ImgDefault), 0},
	{(uint16_t)offsetof(Coin, origin), 0},
	{(uint16_t)offsetof(Coin, offset), 0},
	{(uint16_t)offsetof(Coin, scale), 0},
	{(uint16_t)offsetof(Coin, blend), 0},
	{(uint16_t)offsetof(Coin, framePixels), 0},
	{(uint16_t)offsetof(Coin, _animations), 0},
	{(uint16_t)offsetof(Coin, _curAnim), 0},
	{(uint16_t)offsetof(Coin, _callback), 1},
	{(uint16_t)offsetof(Coin, _pixels), 0},
	{(uint16_t)offsetof(Coin, _flashPoint), 0},
	{(uint16_t)offsetof(Coin, _flashRect), 0},
	{(uint16_t)offsetof(Coin, _flashRect2), 0},
	{(uint16_t)offsetof(Coin, _flashPointZero), 0},
	{(uint16_t)offsetof(Coin, _colorTransform), 0},
	{(uint16_t)offsetof(Coin, _matrix), 0},
	{(uint16_t)offsetof(Coin, rect), 0},
	{(uint16_t)offsetof(Coin, anim), 0},
	{(uint16_t)offsetof(Coin, val), 0},
	{(uint16_t)offsetof(Coin, curanim), 0},
};
const As3Class Coin_class = {
	"Coin", &FlxSprite_class, (void *(*)(void))Coin_new,
	.gvt = &Coin_gvt,
	.gcRefs = Coin_gcRefs,
	.gcRefCount = 30,
};

Coin *Coin_new(void)
{
	if (!Coin_inited)
		Coin_static_init();
	Coin *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Coin_class;
	self->x = NAN;
	self->y = NAN;
	self->width = NAN;
	self->height = NAN;
	self->mass = NAN;
	self->elasticity = NAN;
	self->angle = NAN;
	self->angularVelocity = NAN;
	self->angularAcceleration = NAN;
	self->angularDrag = NAN;
	self->maxAngular = NAN;
	self->_flickerTimer = NAN;
	self->health = NAN;
	self->pathSpeed = NAN;
	self->pathAngle = NAN;
	self->_frameTimer = NAN;
	AS3_STORE_WB_ANY(self->_callback, ANY_NULL);
	self->_alpha = NAN;
	self->_bakedRotation = NAN;
	AS3_STORE_FIELD(const char *, self, self->curanim, NULL);
	self->sx = NAN;
	self->sy = NAN;
	self->wx = NAN;
	self->wy = NAN;
	self->mx = NAN;
	Coin_ctor(self);
	return self;
}

void Coin_ctor(Coin *self)
{
	Coin *_t1;
	AS3_STORE_FIELD(As3List *, self, self->val, LIST(any_num(1), any_num(5), any_num(10)));
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	AS3_STORE_FIELD(As3List *, self, self->anim, LIST(any_str("spin1"), any_str("spin5")));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Core_inited ? (void)0 : Core_static_init()), &Core_gCoins_)), true, false, 23, 21, false);
	FlxSprite_setOriginToCorner((FlxSprite *)self);
	FlxSprite_addAnimation((FlxSprite *)self, any_coerce_str(List_get(self->anim, 0)), LIST(any_num(4), any_num(5), any_num(6), any_num(7), any_num(4)), 15, false);
	FlxSprite_addAnimation((FlxSprite *)self, any_coerce_str(List_get(self->anim, 1)), LIST(any_num(8), any_num(9), any_num(10), any_num(11), any_num(8)), 15, false);
	FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)Coin_AnimFix));
	_t1 = self, AS3_STORE_FIELD(FlxRect *, AS3_NN(Coin *, _t1), AS3_NN(Coin *, _t1)->rect, FlxRect_new(0, 0, 0, 0));
	self->exists = (self->alive = false);
}

void Coin_AnimFix(Coin *self, const char *param1, uint32_t param2, uint32_t param3)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->curanim, param1);
}

Coin *Coin_Create(Coin *self, Number param1, Number param2, uint32_t param3)
{
	Coin *_t1;
	Coin *_t2;
	Coin *_t3;
	Coin *_t4;
	AS3_SELF(self);
	any_callv((*((TweenMax_inited ? (void)0 : TweenMax_static_init()), &TweenMax_killTweensOf)), 1, (Any[]){any_obj(self)});
	_t1 = self, AS3_NN(Coin *, _t1)->sx = (self->x = param1);
	_t2 = self, AS3_NN(Coin *, _t2)->sy = (self->y = param2);
	self->type = param3;
	_t3 = self, AS3_NN(Coin *, _t3)->wx = ((_t4 = self, AS3_NN(Coin *, _t4)->wy = (self->mx = 0)));
	FlxSprite_set_alpha((FlxSprite *)self, 1);
	self->exists = (self->alive = true);
	self->deadtime = 0;
	switch (self->type) {
	case 1:
		AS3_NN(FlxRect *, self->rect)->width = 1;
		AS3_NN(FlxRect *, self->rect)->height = 21;
		break;
	case 2:
		AS3_NN(FlxRect *, self->rect)->width = 9;
		AS3_NN(FlxRect *, self->rect)->height = 27;
		;
	}
	FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(((Number)4 * self->type)));
	return self;
	return NULL;
}

Number Coin_get__wx(Coin *self)
{
	AS3_SELF(self);
	return self->wx;
	return NAN;
}

void Coin_set__wx(Coin *self, Number param1)
{
	AS3_SELF(self);
	self->wx = param1;
}

Number Coin_get__wy(Coin *self)
{
	AS3_SELF(self);
	return self->wy;
	return NAN;
}

void Coin_set__wy(Coin *self, Number param1)
{
	AS3_SELF(self);
	self->wy = param1;
}

Coin *Coin_WaveX(Coin *self, Number param1, Number param2, Number param3, Any param4, bool param5)
{
	TweenMax *_loc6_ = NULL;
	AS3_SELF(self);
	_loc6_ = ((TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self), param2, any_obj(Dict_of(4, "_wx", any_num(param1), "repeat", any_num(((param5 ? 0 : (-1)))), "yoyo", any_bool(!param5), "ease", ((any_is_null(param4) ? any_fn(NULL, (void *)Sine_easeInOut) : param4))))));
	if (param3 != 0) {
		TweenCore_set_startTime((TweenCore *)_loc6_, param3);
	}
	if (param1 > 0) {
		self->mx = param1;
	}
	return self;
	return NULL;
}

Coin *Coin_WaveY(Coin *self, Number param1, Number param2, Number param3, Any param4, bool param5)
{
	TweenMax *_loc6_ = NULL;
	AS3_SELF(self);
	_loc6_ = ((TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_to(any_obj(self), param2, any_obj(Dict_of(4, "_wy", any_num(param1), "repeat", any_num(((param5 ? 0 : (-1)))), "yoyo", any_bool(!param5), "ease", ((any_is_null(param4) ? any_fn(NULL, (void *)Sine_easeInOut) : param4))))));
	if (param3 != 0) {
		TweenCore_set_startTime((TweenCore *)_loc6_, param3);
	}
	return self;
	return NULL;
}

bool Coin_Hit(Coin *self, FlxRect *param1)
{
	AS3_SELF(self);
	if (!self->alive) {
		return false;
	}
	switch (self->type) {
	case 1:
		AS3_NN(FlxRect *, self->rect)->x = (self->x + 16);
		AS3_NN(FlxRect *, self->rect)->y = (self->y - 4);
		break;
	case 2:
		AS3_NN(FlxRect *, self->rect)->x = (self->x + 10);
		AS3_NN(FlxRect *, self->rect)->y = (self->y - 7);
		;
	}
	if (FlxRect_overlaps((FlxRect *)param1, self->rect)) {
		any_callv((*((TweenMax_inited ? (void)0 : TweenMax_static_init()), &TweenMax_killTweensOf)), 1, (Any[]){any_obj(self)});
		self->alive = false;
		FlxSprite_set_frame((FlxSprite *)self, self->type);
		self->x = (AS3_NN(FlxSprite *, AS3_NN(Girl *, Core_girl)->girl)->x + 17);
		self->y = (AS3_NN(FlxSprite *, AS3_NN(Girl *, Core_girl)->girl)->y - 8);
		Girl_Get((Girl *)Core_girl, AS3_UINT(any_to_num(List_get(self->val, (int32_t)(uint32_t)(((int64_t)self->type - 1))))));
		return true;
	}
	return false;
	return false;
}

void Coin_update(Coin *self)
{
	AS3_SELF(self);
	if (self->exists) {
		if (self->alive) {
			self->sx -= Core_Speed;
			self->x = (self->sx + self->wx);
			self->y = (self->sy + self->wy);
			SUPER(FlxBasic_update((FlxBasic *)self));
			if (((self->x + self->mx) + 30) < 0) {
				any_callv((*((TweenMax_inited ? (void)0 : TweenMax_static_init()), &TweenMax_killTweensOf)), 1, (Any[]){any_obj(self)});
				self->exists = false;
			}
		} else {
			self->y -= 2;
			if (self->y > (AS3_NN(FlxSprite *, AS3_NN(Girl *, Core_girl)->girl)->y - 8)) {
				self->y = (AS3_NN(FlxSprite *, AS3_NN(Girl *, Core_girl)->girl)->y - 8);
			}
			++self->deadtime;
			if ((int64_t)self->deadtime > (int64_t)10) {
				FlxSprite_set_alpha((FlxSprite *)self, ((Number)(((int64_t)15 - self->deadtime)) / 5));
			}
			if ((int64_t)self->deadtime == (int64_t)15) {
				self->exists = false;
			}
		}
	}
}

bool Coin_inited;
void Coin_static_init(void)
{
	if (Coin_inited)
		return;
	Coin_inited = true;
	FlxSprite_static_init();
}
