/* org/flixel/system/FlxQuadTree.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

uint32_t FlxQuadTree_divisions;
uint32_t FlxQuadTree__min;
FlxObject *FlxQuadTree__object;
Number FlxQuadTree__objectLeftEdge = NAN;
Number FlxQuadTree__objectTopEdge = NAN;
Number FlxQuadTree__objectRightEdge = NAN;
Number FlxQuadTree__objectBottomEdge = NAN;
uint32_t FlxQuadTree__list;
bool FlxQuadTree__useBothLists;
Any FlxQuadTree__processingCallback = {.tag = ANY_T_NULL};
Any FlxQuadTree__notifyCallback = {.tag = ANY_T_NULL};
FlxList *FlxQuadTree__iterator;
Number FlxQuadTree__objectHullX = NAN;
Number FlxQuadTree__objectHullY = NAN;
Number FlxQuadTree__objectHullWidth = NAN;
Number FlxQuadTree__objectHullHeight = NAN;
Number FlxQuadTree__checkObjectHullX = NAN;
Number FlxQuadTree__checkObjectHullY = NAN;
Number FlxQuadTree__checkObjectHullWidth = NAN;
Number FlxQuadTree__checkObjectHullHeight = NAN;
uint32_t FlxQuadTree_A_LIST = 0;
uint32_t FlxQuadTree_B_LIST = 1;

static const As3GcRef FlxQuadTree_gcRefs[] = {
	{(uint16_t)offsetof(FlxQuadTree, _headA), 0},
	{(uint16_t)offsetof(FlxQuadTree, _tailA), 0},
	{(uint16_t)offsetof(FlxQuadTree, _headB), 0},
	{(uint16_t)offsetof(FlxQuadTree, _tailB), 0},
	{(uint16_t)offsetof(FlxQuadTree, _northWestTree), 0},
	{(uint16_t)offsetof(FlxQuadTree, _northEastTree), 0},
	{(uint16_t)offsetof(FlxQuadTree, _southEastTree), 0},
	{(uint16_t)offsetof(FlxQuadTree, _southWestTree), 0},
};
const As3Class FlxQuadTree_class = {
	"FlxQuadTree", &FlxRect_class, NULL,
	.gcRefs = FlxQuadTree_gcRefs,
	.gcRefCount = 8,
	.qualified = "org.flixel.system::FlxQuadTree",
};

FlxQuadTree *FlxQuadTree_new(Number param1, Number param2, Number param3, Number param4, FlxQuadTree *param5)
{
	FlxQuadTree *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxQuadTree_class;
	self->x = NAN;
	self->y = NAN;
	self->width = NAN;
	self->height = NAN;
	self->_leftEdge = NAN;
	self->_rightEdge = NAN;
	self->_topEdge = NAN;
	self->_bottomEdge = NAN;
	self->_halfWidth = NAN;
	self->_halfHeight = NAN;
	self->_midpointX = NAN;
	self->_midpointY = NAN;
	FlxQuadTree_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void FlxQuadTree_ctor(FlxQuadTree *self, Number param1, Number param2, Number param3, Number param4, FlxQuadTree *param5)
{
	FlxList *_loc6_ = NULL;
	FlxList *_loc7_ = NULL;
	FlxQuadTree *_t1;
	FlxQuadTree *_t2;
	FlxQuadTree *_t3;
	FlxQuadTree *_t4;
	FlxQuadTree *_t5;
	FlxQuadTree *_t6;
	_loc6_ = NULL;
	_loc7_ = NULL;
	SUPER(FlxRect_ctor((FlxRect *)self, param1, param2, param3, param4));
	_t1 = self, AS3_STORE_FIELD(FlxList *, AS3_NN(FlxQuadTree *, _t1), AS3_NN(FlxQuadTree *, _t1)->_headA, ((_t2 = self, AS3_STORE_FIELD(FlxList *, AS3_NN(FlxQuadTree *, _t2), AS3_NN(FlxQuadTree *, _t2)->_tailA, FlxList_new()))));
	_t3 = self, AS3_STORE_FIELD(FlxList *, AS3_NN(FlxQuadTree *, _t3), AS3_NN(FlxQuadTree *, _t3)->_headB, ((_t4 = self, AS3_STORE_FIELD(FlxList *, AS3_NN(FlxQuadTree *, _t4), AS3_NN(FlxQuadTree *, _t4)->_tailB, FlxList_new()))));
	if (param5 != NULL) {
		if (AS3_NN(FlxList *, AS3_NN(FlxQuadTree *, param5)->_headA)->object != NULL) {
			_loc6_ = AS3_NN(FlxQuadTree *, param5)->_headA;
			while (_loc6_ != NULL) {
				if (AS3_NN(FlxList *, self->_tailA)->object != NULL) {
					_loc7_ = self->_tailA;
					_t5 = self, AS3_STORE_FIELD(FlxList *, AS3_NN(FlxQuadTree *, _t5), AS3_NN(FlxQuadTree *, _t5)->_tailA, FlxList_new());
					AS3_STORE_FIELD(FlxList *, AS3_NN(FlxList *, _loc7_), AS3_NN(FlxList *, _loc7_)->next, self->_tailA);
				}
				AS3_STORE_WB(FlxObject *, AS3_NN(FlxList *, self->_tailA)->object, AS3_NN(FlxList *, _loc6_)->object);
				_loc6_ = AS3_NN(FlxList *, _loc6_)->next;
			}
		}
		if (AS3_NN(FlxList *, AS3_NN(FlxQuadTree *, param5)->_headB)->object != NULL) {
			_loc6_ = AS3_NN(FlxQuadTree *, param5)->_headB;
			while (_loc6_ != NULL) {
				if (AS3_NN(FlxList *, self->_tailB)->object != NULL) {
					_loc7_ = self->_tailB;
					_t6 = self, AS3_STORE_FIELD(FlxList *, AS3_NN(FlxQuadTree *, _t6), AS3_NN(FlxQuadTree *, _t6)->_tailB, FlxList_new());
					AS3_STORE_FIELD(FlxList *, AS3_NN(FlxList *, _loc7_), AS3_NN(FlxList *, _loc7_)->next, self->_tailB);
				}
				AS3_STORE_WB(FlxObject *, AS3_NN(FlxList *, self->_tailB)->object, AS3_NN(FlxList *, _loc6_)->object);
				_loc6_ = AS3_NN(FlxList *, _loc6_)->next;
			}
		}
	} else {
		FlxQuadTree__min = AS3_UINT(((Number)((self->width + self->height)) / (((Number)2 * FlxQuadTree_divisions))));
	}
	self->_canSubdivide = ((self->width > FlxQuadTree__min) || (self->height > FlxQuadTree__min));
	AS3_STORE_FIELD(FlxQuadTree *, self, self->_northWestTree, NULL);
	AS3_STORE_FIELD(FlxQuadTree *, self, self->_northEastTree, NULL);
	AS3_STORE_FIELD(FlxQuadTree *, self, self->_southEastTree, NULL);
	AS3_STORE_FIELD(FlxQuadTree *, self, self->_southWestTree, NULL);
	self->_leftEdge = self->x;
	self->_rightEdge = (self->x + self->width);
	self->_halfWidth = ((Number)self->width / 2);
	self->_midpointX = (self->_leftEdge + self->_halfWidth);
	self->_topEdge = self->y;
	self->_bottomEdge = (self->y + self->height);
	self->_halfHeight = ((Number)self->height / 2);
	self->_midpointY = (self->_topEdge + self->_halfHeight);
}

void FlxQuadTree_destroy(FlxQuadTree *self)
{
	AS3_SELF(self);
	FlxList_destroy((FlxList *)self->_headA);
	AS3_STORE_FIELD(FlxList *, self, self->_headA, NULL);
	FlxList_destroy((FlxList *)self->_tailA);
	AS3_STORE_FIELD(FlxList *, self, self->_tailA, NULL);
	FlxList_destroy((FlxList *)self->_headB);
	AS3_STORE_FIELD(FlxList *, self, self->_headB, NULL);
	FlxList_destroy((FlxList *)self->_tailB);
	AS3_STORE_FIELD(FlxList *, self, self->_tailB, NULL);
	if (self->_northWestTree != NULL) {
		FlxQuadTree_destroy((FlxQuadTree *)self->_northWestTree);
	}
	AS3_STORE_FIELD(FlxQuadTree *, self, self->_northWestTree, NULL);
	if (self->_northEastTree != NULL) {
		FlxQuadTree_destroy((FlxQuadTree *)self->_northEastTree);
	}
	AS3_STORE_FIELD(FlxQuadTree *, self, self->_northEastTree, NULL);
	if (self->_southEastTree != NULL) {
		FlxQuadTree_destroy((FlxQuadTree *)self->_southEastTree);
	}
	AS3_STORE_FIELD(FlxQuadTree *, self, self->_southEastTree, NULL);
	if (self->_southWestTree != NULL) {
		FlxQuadTree_destroy((FlxQuadTree *)self->_southWestTree);
	}
	AS3_STORE_FIELD(FlxQuadTree *, self, self->_southWestTree, NULL);
	FlxQuadTree__object = NULL;
	FlxQuadTree__processingCallback = any_obj(NULL);
	FlxQuadTree__notifyCallback = any_obj(NULL);
}

void FlxQuadTree_load(FlxQuadTree *self, FlxBasic *param1, FlxBasic *param2, Any param3, Any param4)
{
	AS3_SELF(self);
	FlxQuadTree_add((FlxQuadTree *)self, param1, FlxQuadTree_A_LIST);
	if (param2 != NULL) {
		FlxQuadTree_add((FlxQuadTree *)self, param2, FlxQuadTree_B_LIST);
		FlxQuadTree__useBothLists = true;
	} else {
		FlxQuadTree__useBothLists = false;
	}
	FlxQuadTree__notifyCallback = param3;
	FlxQuadTree__processingCallback = param4;
}

void FlxQuadTree_add(FlxQuadTree *self, FlxBasic *param1, uint32_t param2)
{
	uint32_t _loc3_ = 0;
	FlxBasic *_loc4_ = NULL;
	As3List *_loc5_ = NULL;
	uint32_t _loc6_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc3_ = 0;
	_loc4_ = NULL;
	_loc5_ = NULL;
	_loc6_ = 0;
	FlxQuadTree__list = param2;
	if (as3_is((void *)param1, &FlxGroup_class)) {
		_loc3_ = 0;
		_loc5_ = AS3_NN(FlxGroup *, (AS3_AS((void *)param1, FlxGroup)))->members;
		_loc6_ = AS3_UINT(AS3_NN(FlxGroup *, (AS3_AS((void *)param1, FlxGroup)))->length);
		while (_loc3_ < _loc6_) {
			_loc4_ = AS3_AS(any_to_inst((_t1 = _loc5_, _t2 = _loc3_++, List_getU(_t1, _t2))), FlxBasic);
			if ((_loc4_ != NULL) && AS3_NN(FlxBasic *, _loc4_)->exists) {
				if (as3_is((void *)_loc4_, &FlxGroup_class)) {
					FlxQuadTree_add((FlxQuadTree *)self, _loc4_, param2);
				} else if (as3_is((void *)_loc4_, &FlxObject_class)) {
					FlxQuadTree__object = AS3_AS((void *)_loc4_, FlxObject);
					if (AS3_NN(FlxObject *, FlxQuadTree__object)->exists && (AS3_NN(FlxObject *, FlxQuadTree__object)->allowCollisions != 0)) {
						FlxQuadTree__objectLeftEdge = AS3_NN(FlxObject *, FlxQuadTree__object)->x;
						FlxQuadTree__objectTopEdge = AS3_NN(FlxObject *, FlxQuadTree__object)->y;
						FlxQuadTree__objectRightEdge = (AS3_NN(FlxObject *, FlxQuadTree__object)->x + AS3_NN(FlxObject *, FlxQuadTree__object)->width);
						FlxQuadTree__objectBottomEdge = (AS3_NN(FlxObject *, FlxQuadTree__object)->y + AS3_NN(FlxObject *, FlxQuadTree__object)->height);
						FlxQuadTree_addObject((FlxQuadTree *)self);
					}
				}
			}
		}
	} else {
		FlxQuadTree__object = AS3_AS((void *)param1, FlxObject);
		if (AS3_NN(FlxObject *, FlxQuadTree__object)->exists && (AS3_NN(FlxObject *, FlxQuadTree__object)->allowCollisions != 0)) {
			FlxQuadTree__objectLeftEdge = AS3_NN(FlxObject *, FlxQuadTree__object)->x;
			FlxQuadTree__objectTopEdge = AS3_NN(FlxObject *, FlxQuadTree__object)->y;
			FlxQuadTree__objectRightEdge = (AS3_NN(FlxObject *, FlxQuadTree__object)->x + AS3_NN(FlxObject *, FlxQuadTree__object)->width);
			FlxQuadTree__objectBottomEdge = (AS3_NN(FlxObject *, FlxQuadTree__object)->y + AS3_NN(FlxObject *, FlxQuadTree__object)->height);
			FlxQuadTree_addObject((FlxQuadTree *)self);
		}
	}
}

void FlxQuadTree_addObject(FlxQuadTree *self)
{
	FlxQuadTree *_t1;
	FlxQuadTree *_t2;
	FlxQuadTree *_t3;
	FlxQuadTree *_t4;
	FlxQuadTree *_t5;
	FlxQuadTree *_t6;
	FlxQuadTree *_t7;
	FlxQuadTree *_t8;
	AS3_SELF(self);
	if (!self->_canSubdivide || ((((self->_leftEdge >= FlxQuadTree__objectLeftEdge) && (self->_rightEdge <= FlxQuadTree__objectRightEdge)) && (self->_topEdge >= FlxQuadTree__objectTopEdge)) && (self->_bottomEdge <= FlxQuadTree__objectBottomEdge))) {
		FlxQuadTree_addToList((FlxQuadTree *)self);
		return;
	}
	if ((FlxQuadTree__objectLeftEdge > self->_leftEdge) && (FlxQuadTree__objectRightEdge < self->_midpointX)) {
		if ((FlxQuadTree__objectTopEdge > self->_topEdge) && (FlxQuadTree__objectBottomEdge < self->_midpointY)) {
			if (self->_northWestTree == NULL) {
				_t1 = self, AS3_STORE_FIELD(FlxQuadTree *, AS3_NN(FlxQuadTree *, _t1), AS3_NN(FlxQuadTree *, _t1)->_northWestTree, FlxQuadTree_new(self->_leftEdge, self->_topEdge, self->_halfWidth, self->_halfHeight, self));
			}
			FlxQuadTree_addObject((FlxQuadTree *)self->_northWestTree);
			return;
		}
		if ((FlxQuadTree__objectTopEdge > self->_midpointY) && (FlxQuadTree__objectBottomEdge < self->_bottomEdge)) {
			if (self->_southWestTree == NULL) {
				_t2 = self, AS3_STORE_FIELD(FlxQuadTree *, AS3_NN(FlxQuadTree *, _t2), AS3_NN(FlxQuadTree *, _t2)->_southWestTree, FlxQuadTree_new(self->_leftEdge, self->_midpointY, self->_halfWidth, self->_halfHeight, self));
			}
			FlxQuadTree_addObject((FlxQuadTree *)self->_southWestTree);
			return;
		}
	}
	if ((FlxQuadTree__objectLeftEdge > self->_midpointX) && (FlxQuadTree__objectRightEdge < self->_rightEdge)) {
		if ((FlxQuadTree__objectTopEdge > self->_topEdge) && (FlxQuadTree__objectBottomEdge < self->_midpointY)) {
			if (self->_northEastTree == NULL) {
				_t3 = self, AS3_STORE_FIELD(FlxQuadTree *, AS3_NN(FlxQuadTree *, _t3), AS3_NN(FlxQuadTree *, _t3)->_northEastTree, FlxQuadTree_new(self->_midpointX, self->_topEdge, self->_halfWidth, self->_halfHeight, self));
			}
			FlxQuadTree_addObject((FlxQuadTree *)self->_northEastTree);
			return;
		}
		if ((FlxQuadTree__objectTopEdge > self->_midpointY) && (FlxQuadTree__objectBottomEdge < self->_bottomEdge)) {
			if (self->_southEastTree == NULL) {
				_t4 = self, AS3_STORE_FIELD(FlxQuadTree *, AS3_NN(FlxQuadTree *, _t4), AS3_NN(FlxQuadTree *, _t4)->_southEastTree, FlxQuadTree_new(self->_midpointX, self->_midpointY, self->_halfWidth, self->_halfHeight, self));
			}
			FlxQuadTree_addObject((FlxQuadTree *)self->_southEastTree);
			return;
		}
	}
	if ((((FlxQuadTree__objectRightEdge > self->_leftEdge) && (FlxQuadTree__objectLeftEdge < self->_midpointX)) && (FlxQuadTree__objectBottomEdge > self->_topEdge)) && (FlxQuadTree__objectTopEdge < self->_midpointY)) {
		if (self->_northWestTree == NULL) {
			_t5 = self, AS3_STORE_FIELD(FlxQuadTree *, AS3_NN(FlxQuadTree *, _t5), AS3_NN(FlxQuadTree *, _t5)->_northWestTree, FlxQuadTree_new(self->_leftEdge, self->_topEdge, self->_halfWidth, self->_halfHeight, self));
		}
		FlxQuadTree_addObject((FlxQuadTree *)self->_northWestTree);
	}
	if ((((FlxQuadTree__objectRightEdge > self->_midpointX) && (FlxQuadTree__objectLeftEdge < self->_rightEdge)) && (FlxQuadTree__objectBottomEdge > self->_topEdge)) && (FlxQuadTree__objectTopEdge < self->_midpointY)) {
		if (self->_northEastTree == NULL) {
			_t6 = self, AS3_STORE_FIELD(FlxQuadTree *, AS3_NN(FlxQuadTree *, _t6), AS3_NN(FlxQuadTree *, _t6)->_northEastTree, FlxQuadTree_new(self->_midpointX, self->_topEdge, self->_halfWidth, self->_halfHeight, self));
		}
		FlxQuadTree_addObject((FlxQuadTree *)self->_northEastTree);
	}
	if ((((FlxQuadTree__objectRightEdge > self->_midpointX) && (FlxQuadTree__objectLeftEdge < self->_rightEdge)) && (FlxQuadTree__objectBottomEdge > self->_midpointY)) && (FlxQuadTree__objectTopEdge < self->_bottomEdge)) {
		if (self->_southEastTree == NULL) {
			_t7 = self, AS3_STORE_FIELD(FlxQuadTree *, AS3_NN(FlxQuadTree *, _t7), AS3_NN(FlxQuadTree *, _t7)->_southEastTree, FlxQuadTree_new(self->_midpointX, self->_midpointY, self->_halfWidth, self->_halfHeight, self));
		}
		FlxQuadTree_addObject((FlxQuadTree *)self->_southEastTree);
	}
	if ((((FlxQuadTree__objectRightEdge > self->_leftEdge) && (FlxQuadTree__objectLeftEdge < self->_midpointX)) && (FlxQuadTree__objectBottomEdge > self->_midpointY)) && (FlxQuadTree__objectTopEdge < self->_bottomEdge)) {
		if (self->_southWestTree == NULL) {
			_t8 = self, AS3_STORE_FIELD(FlxQuadTree *, AS3_NN(FlxQuadTree *, _t8), AS3_NN(FlxQuadTree *, _t8)->_southWestTree, FlxQuadTree_new(self->_leftEdge, self->_midpointY, self->_halfWidth, self->_halfHeight, self));
		}
		FlxQuadTree_addObject((FlxQuadTree *)self->_southWestTree);
	}
}

void FlxQuadTree_addToList(FlxQuadTree *self)
{
	FlxList *_loc1_ = NULL;
	FlxQuadTree *_t1;
	FlxQuadTree *_t2;
	AS3_SELF(self);
	_loc1_ = NULL;
	if (FlxQuadTree__list == FlxQuadTree_A_LIST) {
		if (AS3_NN(FlxList *, self->_tailA)->object != NULL) {
			_loc1_ = self->_tailA;
			_t1 = self, AS3_STORE_FIELD(FlxList *, AS3_NN(FlxQuadTree *, _t1), AS3_NN(FlxQuadTree *, _t1)->_tailA, FlxList_new());
			AS3_STORE_FIELD(FlxList *, AS3_NN(FlxList *, _loc1_), AS3_NN(FlxList *, _loc1_)->next, self->_tailA);
		}
		AS3_STORE_WB(FlxObject *, AS3_NN(FlxList *, self->_tailA)->object, FlxQuadTree__object);
	} else {
		if (AS3_NN(FlxList *, self->_tailB)->object != NULL) {
			_loc1_ = self->_tailB;
			_t2 = self, AS3_STORE_FIELD(FlxList *, AS3_NN(FlxQuadTree *, _t2), AS3_NN(FlxQuadTree *, _t2)->_tailB, FlxList_new());
			AS3_STORE_FIELD(FlxList *, AS3_NN(FlxList *, _loc1_), AS3_NN(FlxList *, _loc1_)->next, self->_tailB);
		}
		AS3_STORE_WB(FlxObject *, AS3_NN(FlxList *, self->_tailB)->object, FlxQuadTree__object);
	}
	if (!self->_canSubdivide) {
		return;
	}
	if (self->_northWestTree != NULL) {
		FlxQuadTree_addToList((FlxQuadTree *)self->_northWestTree);
	}
	if (self->_northEastTree != NULL) {
		FlxQuadTree_addToList((FlxQuadTree *)self->_northEastTree);
	}
	if (self->_southEastTree != NULL) {
		FlxQuadTree_addToList((FlxQuadTree *)self->_southEastTree);
	}
	if (self->_southWestTree != NULL) {
		FlxQuadTree_addToList((FlxQuadTree *)self->_southWestTree);
	}
}

bool FlxQuadTree_execute(FlxQuadTree *self)
{
	FlxList *_loc2_ = NULL;
	bool _loc1_ = false;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = false;
	if (AS3_NN(FlxList *, self->_headA)->object != NULL) {
		_loc2_ = self->_headA;
		while (_loc2_ != NULL) {
			FlxQuadTree__object = AS3_NN(FlxList *, _loc2_)->object;
			if (FlxQuadTree__useBothLists) {
				FlxQuadTree__iterator = self->_headB;
			} else {
				FlxQuadTree__iterator = AS3_NN(FlxList *, _loc2_)->next;
			}
			if (((((AS3_NN(FlxObject *, FlxQuadTree__object)->exists && ((int64_t)(AS3_NN(FlxObject *, FlxQuadTree__object)->allowCollisions) > (int64_t)0)) && (FlxQuadTree__iterator != NULL)) && (AS3_NN(FlxList *, FlxQuadTree__iterator)->object != NULL)) && AS3_NN(FlxObject *, AS3_NN(FlxList *, FlxQuadTree__iterator)->object)->exists) && FlxQuadTree_overlapNode((FlxQuadTree *)self)) {
				_loc1_ = true;
			}
			_loc2_ = AS3_NN(FlxList *, _loc2_)->next;
		}
	}
	if ((self->_northWestTree != NULL) && FlxQuadTree_execute((FlxQuadTree *)self->_northWestTree)) {
		_loc1_ = true;
	}
	if ((self->_northEastTree != NULL) && FlxQuadTree_execute((FlxQuadTree *)self->_northEastTree)) {
		_loc1_ = true;
	}
	if ((self->_southEastTree != NULL) && FlxQuadTree_execute((FlxQuadTree *)self->_southEastTree)) {
		_loc1_ = true;
	}
	if ((self->_southWestTree != NULL) && FlxQuadTree_execute((FlxQuadTree *)self->_southWestTree)) {
		_loc1_ = true;
	}
	return _loc1_;
	return false;
}

bool FlxQuadTree_overlapNode(FlxQuadTree *self)
{
	FlxObject *_loc2_ = NULL;
	bool _loc1_ = false;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = false;
	while (FlxQuadTree__iterator != NULL) {
		if (!(AS3_NN(FlxObject *, FlxQuadTree__object)->exists) || ((int64_t)(AS3_NN(FlxObject *, FlxQuadTree__object)->allowCollisions) <= (int64_t)0)) {
			break;
		}
		_loc2_ = AS3_NN(FlxList *, FlxQuadTree__iterator)->object;
		if (((FlxQuadTree__object == _loc2_) || !(AS3_NN(FlxObject *, _loc2_)->exists)) || ((int64_t)(AS3_NN(FlxObject *, _loc2_)->allowCollisions) <= (int64_t)0)) {
			FlxQuadTree__iterator = AS3_NN(FlxList *, FlxQuadTree__iterator)->next;
		} else {
			FlxQuadTree__objectHullX = ((AS3_NN(FlxObject *, FlxQuadTree__object)->x < AS3_NN(FlxPoint *, AS3_NN(FlxObject *, FlxQuadTree__object)->last)->x) ? AS3_NN(FlxObject *, FlxQuadTree__object)->x : AS3_NN(FlxPoint *, AS3_NN(FlxObject *, FlxQuadTree__object)->last)->x);
			FlxQuadTree__objectHullY = ((AS3_NN(FlxObject *, FlxQuadTree__object)->y < AS3_NN(FlxPoint *, AS3_NN(FlxObject *, FlxQuadTree__object)->last)->y) ? AS3_NN(FlxObject *, FlxQuadTree__object)->y : AS3_NN(FlxPoint *, AS3_NN(FlxObject *, FlxQuadTree__object)->last)->y);
			FlxQuadTree__objectHullWidth = (AS3_NN(FlxObject *, FlxQuadTree__object)->x - AS3_NN(FlxPoint *, AS3_NN(FlxObject *, FlxQuadTree__object)->last)->x);
			FlxQuadTree__objectHullWidth = (AS3_NN(FlxObject *, FlxQuadTree__object)->width + (((FlxQuadTree__objectHullWidth > 0) ? FlxQuadTree__objectHullWidth : (-FlxQuadTree__objectHullWidth))));
			FlxQuadTree__objectHullHeight = (AS3_NN(FlxObject *, FlxQuadTree__object)->y - AS3_NN(FlxPoint *, AS3_NN(FlxObject *, FlxQuadTree__object)->last)->y);
			FlxQuadTree__objectHullHeight = (AS3_NN(FlxObject *, FlxQuadTree__object)->height + (((FlxQuadTree__objectHullHeight > 0) ? FlxQuadTree__objectHullHeight : (-FlxQuadTree__objectHullHeight))));
			FlxQuadTree__checkObjectHullX = ((AS3_NN(FlxObject *, _loc2_)->x < AS3_NN(FlxPoint *, AS3_NN(FlxObject *, _loc2_)->last)->x) ? AS3_NN(FlxObject *, _loc2_)->x : AS3_NN(FlxPoint *, AS3_NN(FlxObject *, _loc2_)->last)->x);
			FlxQuadTree__checkObjectHullY = ((AS3_NN(FlxObject *, _loc2_)->y < AS3_NN(FlxPoint *, AS3_NN(FlxObject *, _loc2_)->last)->y) ? AS3_NN(FlxObject *, _loc2_)->y : AS3_NN(FlxPoint *, AS3_NN(FlxObject *, _loc2_)->last)->y);
			FlxQuadTree__checkObjectHullWidth = (AS3_NN(FlxObject *, _loc2_)->x - AS3_NN(FlxPoint *, AS3_NN(FlxObject *, _loc2_)->last)->x);
			FlxQuadTree__checkObjectHullWidth = (AS3_NN(FlxObject *, _loc2_)->width + (((FlxQuadTree__checkObjectHullWidth > 0) ? FlxQuadTree__checkObjectHullWidth : (-FlxQuadTree__checkObjectHullWidth))));
			FlxQuadTree__checkObjectHullHeight = (AS3_NN(FlxObject *, _loc2_)->y - AS3_NN(FlxPoint *, AS3_NN(FlxObject *, _loc2_)->last)->y);
			FlxQuadTree__checkObjectHullHeight = (AS3_NN(FlxObject *, _loc2_)->height + (((FlxQuadTree__checkObjectHullHeight > 0) ? FlxQuadTree__checkObjectHullHeight : (-FlxQuadTree__checkObjectHullHeight))));
			if (((((FlxQuadTree__objectHullX + FlxQuadTree__objectHullWidth) > FlxQuadTree__checkObjectHullX) && (FlxQuadTree__objectHullX < (FlxQuadTree__checkObjectHullX + FlxQuadTree__checkObjectHullWidth))) && ((FlxQuadTree__objectHullY + FlxQuadTree__objectHullHeight) > FlxQuadTree__checkObjectHullY)) && (FlxQuadTree__objectHullY < (FlxQuadTree__checkObjectHullY + FlxQuadTree__checkObjectHullHeight))) {
				if (any_is_null(FlxQuadTree__processingCallback) || any_to_bool(any_callv(FlxQuadTree__processingCallback, 2, (Any[]){any_obj(FlxQuadTree__object), any_obj(_loc2_)}))) {
					_loc1_ = true;
				}
				if (_loc1_ && !any_is_null(FlxQuadTree__notifyCallback)) {
					any_callv(FlxQuadTree__notifyCallback, 2, (Any[]){any_obj(FlxQuadTree__object), any_obj(_loc2_)});
				}
			}
			FlxQuadTree__iterator = AS3_NN(FlxList *, FlxQuadTree__iterator)->next;
		}
	}
	return _loc1_;
	return false;
}

void FlxQuadTree_static_init(void)
{
}
