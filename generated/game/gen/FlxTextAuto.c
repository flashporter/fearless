/* FlxTextAuto.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxTextAuto_gvt = {
	.FlxBasic_destroy = (void *)FlxText_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)FlxTextAuto_update,
	.FlxBasic_postUpdate = (void *)FlxSprite_postUpdate,
	.FlxBasic_draw = (void *)FlxSprite_draw,
	.FlxBasic_drawDebug = (void *)FlxObject_drawDebug,
	.FlxBasic_kill = (void *)FlxBasic_kill,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsAt = (void *)FlxObject_overlapsAt,
	.FlxObject_overlapsPoint = (void *)FlxObject_overlapsPoint,
	.FlxObject_onScreen = (void *)FlxSprite_onScreen,
	.FlxSprite_get_color = (void *)FlxText_get_color,
	.FlxSprite_set_color = (void *)FlxText_set_color,
	.FlxSprite_calcFrame = (void *)FlxText_calcFrame,
};
static const As3GcRef FlxTextAuto_gcRefs[] = {
	{(uint16_t)offsetof(FlxTextAuto, cameras), 0},
	{(uint16_t)offsetof(FlxTextAuto, velocity), 0},
	{(uint16_t)offsetof(FlxTextAuto, acceleration), 0},
	{(uint16_t)offsetof(FlxTextAuto, drag), 0},
	{(uint16_t)offsetof(FlxTextAuto, maxVelocity), 0},
	{(uint16_t)offsetof(FlxTextAuto, scrollFactor), 0},
	{(uint16_t)offsetof(FlxTextAuto, _point), 0},
	{(uint16_t)offsetof(FlxTextAuto, _rect), 0},
	{(uint16_t)offsetof(FlxTextAuto, last), 0},
	{(uint16_t)offsetof(FlxTextAuto, path), 0},
	{(uint16_t)offsetof(FlxTextAuto, ImgDefault), 0},
	{(uint16_t)offsetof(FlxTextAuto, origin), 0},
	{(uint16_t)offsetof(FlxTextAuto, offset), 0},
	{(uint16_t)offsetof(FlxTextAuto, scale), 0},
	{(uint16_t)offsetof(FlxTextAuto, blend), 0},
	{(uint16_t)offsetof(FlxTextAuto, framePixels), 0},
	{(uint16_t)offsetof(FlxTextAuto, _animations), 0},
	{(uint16_t)offsetof(FlxTextAuto, _curAnim), 0},
	{(uint16_t)offsetof(FlxTextAuto, _callback), 1},
	{(uint16_t)offsetof(FlxTextAuto, _pixels), 0},
	{(uint16_t)offsetof(FlxTextAuto, _flashPoint), 0},
	{(uint16_t)offsetof(FlxTextAuto, _flashRect), 0},
	{(uint16_t)offsetof(FlxTextAuto, _flashRect2), 0},
	{(uint16_t)offsetof(FlxTextAuto, _flashPointZero), 0},
	{(uint16_t)offsetof(FlxTextAuto, _colorTransform), 0},
	{(uint16_t)offsetof(FlxTextAuto, _matrix), 0},
	{(uint16_t)offsetof(FlxTextAuto, _textField), 0},
	{(uint16_t)offsetof(FlxTextAuto, bkg), 0},
};
const As3Class FlxTextAuto_class = {
	"FlxTextAuto", &FlxText_class, NULL,
	.gvt = &FlxTextAuto_gvt,
	.gcRefs = FlxTextAuto_gcRefs,
	.gcRefCount = 28,
};

FlxTextAuto *FlxTextAuto_new(Number param1, Number param2, uint32_t param3, const char *param4, FlxSprite *param5)
{
	if (!FlxTextAuto_inited)
		FlxTextAuto_static_init();
	FlxTextAuto *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxTextAuto_class;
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
	FlxTextAuto_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void FlxTextAuto_ctor(FlxTextAuto *self, Number param1, Number param2, uint32_t param3, const char *param4, FlxSprite *param5)
{
	Number _t1;
	Number _t2;
	_t1 = (self->ox = param1), _t2 = (self->oy = param2), SUPER(FlxText_ctor((FlxText *)self, _t1, _t2, param3, param4, true));
	AS3_STORE_FIELD(FlxSprite *, self, self->bkg, param5);
}

FlxTextAuto *FlxTextAuto_hasState(FlxTextAuto *self, uint32_t param1)
{
	AS3_SELF(self);
	self->state = param1;
	self->usestate = true;
	return self;
	return NULL;
}

void FlxTextAuto_update(FlxTextAuto *self)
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

bool FlxTextAuto_inited;
void FlxTextAuto_static_init(void)
{
	if (FlxTextAuto_inited)
		return;
	FlxTextAuto_inited = true;
	FlxText_static_init();
}
