/* org/flixel/FlxPath.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef FlxPath_gcRefs[] = {
	{(uint16_t)offsetof(FlxPath, nodes), 0},
	{(uint16_t)offsetof(FlxPath, debugScrollFactor), 0},
	{(uint16_t)offsetof(FlxPath, _point), 0},
};
const As3Class FlxPath_class = {
	"FlxPath", NULL, NULL,
	.gcRefs = FlxPath_gcRefs,
	.gcRefCount = 3,
};

FlxPath *FlxPath_new(As3List *param1)
{
	FlxPath *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxPath_class;
	FlxPath_ctor(self, param1);
	return self;
}

void FlxPath_ctor(FlxPath *self, As3List *param1)
{
	DebugPathDisplay *_loc2_ = NULL;
	FlxPath *_t1;
	FlxPath *_t2;
	FlxPath *_t3;
	/* super() */ (void)0;
	if (param1 == NULL) {
		_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(FlxPath *, _t1), AS3_NN(FlxPath *, _t1)->nodes, List_new());
	} else {
		AS3_STORE_FIELD(As3List *, self, self->nodes, param1);
	}
	_t2 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxPath *, _t2), AS3_NN(FlxPath *, _t2)->_point, FlxPoint_new(0, 0));
	_t3 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxPath *, _t3), AS3_NN(FlxPath *, _t3)->debugScrollFactor, FlxPoint_new(1, 1));
	self->debugColor = 16777215;
	self->ignoreDrawDebug = false;
	_loc2_ = FlxPath_get_manager();
	if (_loc2_ != NULL) {
		DebugPathDisplay_add((DebugPathDisplay *)_loc2_, self);
	}
}

DebugPathDisplay *FlxPath_get_manager(void)
{
	return AS3_AS((void *)FlxG_getPlugin(&DebugPathDisplay_class), DebugPathDisplay);
	return NULL;
}

void FlxPath_destroy(FlxPath *self)
{
	DebugPathDisplay *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = FlxPath_get_manager();
	if (_loc1_ != NULL) {
		DebugPathDisplay_remove((DebugPathDisplay *)_loc1_, self);
	}
	AS3_STORE_FIELD(FlxPoint *, self, self->debugScrollFactor, NULL);
	AS3_STORE_FIELD(FlxPoint *, self, self->_point, NULL);
	AS3_STORE_FIELD(As3List *, self, self->nodes, NULL);
}

void FlxPath_add(FlxPath *self, Number param1, Number param2)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->nodes), any_obj(FlxPoint_new(param1, param2)));
}

void FlxPath_addAt(FlxPath *self, Number param1, Number param2, uint32_t param3)
{
	AS3_SELF(self);
	if (param3 > AS3_NN(As3List *, self->nodes)->length) {
		param3 = AS3_NN(As3List *, self->nodes)->length;
	}
	List_spliceDrop(AS3_NN(As3List *, self->nodes), (int32_t)(param3), 0, LIST(any_obj(FlxPoint_new(param1, param2))));
}

void FlxPath_addPoint(FlxPath *self, FlxPoint *param1, bool param2)
{
	AS3_SELF(self);
	if (param2) {
		List_push(AS3_NN(As3List *, self->nodes), any_obj(param1));
	} else {
		List_push(AS3_NN(As3List *, self->nodes), any_obj(FlxPoint_new(AS3_NN(FlxPoint *, param1)->x, AS3_NN(FlxPoint *, param1)->y)));
	}
}

void FlxPath_addPointAt(FlxPath *self, FlxPoint *param1, uint32_t param2, bool param3)
{
	AS3_SELF(self);
	if (param2 > AS3_NN(As3List *, self->nodes)->length) {
		param2 = AS3_NN(As3List *, self->nodes)->length;
	}
	if (param3) {
		List_spliceDrop(AS3_NN(As3List *, self->nodes), (int32_t)(param2), 0, LIST(any_obj(param1)));
	} else {
		List_spliceDrop(AS3_NN(As3List *, self->nodes), (int32_t)(param2), 0, LIST(any_obj(FlxPoint_new(AS3_NN(FlxPoint *, param1)->x, AS3_NN(FlxPoint *, param1)->y))));
	}
}

FlxPoint *FlxPath_remove(FlxPath *self, FlxPoint *param1)
{
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = List_indexOf(AS3_NN(As3List *, self->nodes), any_obj(param1));
	if (_loc2_ >= 0) {
		return AS3_ITEM_TO(FlxPoint *, List_get(List_splice(AS3_NN(As3List *, self->nodes), _loc2_, 1, NULL), 0), List_getObj(List_splice(AS3_NN(As3List *, self->nodes), _loc2_, 1, NULL), 0), &FlxPoint_class);
	}
	return NULL;
	return NULL;
}

