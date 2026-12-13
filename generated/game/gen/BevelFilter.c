/* flash/filters/BevelFilter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT BevelFilter_gvt = {
	.BitmapFilter_clone = (void *)BevelFilter_clone,
	.BitmapFilter_applyTo = (void *)BevelFilter_applyTo,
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
	BitmapData *tmp = NULL;
	const BitmapData *_t1;
	Rectangle _t2;
	Rectangle *_t3;
	AS3_SELF(self);
	a = ((Number)(self->angle * Math_PI) / 180);
	dx = (cos(a) * self->distance);
	dy = (sin(a) * self->distance);
	BitmapFilter_shadow(target, source, sourceRect, destPoint, self->shadowColor, self->shadowAlpha, self->blurX, self->blurY, self->strength, self->quality, dx, dy, true, self->knockout, false);
	tmp = BitmapData_new(AS3_INT(sourceRect->width), AS3_INT(sourceRect->height), true, 0);
	_t1 = (const BitmapData *)target, _t2 = (*Rectangle_alloc(destPoint->x, destPoint->y, sourceRect->width, sourceRect->height)), BitmapData_copyPixels((BitmapData *)tmp, _t1, _t2, (*Point_alloc(0, 0)), false);
	_t3 = as3_alloc(sizeof(Rectangle));
	*_t3 = BitmapData_get_rect(tmp);
	BitmapFilter_shadow(target, tmp, _t3, destPoint, self->highlightColor, self->highlightAlpha, self->blurX, self->blurY, self->strength, self->quality, (-dx), (-dy), true, false, false);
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
