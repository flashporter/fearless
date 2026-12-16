/* Enemy.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Enemy_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Enemy_update,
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
static const As3GcRef Enemy_gcRefs[] = {
	{(uint16_t)offsetof(Enemy, cameras), 0},
	{(uint16_t)offsetof(Enemy, velocity), 0},
	{(uint16_t)offsetof(Enemy, acceleration), 0},
	{(uint16_t)offsetof(Enemy, drag), 0},
	{(uint16_t)offsetof(Enemy, maxVelocity), 0},
	{(uint16_t)offsetof(Enemy, scrollFactor), 0},
	{(uint16_t)offsetof(Enemy, _point), 0},
	{(uint16_t)offsetof(Enemy, _rect), 0},
	{(uint16_t)offsetof(Enemy, last), 0},
	{(uint16_t)offsetof(Enemy, path), 0},
	{(uint16_t)offsetof(Enemy, ImgDefault), 0},
	{(uint16_t)offsetof(Enemy, origin), 0},
	{(uint16_t)offsetof(Enemy, offset), 0},
	{(uint16_t)offsetof(Enemy, scale), 0},
	{(uint16_t)offsetof(Enemy, blend), 0},
	{(uint16_t)offsetof(Enemy, framePixels), 0},
	{(uint16_t)offsetof(Enemy, _animations), 0},
	{(uint16_t)offsetof(Enemy, _curAnim), 0},
	{(uint16_t)offsetof(Enemy, _callback), 1},
	{(uint16_t)offsetof(Enemy, _pixels), 0},
	{(uint16_t)offsetof(Enemy, _flashPoint), 0},
	{(uint16_t)offsetof(Enemy, _flashRect), 0},
	{(uint16_t)offsetof(Enemy, _flashRect2), 0},
	{(uint16_t)offsetof(Enemy, _flashPointZero), 0},
	{(uint16_t)offsetof(Enemy, _colorTransform), 0},
	{(uint16_t)offsetof(Enemy, _matrix), 0},
	{(uint16_t)offsetof(Enemy, rect), 0},
	{(uint16_t)offsetof(Enemy, anim), 0},
	{(uint16_t)offsetof(Enemy, curanim), 0},
};
const As3Class Enemy_class = {
	"Enemy", &FlxSprite_class, (void *(*)(void))Enemy_new,
	.gvt = &Enemy_gvt,
	.gcRefs = Enemy_gcRefs,
	.gcRefCount = 29,
};

Enemy *Enemy_new(void)
{
	if (!Enemy_inited)
		Enemy_static_init();
	Enemy *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Enemy_class;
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
	Enemy_ctor(self);
	return self;
}

void Enemy_ctor(Enemy *self)
{
	Enemy *_t1;
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	AS3_STORE_FIELD(As3List *, self, self->anim, LIST(any_str("fox"), any_str("foxatk"), any_str("foxdead"), any_str("wolf"), any_str("wolfatk"), any_str("wolfdead"), any_str("bear"), any_str("bearatk"), any_str("beardead")));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Core_inited ? (void)0 : Core_static_init()), &Core_gEnemies_)), true, false, 40, 65, false);
	FlxSprite_setOriginToCorner((FlxSprite *)self);
	FlxSprite_addAnimation((FlxSprite *)self, any_coerce_str(List_get(self->anim, 0)), LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(7)), 15, true);
	FlxSprite_addAnimation((FlxSprite *)self, any_coerce_str(List_get(self->anim, 1)), LIST(any_num(8), any_num(9), any_num(10), any_num(11), any_num(12), any_num(13)), 15, false);
	FlxSprite_addAnimation((FlxSprite *)self, any_coerce_str(List_get(self->anim, 2)), LIST(any_num(14), any_num(15), any_num(16), any_num(17), any_num(18), any_num(19), any_num(20), any_num(21), any_num(22), any_num(23), any_num(24), any_num(25), any_num(26), any_num(27)), 15, false);
	FlxSprite_addAnimation((FlxSprite *)self, any_coerce_str(List_get(self->anim, 3)), LIST(any_num(28), any_num(29), any_num(30), any_num(31), any_num(32), any_num(33), any_num(34)), 15, true);
	FlxSprite_addAnimation((FlxSprite *)self, any_coerce_str(List_get(self->anim, 4)), LIST(any_num(35), any_num(36), any_num(37), any_num(38), any_num(39), any_num(40), any_num(41)), 15, false);
	FlxSprite_addAnimation((FlxSprite *)self, any_coerce_str(List_get(self->anim, 5)), LIST(any_num(42), any_num(43), any_num(44), any_num(45), any_num(46), any_num(47), any_num(48), any_num(49), any_num(50), any_num(51), any_num(52), any_num(53), any_num(54), any_num(55)), 15, false);
	FlxSprite_addAnimation((FlxSprite *)self, any_coerce_str(List_get(self->anim, 6)), LIST(any_num(56), any_num(57), any_num(58), any_num(59), any_num(60), any_num(61), any_num(62)), 15, true);
	FlxSprite_addAnimation((FlxSprite *)self, any_coerce_str(List_get(self->anim, 7)), LIST(any_num(63), any_num(64), any_num(65), any_num(66), any_num(67), any_num(68), any_num(69)), 15, false);
	FlxSprite_addAnimation((FlxSprite *)self, any_coerce_str(List_get(self->anim, 8)), LIST(any_num(70), any_num(71), any_num(72), any_num(73), any_num(74), any_num(75), any_num(76), any_num(77), any_num(78), any_num(79), any_num(80), any_num(81), any_num(82), any_num(83)), 15, false);
	FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)Enemy_AnimFix));
	_t1 = self, AS3_STORE_FIELD(FlxRect *, AS3_NN(Enemy *, _t1), AS3_NN(Enemy *, _t1)->rect, FlxRect_new(1, 12, 31, 52));
	self->exists = (self->alive = false);
}

void Enemy_AnimFix(Enemy *self, const char *param1, uint32_t param2, uint32_t param3)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->curanim, param1);
}

Enemy *Enemy_Create(Enemy *self, Number param1, uint32_t param2)
{
	AS3_SELF(self);
	self->x = param1;
	self->y = 100;
	self->type = param2;
	FlxSprite_set_alpha((FlxSprite *)self, 1);
	self->visible = (self->exists = (self->alive = true));
	FlxSprite_play((FlxSprite *)self, any_coerce_str(List_get(self->anim, AS3_INT(((Number)self->type * 3)))), false, 0);
	self->counted = false;
	return self;
	return NULL;
}

bool Enemy_Hit(Enemy *self, FlxRect *param1)
{
	AS3_SELF(self);
	if (!self->alive) {
		return false;
	}
	if ((!(AS3_NN(Girl *, Core_girl)->slice) && (any_to_num(List_get(Core_Upgrades, 4)) > 0)) && ((int64_t)self->type == (int64_t)0)) {
		return false;
	}
	AS3_NN(FlxRect *, self->rect)->x = (self->x + 1);
	AS3_NN(FlxRect *, self->rect)->y = (self->y + 12);
	if (FlxRect_overlaps((FlxRect *)param1, self->rect)) {
		self->alive = false;
		self->counted = true;
		if (AS3_NN(Girl *, Core_girl)->slice) {
			FlxSprite_play((FlxSprite *)self, any_coerce_str(List_get(self->anim, AS3_INT((((Number)self->type * 3) + 2)))), false, 0);
			(Core_inited ? (void)0 : Core_static_init()), Core_Play(2, true);
		} else {
			FlxSprite_play((FlxSprite *)self, any_coerce_str(List_get(self->anim, AS3_INT((((Number)self->type * 3) + 1)))), false, 0);
		}
		return true;
	}
	return false;
	return false;
}

void Enemy_update(Enemy *self)
{
	AS3_SELF(self);
	if (self->exists) {
		if (!self->alive && self->finished) {
			if (as3_streq(self->curanim, any_to_str(List_get(self->anim, AS3_INT((((Number)self->type * 3) + 1)))))) {
				self->alive = true;
				FlxSprite_play((FlxSprite *)self, any_coerce_str(List_get(self->anim, AS3_INT(((Number)self->type * 3)))), false, 0);
			} else {
				self->visible = (self->exists = false);
			}
		}
		self->x -= Core_Speed;
		if ((FlxSprite_get_alpha((FlxSprite *)self) > 0) && (self->x < 30)) {
			FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) - 0.1));
		}
		if ((self->x + 40) < 0) {
			self->exists = false;
		} else if (!self->counted && ((self->x + 30) < AS3_NN(FlxSprite *, AS3_NN(Girl *, Core_girl)->girl)->x)) {
			Girl_CountJump((Girl *)Core_girl, true, self->type);
			self->counted = true;
		}
		SUPER(FlxBasic_update((FlxBasic *)self));
	}
}

bool Enemy_inited;
void Enemy_static_init(void)
{
	if (Enemy_inited)
		return;
	Enemy_inited = true;
	FlxSprite_static_init();
}
