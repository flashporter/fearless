/* Parallax.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Parallax_RevertFrames = (-1);

static const GameVT Parallax_gvt = {
	.FlxBasic_destroy = (void *)FlxGroup_destroy,
	.FlxBasic_preUpdate = (void *)FlxGroup_preUpdate,
	.FlxBasic_update = (void *)Parallax_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)FlxGroup_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxGroup_kill,
};
static const As3GcRef Parallax_gcRefs[] = {
	{(uint16_t)offsetof(Parallax, cameras), 0},
	{(uint16_t)offsetof(Parallax, members), 0},
	{(uint16_t)offsetof(Parallax, _sortIndex), 0},
	{(uint16_t)offsetof(Parallax, forest), 0},
};
const As3Class Parallax_class = {
	"Parallax", &FlxGroup_class, NULL,
	.gvt = &Parallax_gvt,
	.gcRefs = Parallax_gcRefs,
	.gcRefCount = 4,
};

Parallax *Parallax_new(const void *param1, Number param2)
{
	Parallax *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Parallax_class;
	self->length = NAN;
	self->ox = NAN;
	self->wx = NAN;
	self->sx = NAN;
	Parallax_ctor(self, param1, param2);
	return self;
}

void Parallax_ctor(Parallax *self, const void *param1, Number param2)
{
	Parallax *_t1;
	SUPER(FlxGroup_ctor((FlxGroup *)self, 1));
	_t1 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(Parallax *, _t1), AS3_NN(Parallax *, _t1)->forest, FlxSprite_new(0, 0, param1));
	self->sx = param2;
	Parallax_Reset((Parallax *)self);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->forest);
}

void Parallax_Reset(Parallax *self)
{
	Parallax *_t1;
	Number _t2;
	AS3_SELF(self);
	_t1 = self, AS3_NN(Parallax *, _t1)->ox = (Number)(AS3_UINT((_t2 = self->wx, (_t2 * FlxG_random()))));
	self->wx = (AS3_NN(FlxSprite *, self->forest)->width - 350);
	AS3_NN(FlxSprite *, self->forest)->x = (-self->ox);
	AS3_NN(FlxSprite *, self->forest)->y = 0;
}

void Parallax_update(Parallax *self)
{
	Number _loc1_ = NAN;
	Number _loc2_ = NAN;
	AS3_SELF(self);
	_loc1_ = NAN;
	_loc2_ = NAN;
	if (Parallax_RevertFrames < 0) {
		self->ox += (Core_Speed * self->sx);
		if (self->ox > self->wx) {
			self->ox -= self->wx;
		} else if (self->ox < 0) {
			self->ox += self->wx;
		}
		AS3_NN(FlxSprite *, self->forest)->x = (-self->ox);
	} else if (Parallax_RevertFrames == 0) {
		self->visible = false;
	} else {
		_loc1_ = self->ox;
		_loc2_ = (self->wx - self->ox);
		if (_loc1_ < _loc2_) {
			self->ox -= ((Number)_loc1_ / Parallax_RevertFrames);
		} else {
			self->ox += ((Number)_loc2_ / Parallax_RevertFrames);
		}
		AS3_NN(FlxSprite *, self->forest)->x = (-self->ox);
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

void Parallax_static_init(void)
{
}
