/* flash/filters/GlowFilter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GlowFilter_gvt = {
	.BitmapFilter_clone = (void *)GlowFilter_clone,
	.BitmapFilter_applyTo = (void *)GlowFilter_applyTo,
	.BitmapFilter_padX = (void *)GlowFilter_padX,
	.BitmapFilter_padY = (void *)GlowFilter_padY,
	.BitmapFilter_filterKey = (void *)GlowFilter_filterKey,
};
const As3Class GlowFilter_class = {
	"GlowFilter", &BitmapFilter_class, NULL,
	.gvt = &GlowFilter_gvt,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

GlowFilter *GlowFilter_new(uint32_t color, Number alpha, Number blurX, Number blurY, Number strength, int32_t quality, bool inner, bool knockout)
{
	GlowFilter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GlowFilter_class;
	BitmapFilter_fields((BitmapFilter *)self);
	GlowFilter_fields((GlowFilter *)self);
	GlowFilter_ctor(self, color, alpha, blurX, blurY, strength, quality, inner, knockout);
	return self;
}

void GlowFilter_ctor(GlowFilter *self, uint32_t color, Number alpha, Number blurX, Number blurY, Number strength, int32_t quality, bool inner, bool knockout)
{
	SUPER(BitmapFilter_ctor((BitmapFilter *)self));
	self->color = color;
	self->alpha = alpha;
	self->blurX = blurX;
	self->blurY = blurY;
	self->strength = strength;
	self->quality = quality;
	self->inner = inner;
	self->knockout = knockout;
}

BitmapFilter *GlowFilter_clone(GlowFilter *self)
{
	AS3_SELF(self);
	return (BitmapFilter *)GlowFilter_new(self->color, self->alpha, self->blurX, self->blurY, self->strength, self->quality, self->inner, self->knockout);
	return NULL;
}

void GlowFilter_applyTo(GlowFilter *self, BitmapData *target, BitmapData *source, Rectangle *sourceRect, Point *destPoint)
{
	AS3_SELF(self);
	BitmapFilter_shadow(target, source, sourceRect, destPoint, self->color, self->alpha, self->blurX, self->blurY, self->strength, self->quality, 0, 0, self->inner, self->knockout, false);
}

int32_t GlowFilter_padX(GlowFilter *self)
{
	Number _t1;
	AS3_SELF(self);
	if (self->inner) {
		return 0;
	}
	return AS3_INT(((self->blurX > 0) ? Math_min(64, ((_t1 = ceil((self->blurX * 0.5)), (_t1 * Math_max(1, Math_min(3, self->quality)))) + 1)) : 0));
	return 0;
}

int32_t GlowFilter_padY(GlowFilter *self)
{
	Number _t1;
	AS3_SELF(self);
	if (self->inner) {
		return 0;
	}
	return AS3_INT(((self->blurY > 0) ? Math_min(64, ((_t1 = ceil((self->blurY * 0.5)), (_t1 * Math_max(1, Math_min(3, self->quality)))) + 1)) : 0));
	return 0;
}

Number GlowFilter_filterKey(GlowFilter *self, Number h)
{
	AS3_SELF(self);
	return (((((((((((((((h * 0.97) + 3.0)) * 0.97) + (self->color * 0.0001)) + (self->alpha * 11.3)) + (self->blurX * 3.1)) + (self->blurY * 5.3))) * 0.97) + (self->strength * 7.1)) + (self->quality * 13.7)) + ((self->inner ? 17.0 : 0.0))) + ((self->knockout ? 19.0 : 0.0))));
	return NAN;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void GlowFilter_fields(GlowFilter *self)
{
	self->alpha = NAN;
	self->blurX = NAN;
	self->blurY = NAN;
	self->strength = NAN;
}

void GlowFilter_static_init(void)
{
}
