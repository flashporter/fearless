/* FlxSpriteAuto.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxSpriteAuto_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)FlxSpriteAuto_update,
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
static const As3GcRef FlxSpriteAuto_gcRefs[] = {
	{(uint16_t)offsetof(FlxSpriteAuto, cameras), 0},
	{(uint16_t)offsetof(FlxSpriteAuto, velocity), 0},
	{(uint16_t)offsetof(FlxSpriteAuto, acceleration), 0},
	{(uint16_t)offsetof(FlxSpriteAuto, drag), 0},
	{(uint16_t)offsetof(FlxSpriteAuto, maxVelocity), 0},
	{(uint16_t)offsetof(FlxSpriteAuto, scrollFactor), 0},
	{(uint16_t)offsetof(FlxSpriteAuto, _point), 0},
	{(uint16_t)offsetof(FlxSpriteAuto, _rect), 0},
	{(uint16_t)offsetof(FlxSpriteAuto, last), 0},
	{(uint16_t)offsetof(FlxSpriteAuto, path), 0},
	{(uint16_t)offsetof(FlxSpriteAuto, ImgDefault), 0},
	{(uint16_t)offsetof(FlxSpriteAuto, origin), 0},
	{(uint16_t)offsetof(FlxSpriteAuto, offset), 0},
	{(uint16_t)offsetof(FlxSpriteAuto, scale), 0},
	{(uint16_t)offsetof(FlxSpriteAuto, blend), 0},
	{(uint16_t)offsetof(FlxSpriteAuto, framePixels), 0},
	{(uint16_t)offsetof(FlxSpriteAuto, _animations), 0},
	{(uint16_t)offsetof(FlxSpriteAuto, _curAnim), 0},
	{(uint16_t)offsetof(FlxSpriteAuto, _callback), 1},
	{(uint16_t)offsetof(FlxSpriteAuto, _pixels), 0},
	{(uint16_t)offsetof(FlxSpriteAuto, _flashPoint), 0},
	{(uint16_t)offsetof(FlxSpriteAuto, _flashRect), 0},
	{(uint16_t)offsetof(FlxSpriteAuto, _flashRect2), 0},
	{(uint16_t)offsetof(FlxSpriteAuto, _flashPointZero), 0},
	{(uint16_t)offsetof(FlxSpriteAuto, _colorTransform), 0},
	{(uint16_t)offsetof(FlxSpriteAuto, _matrix), 0},
	{(uint16_t)offsetof(FlxSpriteAuto, bkg), 0},
};
const As3Class FlxSpriteAuto_class = {
	"FlxSpriteAuto", &FlxSprite_class, NULL,
	.gvt = &FlxSpriteAuto_gvt,
	.gcRefs = FlxSpriteAuto_gcRefs,
	.gcRefCount = 27,
};

FlxSpriteAuto *FlxSpriteAuto_new(Number param1, Number param2, FlxSprite *param3)
{
	if (!FlxSpriteAuto_inited)
		FlxSpriteAuto_static_init();
	FlxSpriteAuto *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxSpriteAuto_class;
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
	self->ox = NAN;
	self->oy = NAN;
	self->usestate = false;
	FlxSpriteAuto_ctor(self, param1, param2, param3);
	return self;
}

void FlxSpriteAuto_ctor(FlxSpriteAuto *self, Number param1, Number param2, FlxSprite *param3)
{
	Number _t1;
	_t1 = (self->ox = param1), SUPER(FlxSprite_ctor((FlxSprite *)self, _t1, (self->oy = param2), NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->bkg, param3);
}

FlxSpriteAuto *FlxSpriteAuto_hasState(FlxSpriteAuto *self, uint32_t param1)
{
	AS3_SELF(self);
	self->state = param1;
	self->usestate = true;
	return self;
	return NULL;
}

void FlxSpriteAuto_update(FlxSpriteAuto *self)
{
	AS3_SELF(self);
	if ((self->visible && !self->usestate) || (self->state == Core_GameState)) {
		self->x = self->ox;
		self->y = self->oy;
		if (self->bkg != NULL) {
			self->x += AS3_NN(FlxSprite *, self->bkg)->x;
			self->y += AS3_NN(FlxSprite *, self->bkg)->y;
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool FlxSpriteAuto_inited;
void FlxSpriteAuto_static_init(void)
{
	if (FlxSpriteAuto_inited)
		return;
	FlxSpriteAuto_inited = true;
	FlxSprite_static_init();
}
