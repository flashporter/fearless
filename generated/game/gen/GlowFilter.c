/* flash/filters/GlowFilter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GlowFilter_gvt = {
	.BitmapFilter_clone = (void *)GlowFilter_clone,
	.BitmapFilter_applyTo = (void *)GlowFilter_applyTo,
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