FlxPoint *FlxPath_removeAt(FlxPath *self, uint32_t param1)
{
	AS3_SELF(self);
	if ((int64_t)(AS3_NN(As3List *, self->nodes)->length) <= (int64_t)0) {
		return NULL;
	}
	if (param1 >= AS3_NN(As3List *, self->nodes)->length) {
		param1 = (uint32_t)(((int64_t)(AS3_NN(As3List *, self->nodes)->length) - 1));
	}
	return AS3_ITEM_TO(FlxPoint *, List_get(List_splice(AS3_NN(As3List *, self->nodes), (int32_t)(param1), 1, NULL), 0), List_getObj(List_splice(AS3_NN(As3List *, self->nodes), (int32_t)(param1), 1, NULL), 0), &FlxPoint_class);
	return NULL;
}

FlxPoint *FlxPath_head(FlxPath *self)
{
	AS3_SELF(self);
	if ((int64_t)(AS3_NN(As3List *, self->nodes)->length) > (int64_t)0) {
		return AS3_ITEM_TO(FlxPoint *, List_get(self->nodes, 0), List_getObj(self->nodes, 0), &FlxPoint_class);
	}
	return NULL;
	return NULL;
}

FlxPoint *FlxPath_tail(FlxPath *self)
{
	AS3_SELF(self);
	if ((int64_t)(AS3_NN(As3List *, self->nodes)->length) > (int64_t)0) {
		return AS3_ITEM_TO(FlxPoint *, List_get(self->nodes, (int32_t)(uint32_t)(((int64_t)(AS3_NN(As3List *, self->nodes)->length) - 1))), List_getObj(self->nodes, (int32_t)(uint32_t)(((int64_t)(AS3_NN(As3List *, self->nodes)->length) - 1))), &FlxPoint_class);
	}
	return NULL;
	return NULL;
}

