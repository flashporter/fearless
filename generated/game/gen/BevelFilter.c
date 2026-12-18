/* flash/filters/BevelFilter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT BevelFilter_gvt = {
	.BitmapFilter_clone = (void *)BevelFilter_clone,
	.BitmapFilter_applyTo = (void *)BevelFilter_applyTo,
	.BitmapFilter_padX = (void *)BevelFilter_padX,
	.BitmapFilter_padY = (void *)BevelFilter_padY,
	.BitmapFilter_filterKey = (void *)BevelFilter_filterKey,
};
static const As3GcRef BevelFilter_gcRefs[] = {
	{(uint16_t)offsetof(BevelFilter, type), 0},
};
const As3Class BevelFilter_class = {
	"BevelFilter", &BitmapFilter_class, NULL,
	.gvt = &BevelFilter_gvt,
	.gcRefs = BevelFilter_gcRefs,
	.gcRefCount = 1,
};

BevelFilter *BevelFilter_new(Number distance, Number angle, uint32_t highlightColor, Number highlightAlpha, uint32_t shadowColor, Number shadowAlpha, Number blurX, Number blurY, Number strength, int32_t quality, const char *type, bool knockout)
{
	BevelFilter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &BevelFilter_class;
	BitmapFilter_fields((BitmapFilter *)self);
	BevelFilter_fields((BevelFilter *)self);
	BevelFilter_ctor(self, distance, angle, highlightColor, highlightAlpha, shadowColor, shadowAlpha, blurX, blurY, strength, quality, type, knockout);
	return self;
}

void BevelFilter_ctor(BevelFilter *self, Number distance, Number angle, uint32_t highlightColor, Number highlightAlpha, uint32_t shadowColor, Number shadowAlpha, Number blurX, Number blurY, Number strength, int32_t quality, const char *type, bool knockout)
{
	SUPER(BitmapFilter_ctor((BitmapFilter *)self));
	self->distance = distance;
	self->angle = angle;
	self->highlightColor = highlightColor;
	self->highlightAlpha = highlightAlpha;
	self->shadowColor = shadowColor;
	self->shadowAlpha = shadowAlpha;
	self->blurX = blurX;
	self->blurY = blurY;
	self->strength = strength;
	self->quality = quality;
	AS3_STORE_FIELD(const char *, self, self->type, type);
	self->knockout = knockout;
}

BitmapFilter *BevelFilter_clone(BevelFilter *self)
{
	AS3_SELF(self);
	return (BitmapFilter *)BevelFilter_new(self->distance, self->angle, self->highlightColor, self->highlightAlpha, self->shadowColor, self->shadowAlpha, self->blurX, self->blurY, self->strength, self->quality, self->type, self->knockout);
	return NULL;
}

void BevelFilter_applyTo(BevelFilter *self, BitmapData *target, BitmapData *source, Rectangle *sourceRect, Point *destPoint)
{
	Number a = NAN;
	Number dx = NAN;
	Number dy = NAN;
	BitmapData *_t1;
	BitmapData *_t2;
	Rectangle *_t3;
	AS3_SELF(self);
	a = ((Number)(self->angle * Math_PI) / 180);
	dx = (cos(a) * self->distance);
	dy = (sin(a) * self->distance);
	BitmapFilter_shadow(target, source, sourceRect, destPoint, self->shadowColor, self->shadowAlpha, self->blurX, self->blurY, self->strength, self->quality, dx, dy, true, self->knockout, false);
	_t1 = target, _t2 = target, _t3 = Rectangle_alloc(destPoint->x, destPoint->y, sourceRect->width, sourceRect->height), BitmapFilter_shadow(_t1, _t2, _t3, destPoint, self->highlightColor, self->highlightAlpha, self->blurX, self->blurY, self->strength, self->quality, (-dx), (-dy), true, false, false);
}

int32_t BevelFilter_padX(BevelFilter *self)
{
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	if (as3_streq(self->type, "inner")) {
		return 0;
	}
	return AS3_INT(Math_min(64, ((_t2 = (_t1 = ceil((self->blurX * 0.5)), (_t1 * Math_max(1, Math_min(3, self->quality)))), (_t2 + ceil(Math_abs(self->distance)))) + 1)));
	return 0;
}

int32_t BevelFilter_padY(BevelFilter *self)
{
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	if (as3_streq(self->type, "inner")) {
		return 0;
	}
	return AS3_INT(Math_min(64, ((_t2 = (_t1 = ceil((self->blurY * 0.5)), (_t1 * Math_max(1, Math_min(3, self->quality)))), (_t2 + ceil(Math_abs(self->distance)))) + 1)));
	return 0;
}

Number BevelFilter_filterKey(BevelFilter *self, Number h)
{
	AS3_SELF(self);
	return ((((((((((((((((((((h * 0.97) + 5.0)) * 0.97) + (self->distance * 2.3)) + (self->angle * 2.9)) + (self->highlightColor * 0.0001)) + (self->highlightAlpha * 11.3))) * 0.97) + (self->shadowColor * 0.00013)) + (self->shadowAlpha * 13.7)) + (self->blurX * 3.1)) + (self->blurY * 5.3))) * 0.97) + (self->strength * 7.1)) + (self->quality * 17.0)) + ((self->knockout ? 19.0 : 0.0))));
	return NAN;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void BevelFilter_fields(BevelFilter *self)
{
	self->distance = NAN;
	self->angle = NAN;
	self->highlightAlpha = NAN;
	self->shadowAlpha = NAN;
	self->blurX = NAN;
	self->blurY = NAN;
	self->strength = NAN;
}

void BevelFilter_static_init(void)
{
}
