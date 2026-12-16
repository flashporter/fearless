/* MenuBtn.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT MenuBtn_gvt = {
	.FlxBasic_destroy = (void *)FlxSprite_destroy,
	.FlxBasic_preUpdate = (void *)FlxObject_preUpdate,
	.FlxBasic_update = (void *)MenuBtn_update,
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
static const As3GcRef MenuBtn_gcRefs[] = {
	{(uint16_t)offsetof(MenuBtn, cameras), 0},
	{(uint16_t)offsetof(MenuBtn, velocity), 0},
	{(uint16_t)offsetof(MenuBtn, acceleration), 0},
	{(uint16_t)offsetof(MenuBtn, drag), 0},
	{(uint16_t)offsetof(MenuBtn, maxVelocity), 0},
	{(uint16_t)offsetof(MenuBtn, scrollFactor), 0},
	{(uint16_t)offsetof(MenuBtn, _point), 0},
	{(uint16_t)offsetof(MenuBtn, _rect), 0},
	{(uint16_t)offsetof(MenuBtn, last), 0},
	{(uint16_t)offsetof(MenuBtn, path), 0},
	{(uint16_t)offsetof(MenuBtn, ImgDefault), 0},
	{(uint16_t)offsetof(MenuBtn, origin), 0},
	{(uint16_t)offsetof(MenuBtn, offset), 0},
	{(uint16_t)offsetof(MenuBtn, scale), 0},
	{(uint16_t)offsetof(MenuBtn, blend), 0},
	{(uint16_t)offsetof(MenuBtn, framePixels), 0},
	{(uint16_t)offsetof(MenuBtn, _animations), 0},
	{(uint16_t)offsetof(MenuBtn, _curAnim), 0},
	{(uint16_t)offsetof(MenuBtn, _callback), 1},
	{(uint16_t)offsetof(MenuBtn, _pixels), 0},
	{(uint16_t)offsetof(MenuBtn, _flashPoint), 0},
	{(uint16_t)offsetof(MenuBtn, _flashRect), 0},
	{(uint16_t)offsetof(MenuBtn, _flashRect2), 0},
	{(uint16_t)offsetof(MenuBtn, _flashPointZero), 0},
	{(uint16_t)offsetof(MenuBtn, _colorTransform), 0},
	{(uint16_t)offsetof(MenuBtn, _matrix), 0},
	{(uint16_t)offsetof(MenuBtn, Clickback), 1},
	{(uint16_t)offsetof(MenuBtn, url), 0},
	{(uint16_t)offsetof(MenuBtn, bkg), 0},
	{(uint16_t)offsetof(MenuBtn, txt), 0},
};
const As3Class MenuBtn_class = {
	"MenuBtn", &FlxSprite_class, NULL,
	.gvt = &MenuBtn_gvt,
	.gcRefs = MenuBtn_gcRefs,
	.gcRefCount = 30,
};

MenuBtn *MenuBtn_new(Number param1, Number param2, const void *param3, uint32_t param4, uint32_t param5, Any param6)
{
	if (!MenuBtn_inited)
		MenuBtn_static_init();
	MenuBtn *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MenuBtn_class;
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
	AS3_STORE_FIELD(const char *, self, self->url, NULL);
	self->ox = NAN;
	self->oy = NAN;
	AS3_STORE_FIELD(FlxSprite *, self, self->bkg, NULL);
	self->auto_ = false;
	self->listval = NAN;
	self->mochi = 0;
	AS3_STORE_FIELD(FlxText *, self, self->txt, NULL);
	MenuBtn_ctor(self, param1, param2, param3, param4, param5, param6);
	return self;
}

void MenuBtn_ctor(MenuBtn *self, Number param1, Number param2, const void *param3, uint32_t param4, uint32_t param5, Any param6)
{
	MenuBtn *_t1;
	MenuBtn *_t2;
	Number _t3;
	self->Lock = ((_t1 = self, AS3_NN(MenuBtn *, _t1)->usestate = ((_t2 = self, AS3_NN(MenuBtn *, _t2)->uselist = (self->usexst = false)))));
	self->w = param4;
	self->h = param5;
	AS3_STORE_WB_ANY(self->Clickback, param6);
	_t3 = (self->ox = param1), SUPER(FlxSprite_ctor((FlxSprite *)self, _t3, (self->oy = param2), NULL));
	FlxSprite_loadGraphic((FlxSprite *)self, param3, true, false, param4, param5, false);
	FlxSprite_setOriginToCorner((FlxSprite *)self);
}

MenuBtn *MenuBtn_List(MenuBtn *self, bool param1, Number param2)
{
	AS3_SELF(self);
	self->uselist = true;
	self->listval = param2;
	MenuBtn_Set((MenuBtn *)self, param1);
	return self;
	return NULL;
}

MenuBtn *MenuBtn_Mochi(MenuBtn *self, uint32_t param1)
{
	AS3_SELF(self);
	self->mochi = param1;
	return self;
	return NULL;
}

MenuBtn *MenuBtn_HTTP(MenuBtn *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->url, param1);
	return self;
	return NULL;
}

MenuBtn *MenuBtn_hasState(MenuBtn *self, uint32_t param1)
{
	AS3_SELF(self);
	self->state = param1;
	self->usestate = true;
	return self;
	return NULL;
}

MenuBtn *MenuBtn_notState(MenuBtn *self, uint32_t param1)
{
	AS3_SELF(self);
	self->state = param1;
	self->usexst = true;
	return self;
	return NULL;
}

MenuBtn *MenuBtn_Text(MenuBtn *self, FlxText *param1, uint32_t param2, uint32_t param3, uint32_t param4)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxText *, self, self->txt, param1);
	self->col = param2;
	self->chov = param3;
	self->csel = param4;
	return self;
	return NULL;
}

MenuBtn *MenuBtn_Auto(MenuBtn *self, FlxSprite *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxSprite *, self, self->bkg, param1);
	self->auto_ = true;
	return self;
	return NULL;
}

void MenuBtn_Set(MenuBtn *self, bool param1)
{
	int32_t _t1;
	AS3_SELF(self);
	FlxSprite_set_frame((FlxSprite *)self, AS3_UINT((_t1 = ((self->list = param1) ? 0 : 2))));
}

void MenuBtn_update(MenuBtn *self)
{
	bool _loc1_ = false;
	bool _loc2_ = false;
	AS3_SELF(self);
	_loc1_ = false;
	_loc2_ = false;
	if (((self->visible && !self->Lock) && ((!self->usestate || (self->state == Core_GameState)))) && ((!self->usexst || (self->state != Core_GameState)))) {
		if (self->auto_) {
			self->x = self->ox;
			self->y = self->oy;
			if (self->bkg != NULL) {
				self->x += AS3_NN(FlxSprite *, self->bkg)->x;
				self->y += AS3_NN(FlxSprite *, self->bkg)->y;
			}
		}
		_loc1_ = ((((AS3_NN(Mouse *, FlxG_mouse)->x >= self->x) && (AS3_NN(Mouse *, FlxG_mouse)->x < (self->x + self->w))) && (AS3_NN(Mouse *, FlxG_mouse)->y >= self->y)) && (AS3_NN(Mouse *, FlxG_mouse)->y < (self->y + self->h)));
		_loc2_ = Mouse_justPressed((Mouse *)FlxG_mouse);
		if (self->txt != NULL) {
			if (!_loc1_) {
				_loc1_ = ((((AS3_NN(Mouse *, FlxG_mouse)->y >= (AS3_NN(FlxText *, self->txt)->y + 3)) && (AS3_NN(Mouse *, FlxG_mouse)->y < ((AS3_NN(FlxText *, self->txt)->y + AS3_NN(FlxText *, self->txt)->height) - 2))) && (AS3_NN(Mouse *, FlxG_mouse)->x >= AS3_NN(FlxText *, self->txt)->x)) && (AS3_NN(Mouse *, FlxG_mouse)->x < (AS3_NN(FlxText *, self->txt)->x + FlxText_get_textwidth(self->txt))));
			}
			if (_loc1_) {
				V_FlxSprite_set_color(self->txt, (_loc2_ ? self->csel : self->chov));
			} else {
				V_FlxSprite_set_color(self->txt, self->col);
			}
		}
		if ((int64_t)self->mochi > (int64_t)0) {
			if (_loc1_) {
				if (_loc2_) {
					FlxSprite_set_frame((FlxSprite *)self, 3);
					if ((int64_t)self->mochi == (int64_t)1) {
						(Core_inited ? (void)0 : Core_static_init()), Core_ScoreShowDist();
					} else {
						(Core_inited ? (void)0 : Core_static_init()), Core_ScoreShowTime();
					}
				} else {
					FlxSprite_set_frame((FlxSprite *)self, 2);
				}
			} else {
				FlxSprite_set_frame((FlxSprite *)self, AS3_UINT((AS3_INT(((Number)((Core_inited ? (void)0 : Core_static_init()), Core_totalms()) / 400)) & 1)));
			}
		} else if (self->uselist) {
			if (_loc1_) {
				if (_loc2_) {
					if (!any_is_null(self->Clickback)) {
						any_callv(self->Clickback, 1, (Any[]){any_num(self->listval)});
					}
				} else {
					FlxSprite_set_frame((FlxSprite *)self, 1);
				}
			} else {
				FlxSprite_set_frame((FlxSprite *)self, AS3_UINT((self->list ? 0 : 2)));
			}
		} else if (_loc1_) {
			if (_loc2_) {
				FlxSprite_set_frame((FlxSprite *)self, 2);
				if (self->url != NULL) {
					any_callv(self->Clickback, 1, (Any[]){any_str(self->url)});
				} else if (!any_is_null(self->Clickback)) {
					any_callv(self->Clickback, 0, NULL);
				}
			} else {
				FlxSprite_set_frame((FlxSprite *)self, 1);
			}
		} else {
			FlxSprite_set_frame((FlxSprite *)self, 0);
		}
	}
	SUPER(FlxBasic_update((FlxBasic *)self));
}

bool MenuBtn_inited;
void MenuBtn_static_init(void)
{
	if (MenuBtn_inited)
		return;
	MenuBtn_inited = true;
	FlxSprite_static_init();
}