void FlxPath_drawDebug(FlxPath *self, FlxCamera *param1)
{
	FlxPoint *_loc3_ = NULL;
	FlxPoint *_loc4_ = NULL;
	uint32_t _loc7_ = 0;
	uint32_t _loc8_ = 0;
	Number _loc9_ = NAN;
	Graphics *_loc2_ = NULL;
	uint32_t _loc5_ = 0;
	uint32_t _loc6_ = 0;
	FlxPoint *_t1;
	Number _t2;
	FlxPoint *_t3;
	Number _t4;
	FlxPoint *_t5;
	FlxPoint *_t6;
	FlxPoint *_t7;
	Number _t8;
	FlxPoint *_t9;
	Number _t10;
	FlxPoint *_t11;
	FlxPoint *_t12;
	BitmapData *_t13;
	Matrix *_t14;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = NULL;
	_loc7_ = 0;
	_loc8_ = 0;
	_loc9_ = NAN;
	if ((int64_t)(AS3_NN(As3List *, self->nodes)->length) <= (int64_t)0) {
		return;
	}
	if (param1 == NULL) {
		param1 = FlxG_camera;
	}
	_loc2_ = FlxG_flashGfx;
	Graphics_clear((Graphics *)_loc2_);
	_loc5_ = 0;
	_loc6_ = AS3_NN(As3List *, self->nodes)->length;
	while (_loc5_ < _loc6_) {
		_loc3_ = AS3_AS(any_to_inst(List_get(self->nodes, (int32_t)(_loc5_))), FlxPoint);
		_t1 = self->_point, AS3_NN(FlxPoint *, _t1)->x = (_t2 = AS3_NN(FlxPoint *, _loc3_)->x, (_t2 - AS3_INT((AS3_NN(FlxPoint *, AS3_NN(FlxCamera *, param1)->scroll)->x * AS3_NN(FlxPoint *, self->debugScrollFactor)->x))));
		_t3 = self->_point, AS3_NN(FlxPoint *, _t3)->y = (_t4 = AS3_NN(FlxPoint *, _loc3_)->y, (_t4 - AS3_INT((AS3_NN(FlxPoint *, AS3_NN(FlxCamera *, param1)->scroll)->y * AS3_NN(FlxPoint *, self->debugScrollFactor)->y))));
		_t5 = self->_point, AS3_NN(FlxPoint *, _t5)->x = AS3_INT((AS3_NN(FlxPoint *, self->_point)->x + (((AS3_NN(FlxPoint *, self->_point)->x > 0) ? 1e-7 : (-1e-7)))));
		_t6 = self->_point, AS3_NN(FlxPoint *, _t6)->y = AS3_INT((AS3_NN(FlxPoint *, self->_point)->y + (((AS3_NN(FlxPoint *, self->_point)->y > 0) ? 1e-7 : (-1e-7)))));
		_loc7_ = 2;
		if (((int64_t)_loc5_ == (int64_t)0) || ((int64_t)_loc5_ == (int64_t)((int64_t)_loc6_ - 1))) {
			_loc7_ = AS3_UINT(((Number)_loc7_ * 2));
		}
		_loc8_ = self->debugColor;
		if ((int64_t)_loc6_ > (int64_t)1) {
			if ((int64_t)_loc5_ == (int64_t)0) {
				_loc8_ = FlxG_GREEN;
			} else if ((int64_t)_loc5_ == (int64_t)((int64_t)_loc6_ - 1)) {
				_loc8_ = FlxG_RED;
			}
		}
		Graphics_beginFill((Graphics *)_loc2_, _loc8_, 0.5);
		Graphics_lineStyle((Graphics *)_loc2_, NAN, 0, 1, false, "normal", NULL, NULL, 3);
		Graphics_drawRect((Graphics *)_loc2_, (AS3_NN(FlxPoint *, self->_point)->x - (_loc7_ * 0.5)), (AS3_NN(FlxPoint *, self->_point)->y - (_loc7_ * 0.5)), (Number)(_loc7_), (Number)(_loc7_));
		Graphics_endFill((Graphics *)_loc2_);
		_loc9_ = 0.3;
		if ((int64_t)_loc5_ < (int64_t)((int64_t)_loc6_ - 1)) {
			_loc4_ = AS3_ITEM_TO(FlxPoint *, List_get(self->nodes, (int32_t)(uint32_t)(((int64_t)_loc5_ + 1))), List_getObj(self->nodes, (int32_t)(uint32_t)(((int64_t)_loc5_ + 1))), &FlxPoint_class);
		} else {
			_loc4_ = AS3_ITEM_TO(FlxPoint *, List_get(self->nodes, 0), List_getObj(self->nodes, 0), &FlxPoint_class);
			_loc9_ = 0.15;
		}
		Graphics_moveTo((Graphics *)_loc2_, AS3_NN(FlxPoint *, self->_point)->x, AS3_NN(FlxPoint *, self->_point)->y);
		Graphics_lineStyle((Graphics *)_loc2_, 1, self->debugColor, _loc9_, false, "normal", NULL, NULL, 3);
		_t7 = self->_point, AS3_NN(FlxPoint *, _t7)->x = (_t8 = AS3_NN(FlxPoint *, _loc4_)->x, (_t8 - AS3_INT((AS3_NN(FlxPoint *, AS3_NN(FlxCamera *, param1)->scroll)->x * AS3_NN(FlxPoint *, self->debugScrollFactor)->x))));
		_t9 = self->_point, AS3_NN(FlxPoint *, _t9)->y = (_t10 = AS3_NN(FlxPoint *, _loc4_)->y, (_t10 - AS3_INT((AS3_NN(FlxPoint *, AS3_NN(FlxCamera *, param1)->scroll)->y * AS3_NN(FlxPoint *, self->debugScrollFactor)->y))));
		_t11 = self->_point, AS3_NN(FlxPoint *, _t11)->x = AS3_INT((AS3_NN(FlxPoint *, self->_point)->x + (((AS3_NN(FlxPoint *, self->_point)->x > 0) ? 1e-7 : (-1e-7)))));
		_t12 = self->_point, AS3_NN(FlxPoint *, _t12)->y = AS3_INT((AS3_NN(FlxPoint *, self->_point)->y + (((AS3_NN(FlxPoint *, self->_point)->y > 0) ? 1e-7 : (-1e-7)))));
		Graphics_lineTo((Graphics *)_loc2_, AS3_NN(FlxPoint *, self->_point)->x, AS3_NN(FlxPoint *, self->_point)->y);
		_loc5_++;
	}
	_t13 = AS3_NN(FlxCamera *, param1)->buffer, _t14 = as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix)), DisplayObject_drawOnto((DisplayObject *)FlxG_flashGfxSprite, _t13, false, _t14, false, as3_copy((ColorTransform[]){{1, 1, 1, 1, 0, 0, 0, 0}}, sizeof(ColorTransform)), NULL, NULL, false);
}

void FlxPath_static_init(void)
{
}
