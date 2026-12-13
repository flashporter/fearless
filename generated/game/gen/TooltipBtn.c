/* TooltipBtn.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number TooltipBtn__oy = 0;

static const GameVT TooltipBtn_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)TooltipBtn_update,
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
static const As3GcRef TooltipBtn_gcRefs[] = {
	{(uint16_t)offsetof(TooltipBtn, cameras), 0},
	{(uint16_t)offsetof(TooltipBtn, velocity), 0},
	{(uint16_t)offsetof(TooltipBtn, acceleration), 0},
	{(uint16_t)offsetof(TooltipBtn, drag), 0},
	{(uint16_t)offsetof(TooltipBtn, maxVelocity), 0},
	{(uint16_t)offsetof(TooltipBtn, scrollFactor), 0},
	{(uint16_t)offsetof(TooltipBtn, _point), 0},
	{(uint16_t)offsetof(TooltipBtn, _rect), 0},
	{(uint16_t)offsetof(TooltipBtn, last), 0},
	{(uint16_t)offsetof(TooltipBtn, path), 0},
	{(uint16_t)offsetof(TooltipBtn, ImgDefault), 0},
	{(uint16_t)offsetof(TooltipBtn, origin), 0},
	{(uint16_t)offsetof(TooltipBtn, offset), 0},
	{(uint16_t)offsetof(TooltipBtn, scale), 0},
	{(uint16_t)offsetof(TooltipBtn, blend), 0},
	{(uint16_t)offsetof(TooltipBtn, framePixels), 0},
	{(uint16_t)offsetof(TooltipBtn, _animations), 0},
	{(uint16_t)offsetof(TooltipBtn, _curAnim), 0},
	{(uint16_t)offsetof(TooltipBtn, _callback), 1},
	{(uint16_t)offsetof(TooltipBtn, _pixels), 0},
	{(uint16_t)offsetof(TooltipBtn, _flashPoint), 0},
	{(uint16_t)offsetof(TooltipBtn, _flashRect), 0},
	{(uint16_t)offsetof(TooltipBtn, _flashRect2), 0},
	{(uint16_t)offsetof(TooltipBtn, _flashPointZero), 0},
	{(uint16_t)offsetof(TooltipBtn, _colorTransform), 0},
	{(uint16_t)offsetof(TooltipBtn, _matrix), 0},
	{(uint16_t)offsetof(TooltipBtn, s), 0},
	{(uint16_t)offsetof(TooltipBtn, Clickback), 1},
};
const As3Class TooltipBtn_class = {
	"TooltipBtn", &FlxSprite_class, NULL,
	.gvt = &TooltipBtn_gvt,
	.gcRefs = TooltipBtn_gcRefs,
	.gcRefCount = 28,
};

TooltipBtn *TooltipBtn_new(uint32_t param1, uint32_t param2, FlxSprite *param3, Any param4)
{
	if (!TooltipBtn_inited)
		TooltipBtn_static_init();
	TooltipBtn *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TooltipBtn_class;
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
	AS3_STORE_WB_ANY(self->Clickback, ANY_NULL);
	TooltipBtn_ctor(self, param1, param2, param3, param4);
	return self;
}

void TooltipBtn_ctor(TooltipBtn *self, uint32_t param1, uint32_t param2, FlxSprite *param3, Any param4)
{
	uint32_t _loc5_ = 0;
	uint32_t _loc6_ = 0;
	Number _t1;
	const void *_t2;
	Number _t3;
	uint32_t _t4;
	Number _t5;
	self->Lock = (self->usestate = false);
	_loc5_ = 0;
	_loc6_ = 0;
	self->t = param1;
	AS3_STORE_FIELD(FlxSprite *, self, self->s, param3);
	AS3_STORE_WB_ANY(self->Clickback, param4);
	if ((int64_t)self->t == (int64_t)0) {
		self->gx = AS3_UINT(as3_mod(param2, 5));
		self->gy = AS3_UINT(((Number)param2 / 5));
		_loc5_ = AS3_UINT((255 + ((Number)17 * self->gx)));
		_loc6_ = AS3_UINT((55 + ((Number)17 * self->gy)));
	} else {
		self->gx = AS3_UINT(as3_mod(param2, 3));
		self->gy = AS3_UINT(((Number)param2 / 3));
		self->gz = AS3_UINT(((Number)self->gy / 3));
		_t1 = (self->gy - ((Number)3 * self->gz)), self->gy = AS3_UINT(_t1), _t1;
		_loc5_ = AS3_UINT((210 + ((Number)45 * self->gx)));
		_loc6_ = AS3_UINT(((25 + ((Number)45 * self->gy)) - ((Number)160 * self->gz)));
	}
	SUPER(FlxSprite_ctor((FlxSprite *)self, (Number)(_loc5_), (Number)(_loc6_), NULL));
	if ((int64_t)self->t == (int64_t)0) {
		_t2 = (*((Core_inited ? (void)0 : Core_static_init()), &Core_gCoins_)), _t4 = AS3_UINT((_t3 = 23, self->w = AS3_UINT(_t3), _t3)), FlxSprite_loadGraphic((FlxSprite *)self, _t2, true, false, _t4, AS3_UINT((_t5 = 21, self->h = AS3_UINT(_t5), _t5)), false);
		FlxSprite_addAnimation((FlxSprite *)self, "spin", LIST(any_num(4), any_num(5), any_num(6), any_num(7), any_num(4)), 15, false);
		FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(((any_to_num(List_get(Core_Upgrades, (int32_t)(self->gy))) > self->gx) ? 4 : 0)));
	} else {
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Core_inited ? (void)0 : Core_static_init()), &Core_gMedals_)), true, false, 40, 40, false);
		FlxSprite_set_frame((FlxSprite *)self, (self->mix = param2));
		if (!(any_to_bool(List_get(Core_Medals, (int32_t)(param2))))) {
			FlxSprite_set_frame((FlxSprite *)self, (uint32_t)(((int64_t)(FlxSprite_get_frame((FlxSprite *)self)) + 27)));
		}
	}
	FlxSprite_setOriginToCorner((FlxSprite *)self);
	self->w = AS3_UINT(self->width);
	self->h = AS3_UINT(self->height);
}

Number TooltipBtn_get_OY(void)
{
	return TooltipBtn__oy;
	return NAN;
}

void TooltipBtn_set_OY(Number param1)
{
	TooltipBtn__oy = param1;
}

TooltipBtn *TooltipBtn_hasState(TooltipBtn *self, uint32_t param1)
{
	AS3_SELF(self);
	self->state = param1;
	self->usestate = true;
	return self;
	return NULL;
}

void TooltipBtn_update(TooltipBtn *self)
{
	bool _loc1_ = false;
	bool _loc2_ = false;
	AS3_SELF(self);
	_loc1_ = false;
	_loc2_ = false;
	if ((self->visible && !self->Lock) && ((!self->usestate || (self->state == Core_GameState)))) {
		if ((int64_t)self->t == (int64_t)0) {
			self->y = ((AS3_NN(FlxSprite *, self->s)->y + 55) + ((Number)17 * self->gy));
		} else {
			self->y = ((((AS3_NN(FlxSprite *, self->s)->y + 25) + ((Number)45 * self->gy)) + TooltipBtn__oy) - ((Number)160 * self->gz));
		}
		_loc2_ = Mouse_justPressed((Mouse *)FlxG_mouse);
		if ((int64_t)self->t == (int64_t)0) {
			_loc1_ = ((((AS3_NN(Mouse *, FlxG_mouse)->x >= (self->x + 3)) && (AS3_NN(Mouse *, FlxG_mouse)->x < ((self->x + self->w) - 3))) && (AS3_NN(Mouse *, FlxG_mouse)->y >= (self->y + 2))) && (AS3_NN(Mouse *, FlxG_mouse)->y < ((self->y + self->h) - 2)));
			if (_loc1_) {
				if (any_to_num(List_get(Core_Upgrades, (int32_t)(self->gy))) < self->gx) {
					ToolTip_Set((ToolTip *)Core_Tooltip, any_obj(self), any_coerce_str(dyn_index_in(&TooltipBtn_class, List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core_UpDesc)), (int32_t)(self->gy)), any_num(self->gx))), "");
				}
				if (any_eq(List_get(Core_Upgrades, (int32_t)(self->gy)), any_num(self->gx))) {
					ToolTip_Set((ToolTip *)Core_Tooltip, any_obj(self), any_coerce_str(dyn_index_in(&TooltipBtn_class, List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core_UpDesc)), (int32_t)(self->gy)), any_num(self->gx))), AS3_CAT("COST: ", any_to_str(dyn_index_in(&TooltipBtn_class, List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core_Costs)), (int32_t)(self->gy)), any_num(self->gx)))));
					V_FlxSprite_set_color(AS3_NN(ToolTip *, Core_Tooltip)->tip2, AS3_UINT(((any_to_num(dyn_index_in(&TooltipBtn_class, List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core_Costs)), (int32_t)(self->gy)), any_num(self->gx))) > Core_Coins) ? 15429208 : 16052955)));
					if (_loc2_ && (any_to_num(dyn_index_in(&TooltipBtn_class, List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core_Costs)), (int32_t)(self->gy)), any_num(self->gx))) <= Core_Coins)) {
						any_callv(self->Clickback, 2, (Any[]){any_num(self->gy), any_num(self->gx)});
						FlxSprite_set_alpha((FlxSprite *)self, 1);
					} else {
						FlxSprite_set_alpha((FlxSprite *)self, 0.5);
						FlxSprite_set_frame((FlxSprite *)self, 4);
						if (any_to_num(dyn_index_in(&TooltipBtn_class, List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core_Costs)), (int32_t)(self->gy)), any_num(self->gx))) > Core_Coins) {
							FlxSprite_set_tint((FlxSprite *)self, 2147418112);
						}
					}
				} else if (any_to_num(List_get(Core_Upgrades, (int32_t)(self->gy))) > self->gx) {
					FlxSprite_play((FlxSprite *)self, "spin", false, 0);
				}
			} else {
				ToolTip_Unset((ToolTip *)Core_Tooltip, any_obj(self));
				FlxSprite_set_frame((FlxSprite *)self, AS3_UINT(((any_to_num(List_get(Core_Upgrades, (int32_t)(self->gy))) > self->gx) ? 4 : 0)));
				FlxSprite_set_tint((FlxSprite *)self, 0);
				FlxSprite_set_alpha((FlxSprite *)self, 1);
			}
		} else {
			FlxSprite_set_frame((FlxSprite *)self, (any_to_bool(List_get(Core_Medals, (int32_t)(self->mix))) ? self->mix : (uint32_t)(((int64_t)self->mix + 27))));
			_loc1_ = ((((AS3_NN(Mouse *, FlxG_mouse)->x >= self->x) && (AS3_NN(Mouse *, FlxG_mouse)->x < (self->x + self->w))) && (AS3_NN(Mouse *, FlxG_mouse)->y >= self->y)) && (AS3_NN(Mouse *, FlxG_mouse)->y < (self->y + self->h)));
			if (_loc1_) {
				if (!((TweenMax_inited ? (void)0 : TweenMax_static_init()), TweenMax_isTweening(any_class(&TooltipBtn_class)))) {
					ToolTip_Set((ToolTip *)Core_Tooltip, any_obj(self), any_coerce_str(List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core_MedTips)), (int32_t)(self->mix))), any_coerce_str(List_get((*((Core_inited ? (void)0 : Core_static_init()), &Core_MedNames)), (int32_t)(self->mix))));
					V_FlxSprite_set_color(AS3_NN(ToolTip *, Core_Tooltip)->tip2, 16052955);
				}
			} else {
				ToolTip_Unset((ToolTip *)Core_Tooltip, any_obj(self));
			}
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool TooltipBtn_inited;
void TooltipBtn_static_init(void)
{
	if (TooltipBtn_inited)
		return;
	TooltipBtn_inited = true;
	FlxSprite_static_init();
}
