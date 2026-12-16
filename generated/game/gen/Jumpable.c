/* Jumpable.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Jumpable_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)Jumpable_update,
	.FlxBasic_postUpdate = (void *)Jumpable_postUpdate,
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
static const As3GcRef Jumpable_gcRefs[] = {
	{(uint16_t)offsetof(Jumpable, cameras), 0},
	{(uint16_t)offsetof(Jumpable, velocity), 0},
	{(uint16_t)offsetof(Jumpable, acceleration), 0},
	{(uint16_t)offsetof(Jumpable, drag), 0},
	{(uint16_t)offsetof(Jumpable, maxVelocity), 0},
	{(uint16_t)offsetof(Jumpable, scrollFactor), 0},
	{(uint16_t)offsetof(Jumpable, _point), 0},
	{(uint16_t)offsetof(Jumpable, _rect), 0},
	{(uint16_t)offsetof(Jumpable, last), 0},
	{(uint16_t)offsetof(Jumpable, path), 0},
	{(uint16_t)offsetof(Jumpable, ImgDefault), 0},
	{(uint16_t)offsetof(Jumpable, origin), 0},
	{(uint16_t)offsetof(Jumpable, offset), 0},
	{(uint16_t)offsetof(Jumpable, scale), 0},
	{(uint16_t)offsetof(Jumpable, blend), 0},
	{(uint16_t)offsetof(Jumpable, framePixels), 0},
	{(uint16_t)offsetof(Jumpable, _animations), 0},
	{(uint16_t)offsetof(Jumpable, _curAnim), 0},
	{(uint16_t)offsetof(Jumpable, _callback), 1},
	{(uint16_t)offsetof(Jumpable, _pixels), 0},
	{(uint16_t)offsetof(Jumpable, _flashPoint), 0},
	{(uint16_t)offsetof(Jumpable, _flashRect), 0},
	{(uint16_t)offsetof(Jumpable, _flashRect2), 0},
	{(uint16_t)offsetof(Jumpable, _flashPointZero), 0},
	{(uint16_t)offsetof(Jumpable, _colorTransform), 0},
	{(uint16_t)offsetof(Jumpable, _matrix), 0},
	{(uint16_t)offsetof(Jumpable, rect), 0},
	{(uint16_t)offsetof(Jumpable, anim), 0},
	{(uint16_t)offsetof(Jumpable, curanim), 0},
};
const As3Class Jumpable_class = {
	"Jumpable", &FlxSprite_class, (void *(*)(void))Jumpable_new,
	.gvt = &Jumpable_gvt,
	.gcRefs = Jumpable_gcRefs,
	.gcRefCount = 29,
};

Jumpable *Jumpable_new(void)
{
	if (!Jumpable_inited)
		Jumpable_static_init();
	Jumpable *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Jumpable_class;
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
	self->rox = NAN;
	self->roy = NAN;
	self->PitTime = 60;
	AS3_STORE_FIELD(const char *, self, self->curanim, NULL);
	Jumpable_ctor(self);
	return self;
}

void Jumpable_ctor(Jumpable *self)
{
	Jumpable *_t1;
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	AS3_STORE_FIELD(As3List *, self, self->anim, LIST(any_str("mushroom"), any_str("mushtrip"), any_str("tomb"), any_str("tombtrip"), any_str("skull"), any_str("skulltrip"), any_str("bunny"), any_str("bunnytrip"), any_str("pitglow"), any_str("pitburn")));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Core_inited ? (void)0 : Core_static_init()), &Core_gJumpObj_)), true, false, 43, 49, false);
	FlxSprite_setOriginToCorner((FlxSprite *)self);
	FlxSprite_addAnimation((FlxSprite *)self, any_coerce_str(List_get(self->anim, 0)), LIST(any_num(0), any_num(1), any_num(2), any_num(1)), 15, true);
	FlxSprite_addAnimation((FlxSprite *)self, any_coerce_str(List_get(self->anim, 1)), LIST(any_num(3), any_num(4), any_num(5), any_num(6), any_num(7), any_num(4), any_num(5), any_num(6), any_num(7)), 15, false);
	FlxSprite_addAnimation((FlxSprite *)self, any_coerce_str(List_get(self->anim, 2)), LIST(any_num(8), any_num(9), any_num(10)), 6, true);
	FlxSprite_addAnimation((FlxSprite *)self, any_coerce_str(List_get(self->anim, 3)), LIST(any_num(11), any_num(12), any_num(13), any_num(14), any_num(15), any_num(12), any_num(13), any_num(14), any_num(15)), 15, false);
	FlxSprite_addAnimation((FlxSprite *)self, any_coerce_str(List_get(self->anim, 4)), LIST(any_num(16), any_num(17), any_num(18)), 15, true);
	FlxSprite_addAnimation((FlxSprite *)self, any_coerce_str(List_get(self->anim, 5)), LIST(any_num(19), any_num(20), any_num(21), any_num(22)), 15, false);
	FlxSprite_addAnimation((FlxSprite *)self, any_coerce_str(List_get(self->anim, 6)), LIST(any_num(24), any_num(25), any_num(26), any_num(27), any_num(28), any_num(29), any_num(30), any_num(30), any_num(30), any_num(30), any_num(30), any_num(30)), 15, true);
	FlxSprite_addAnimation((FlxSprite *)self, any_coerce_str(List_get(self->anim, 7)), LIST(any_num(32), any_num(33), any_num(34), any_num(35), any_num(36), any_num(33), any_num(34), any_num(35), any_num(36)), 15, false);
	FlxSprite_addAnimation((FlxSprite *)self, any_coerce_str(List_get(self->anim, 8)), LIST(any_num(38), any_num(39)), 10, true);
	FlxSprite_addAnimation((FlxSprite *)self, any_coerce_str(List_get(self->anim, 9)), LIST(any_num(40), any_num(41), any_num(42), any_num(43), any_num(44), any_num(45), any_num(46), any_num(47)), 15, false);
	FlxSprite_addAnimationCallback((FlxSprite *)self, any_fn(self, (void *)Jumpable_AnimFix));
	_t1 = self, AS3_STORE_FIELD(FlxRect *, AS3_NN(Jumpable *, _t1), AS3_NN(Jumpable *, _t1)->rect, FlxRect_new(2, 25, 17, 16));
	self->exists = (self->alive = false);
}

void Jumpable_AnimFix(Jumpable *self, const char *param1, uint32_t param2, uint32_t param3)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->curanim, param1);
}

Jumpable *Jumpable_Create(Jumpable *self, Number param1, uint32_t param2, uint32_t param3, int32_t param4)
{
	AS3_SELF(self);
	self->x = param1;
	self->type = param2;
	self->y = (((int64_t)self->type != (int64_t)2) ? 122 : (Number)(param3));
	self->exists = (self->alive = true);
	self->willhurt = true;
	self->pdelay = 0;
	if ((int64_t)self->type < (int64_t)4) {
		FlxSprite_play((FlxSprite *)self, any_coerce_str(List_get(self->anim, AS3_INT(((Number)self->type * 2)))), false, 0);
	} else {
		FlxSprite_set_frame((FlxSprite *)self, 38);
		self->willhurt = false;
		self->pdelay = param3;
	}
	switch (self->type) {
	case 0:
		AS3_NN(FlxRect *, self->rect)->width = 17;
		AS3_NN(FlxRect *, self->rect)->height = 16;
		self->rox = 2;
		self->roy = 25;
		break;
	case 1:
		AS3_NN(FlxRect *, self->rect)->width = 16;
		AS3_NN(FlxRect *, self->rect)->height = 22;
		self->rox = 9;
		self->roy = 20;
		break;
	case 2:
		AS3_NN(FlxRect *, self->rect)->width = 23;
		AS3_NN(FlxRect *, self->rect)->height = 18;
		self->rox = 1;
		self->roy = 20;
		break;
	case 3:
		AS3_NN(FlxRect *, self->rect)->width = 16;
		AS3_NN(FlxRect *, self->rect)->height = 16;
		self->rox = 8;
		self->roy = 26;
		break;
	case 4:
		AS3_NN(FlxRect *, self->rect)->width = 13;
		AS3_NN(FlxRect *, self->rect)->height = 30;
		self->rox = 5;
		self->roy = 13;
		;
	}
	if ((int64_t)self->type == (int64_t)2) {
		self->skullspd = param4;
	}
	self->counted = false;
	return self;
	return NULL;
}

bool Jumpable_Hit(Jumpable *self, FlxRect *param1)
{
	AS3_SELF(self);
	if (!self->alive) {
		return false;
	}
	AS3_NN(FlxRect *, self->rect)->x = (self->x + self->rox);
	AS3_NN(FlxRect *, self->rect)->y = (self->y + self->roy);
	if (self->willhurt && FlxRect_overlaps((FlxRect *)param1, self->rect)) {
		self->alive = false;
		self->counted = true;
		if ((int64_t)self->type < (int64_t)4) {
			FlxSprite_play((FlxSprite *)self, any_coerce_str(List_get(self->anim, AS3_INT((((Number)self->type * 2) + 1)))), false, 0);
		}
		if ((!Core_TutorialON && !(any_to_bool(List_get(Core_Medals, 15)))) && ((int64_t)self->type == (int64_t)3)) {
			(Core_inited ? (void)0 : Core_static_init()), Core_AwardMedal(15);
		}
		return true;
	}
	return false;
	return false;
}

void Jumpable_update(Jumpable *self)
{
	AS3_SELF(self);
	if (self->exists) {
		self->x -= Core_Speed;
		if (as3_streq(self->curanim, "skull")) {
			self->x -= self->skullspd;
		}
		if (as3_streq(self->curanim, "bunny") && ((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) != (int64_t)30)) {
			self->x -= 3;
		}
		if (((int64_t)self->type == (int64_t)4) && !as3_streq(self->curanim, "pitburn")) {
			--self->pdelay;
			if ((int64_t)self->pdelay <= (int64_t)0) {
				FlxSprite_play((FlxSprite *)self, "pitburn", false, 0);
				self->willhurt = true;
				if ((int64_t)Core_GameState == (int64_t)10) {
					(Core_inited ? (void)0 : Core_static_init()), Core_Play(4, false);
				}
			} else if ((int64_t)self->pdelay <= (int64_t)18) {
				FlxSprite_set_frame((FlxSprite *)self, 39);
			}
		}
		SUPER(FlxBasic_update((FlxBasic *)self));
		if ((self->x + 43) < 0) {
			self->exists = false;
		} else if (!self->counted && ((self->x + 30) < AS3_NN(FlxSprite *, AS3_NN(Girl *, Core_girl)->girl)->x)) {
			Girl_CountJump((Girl *)Core_girl, false, self->type);
			self->counted = true;
		}
	}
}

void Jumpable_postUpdate(Jumpable *self)
{
	AS3_SELF(self);
	SUPER(FlxSprite_postUpdate((FlxSprite *)self));
	if (self->finished && as3_streq(self->curanim, any_to_str(List_get(self->anim, AS3_INT((((Number)self->type * 2) + 1)))))) {
		if ((int64_t)self->type < (int64_t)4) {
			FlxSprite_play((FlxSprite *)self, any_coerce_str(List_get(self->anim, AS3_INT(((Number)self->type * 2)))), false, 0);
		} else {
			self->pdelay = self->PitTime;
			self->willhurt = false;
			FlxSprite_set_frame((FlxSprite *)self, 38);
		}
	}
}

bool Jumpable_inited;
void Jumpable_static_init(void)
{
	if (Jumpable_inited)
		return;
	Jumpable_inited = true;
	FlxSprite_static_init();
}
