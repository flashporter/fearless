/* com/greensock/core/SimpleTimeline.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT SimpleTimeline_gvt = {
	.TweenCore_renderTime = (void *)SimpleTimeline_renderTime,
	.TweenCore_complete = (void *)TweenCore_complete,
	.TweenCore_invalidate = (void *)TweenCore_invalidate,
	.TweenCore_setEnabled = (void *)TweenCore_setEnabled,
	.TweenCore_get_totalDuration = (void *)TweenCore_get_totalDuration,
	.TweenCore_set_totalDuration = (void *)TweenCore_set_totalDuration,
	.TweenCore_set_currentTime = (void *)TweenCore_set_currentTime,
};
static const As3GcRef SimpleTimeline_gcRefs[] = {
	{(uint16_t)offsetof(SimpleTimeline, vars), 1},
	{(uint16_t)offsetof(SimpleTimeline, timeline), 0},
	{(uint16_t)offsetof(SimpleTimeline, nextNode), 0},
	{(uint16_t)offsetof(SimpleTimeline, prevNode), 0},
	{(uint16_t)offsetof(SimpleTimeline, data), 1},
	{(uint16_t)offsetof(SimpleTimeline, _firstChild), 0},
	{(uint16_t)offsetof(SimpleTimeline, _lastChild), 0},
};
const As3Class SimpleTimeline_class = {
	"SimpleTimeline", &TweenCore_class, NULL,
	.gvt = &SimpleTimeline_gvt,
	.gcRefs = SimpleTimeline_gcRefs,
	.gcRefCount = 7,
	.qualified = "com.greensock.core::SimpleTimeline",
};

SimpleTimeline *SimpleTimeline_new(Any param1)
{
	SimpleTimeline *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SimpleTimeline_class;
	self->_delay = NAN;
	self->_rawPrevTime = (-1);
	AS3_STORE_WB_ANY(self->vars, ANY_NULL);
	self->cachedStartTime = NAN;
	self->cachedTime = NAN;
	self->cachedTotalTime = NAN;
	self->cachedDuration = NAN;
	self->cachedTotalDuration = NAN;
	self->cachedTimeScale = NAN;
	self->cachedPauseTime = NAN;
	SimpleTimeline_ctor(self, param1);
	return self;
}

void SimpleTimeline_ctor(SimpleTimeline *self, Any param1)
{
	SUPER(TweenCore_ctor((TweenCore *)self, 0, param1));
}

TweenCore *SimpleTimeline_insert(SimpleTimeline *self, TweenCore *param1, Any param2)
{
	SimpleTimeline *_loc3_ = NULL;
	TweenCore *_t1;
	AS3_SELF(self);
	_loc3_ = AS3_NN(TweenCore *, param1)->timeline;
	if (!(AS3_NN(TweenCore *, param1)->cachedOrphan) && (_loc3_ != NULL)) {
		SimpleTimeline_remove((SimpleTimeline *)_loc3_, param1, true);
	}
	AS3_STORE_FIELD(SimpleTimeline *, AS3_NN(TweenCore *, param1), AS3_NN(TweenCore *, param1)->timeline, self);
	_t1 = param1, AS3_NN(TweenCore *, _t1)->cachedStartTime = (any_to_num(param2) + TweenCore_get_delay(param1));
	if (AS3_NN(TweenCore *, param1)->gc) {
		V_TweenCore_setEnabled(param1, true, true);
	}
	if (AS3_NN(TweenCore *, param1)->cachedPaused && (_loc3_ != self)) {
		AS3_NN(TweenCore *, param1)->cachedPauseTime = (AS3_NN(TweenCore *, param1)->cachedStartTime + ((Number)((SimpleTimeline_get_rawTime(self) - AS3_NN(TweenCore *, param1)->cachedStartTime)) / (AS3_NN(TweenCore *, param1)->cachedTimeScale)));
	}
	if (self->_lastChild != NULL) {
		AS3_STORE_WB(TweenCore *, AS3_NN(TweenCore *, self->_lastChild)->nextNode, param1);
	} else {
		AS3_STORE_FIELD(TweenCore *, self, self->_firstChild, param1);
	}
	AS3_STORE_FIELD(TweenCore *, AS3_NN(TweenCore *, param1), AS3_NN(TweenCore *, param1)->prevNode, self->_lastChild);
	AS3_STORE_FIELD(TweenCore *, self, self->_lastChild, param1);
	AS3_STORE_FIELD(TweenCore *, AS3_NN(TweenCore *, param1), AS3_NN(TweenCore *, param1)->nextNode, NULL);
	AS3_NN(TweenCore *, param1)->cachedOrphan = false;
	return param1;
	return NULL;
}

void SimpleTimeline_remove(SimpleTimeline *self, TweenCore *param1, bool param2)
{
	AS3_SELF(self);
	if (AS3_NN(TweenCore *, param1)->cachedOrphan) {
		return;
	}
	if (!param2) {
		V_TweenCore_setEnabled(param1, false, true);
	}
	if (AS3_NN(TweenCore *, param1)->nextNode != NULL) {
		AS3_STORE_WB(TweenCore *, AS3_NN(TweenCore *, AS3_NN(TweenCore *, param1)->nextNode)->prevNode, AS3_NN(TweenCore *, param1)->prevNode);
	} else if (self->_lastChild == param1) {
		AS3_STORE_FIELD(TweenCore *, self, self->_lastChild, AS3_NN(TweenCore *, param1)->prevNode);
	}
	if (AS3_NN(TweenCore *, param1)->prevNode != NULL) {
		AS3_STORE_WB(TweenCore *, AS3_NN(TweenCore *, AS3_NN(TweenCore *, param1)->prevNode)->nextNode, AS3_NN(TweenCore *, param1)->nextNode);
	} else if (self->_firstChild == param1) {
		AS3_STORE_FIELD(TweenCore *, self, self->_firstChild, AS3_NN(TweenCore *, param1)->nextNode);
	}
	AS3_NN(TweenCore *, param1)->cachedOrphan = true;
}

void SimpleTimeline_renderTime(SimpleTimeline *self, Number param1, bool param2, bool param3)
{
	Number _loc5_ = NAN;
	TweenCore *_loc6_ = NULL;
	TweenCore *_loc4_ = NULL;
	AS3_SELF(self);
	_loc5_ = NAN;
	_loc6_ = NULL;
	_loc4_ = self->_firstChild;
	self->cachedTotalTime = param1;
	self->cachedTime = param1;
	while (_loc4_ != NULL) {
		_loc6_ = AS3_NN(TweenCore *, _loc4_)->nextNode;
		if (AS3_NN(TweenCore *, _loc4_)->active || (((param1 >= AS3_NN(TweenCore *, _loc4_)->cachedStartTime) && !(AS3_NN(TweenCore *, _loc4_)->cachedPaused)) && !(AS3_NN(TweenCore *, _loc4_)->gc))) {
			if (!(AS3_NN(TweenCore *, _loc4_)->cachedReversed)) {
				V_TweenCore_renderTime(_loc4_, (((param1 - AS3_NN(TweenCore *, _loc4_)->cachedStartTime)) * AS3_NN(TweenCore *, _loc4_)->cachedTimeScale), param2, false);
			} else {
				_loc5_ = (AS3_NN(TweenCore *, _loc4_)->cacheIsDirty ? V_TweenCore_get_totalDuration(_loc4_) : AS3_NN(TweenCore *, _loc4_)->cachedTotalDuration);
				V_TweenCore_renderTime(_loc4_, (_loc5_ - (((param1 - AS3_NN(TweenCore *, _loc4_)->cachedStartTime)) * AS3_NN(TweenCore *, _loc4_)->cachedTimeScale)), param2, false);
			}
		}
		_loc4_ = _loc6_;
	}
}

Number SimpleTimeline_get_rawTime(SimpleTimeline *self)
{
	AS3_SELF(self);
	return self->cachedTotalTime;
	return NAN;
}

void SimpleTimeline_static_init(void)
{
}
