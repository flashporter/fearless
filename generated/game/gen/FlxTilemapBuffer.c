/* org/flixel/system/FlxTilemapBuffer.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef FlxTilemapBuffer_gcRefs[] = {
	{(uint16_t)offsetof(FlxTilemapBuffer, _pixels), 0},
	{(uint16_t)offsetof(FlxTilemapBuffer, _flashRect), 0},
};
const As3Class FlxTilemapBuffer_class = {
	"FlxTilemapBuffer", NULL, NULL,
	.gcRefs = FlxTilemapBuffer_gcRefs,
	.gcRefCount = 2,
};

FlxTilemapBuffer *FlxTilemapBuffer_new(Number param1, Number param2, uint32_t param3, uint32_t param4, FlxCamera *param5)
{
	FlxTilemapBuffer *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxTilemapBuffer_class;
	self->x = NAN;
	self->y = NAN;
	self->width = NAN;
	self->height = NAN;
	FlxTilemapBuffer_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void FlxTilemapBuffer_ctor(FlxTilemapBuffer *self, Number param1, Number param2, uint32_t param3, uint32_t param4, FlxCamera *param5)
{
	/* super() */ (void)0;
	if (param5 == NULL) {
		param5 = FlxG_camera;
	}
	self->columns = AS3_UINT((FlxU_ceil(((Number)(AS3_NN(FlxCamera *, param5)->width) / param1)) + 1));
	if (self->columns > param3) {
		self->columns = param3;
	}
	self->rows = AS3_UINT((FlxU_ceil(((Number)(AS3_NN(FlxCamera *, param5)->height) / param2)) + 1));
	if (self->rows > param4) {
		self->rows = param4;
	}
	AS3_STORE_FIELD(BitmapData *, self, self->_pixels, BitmapData_new(AS3_INT((self->columns * param1)), AS3_INT((self->rows * param2)), true, 0));
	self->width = self->_pixels->width;
	self->height = self->_pixels->height;
	AS3_STORE_FIELD(Rectangle *, self, self->_flashRect, Rectangle_alloc(0, 0, self->width, self->height));
	self->dirty = true;
}

void FlxTilemapBuffer_destroy(FlxTilemapBuffer *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(BitmapData *, self, self->_pixels, NULL);
}

void FlxTilemapBuffer_fill(FlxTilemapBuffer *self, uint32_t param1)
{
	AS3_SELF(self);
	BitmapData_fillRect((BitmapData *)self->_pixels, (*self->_flashRect), param1);
}

BitmapData *FlxTilemapBuffer_get_pixels(FlxTilemapBuffer *self)
{
	AS3_SELF(self);
	return self->_pixels;
	return NULL;
}

void FlxTilemapBuffer_draw(FlxTilemapBuffer *self, FlxCamera *param1, Point *param2)
{
	AS3_SELF(self);
	BitmapData_copyPixels((BitmapData *)(AS3_NN(FlxCamera *, param1)->buffer), (const BitmapData *)self->_pixels, (*self->_flashRect), (*param2), true);
}

void FlxTilemapBuffer_static_init(void)
{
}
