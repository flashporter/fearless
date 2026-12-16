/* com/greensock/plugins/EndArrayPlugin.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number EndArrayPlugin_API = 1;

static const GameVT EndArrayPlugin_gvt = {
	.TweenPlugin_onInitTween = (void *)EndArrayPlugin_onInitTween,
	.TweenPlugin_killProps = (void *)TweenPlugin_killProps,
	.TweenPlugin_set_changeFactor = (void *)EndArrayPlugin_set_changeFactor,
};
static const As3GcRef EndArrayPlugin_gcRefs[] = {
	{(uint16_t)offsetof(EndArrayPlugin, propName), 0},
	{(uint16_t)offsetof(EndArrayPlugin, overwriteProps), 0},
	{(uint16_t)offsetof(EndArrayPlugin, onInitAllProps), 1},
	{(uint16_t)offsetof(EndArrayPlugin, onComplete), 1},
	{(uint16_t)offsetof(EndArrayPlugin, onEnable), 1},
	{(uint16_t)offsetof(EndArrayPlugin, onDisable), 1},
	{(uint16_t)offsetof(EndArrayPlugin, _tweens), 0},
	{(uint16_t)offsetof(EndArrayPlugin, _a), 0},
	{(uint16_t)offsetof(EndArrayPlugin, _info), 0},
};
const As3Class EndArrayPlugin_class = {
	"EndArrayPlugin", &TweenPlugin_class, (void *(*)(void))EndArrayPlugin_new,
	.gvt = &EndArrayPlugin_gvt,
	.gcRefs = EndArrayPlugin_gcRefs,
	.gcRefCount = 9,
};

EndArrayPlugin *EndArrayPlugin_new(void)
{
	EndArrayPlugin *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EndArrayPlugin_class;
	self->priority = 0;
	AS3_STORE_WB_ANY(self->onInitAllProps, ANY_NULL);
	AS3_STORE_WB_ANY(self->onComplete, ANY_NULL);
	AS3_STORE_WB_ANY(self->onEnable, ANY_NULL);
	AS3_STORE_WB_ANY(self->onDisable, ANY_NULL);
	self->_changeFactor = 0;
	EndArrayPlugin_ctor(self);
	return self;
}

void EndArrayPlugin_ctor(EndArrayPlugin *self)
{
	AS3_STORE_FIELD(As3List *, self, self->_info, List_new());
	SUPER(TweenPlugin_ctor((TweenPlugin *)self));
	AS3_STORE_FIELD(const char *, self, self->propName, "endArray");
	AS3_STORE_FIELD(As3List *, self, self->overwriteProps, LIST(any_str("endArray")));
}

bool EndArrayPlugin_onInitTween(EndArrayPlugin *self, Any param1, Any param2, TweenLite *param3)
{
	AS3_SELF(self);
	if (!(as3_is(any_to_inst(param1), &As3List_class)) || !(as3_is(any_to_inst(param2), &As3List_class))) {
		return false;
	}
	EndArrayPlugin_init((EndArrayPlugin *)self, (As3List *)as3_as(any_to_inst(param1), &As3List_class), ((As3List *)any_to_obj(param2)));
	return true;
	return false;
}

void EndArrayPlugin_init(EndArrayPlugin *self, As3List *param1, As3List *param2)
{
	Number _loc3_ = NAN;
	As3List *_t1;
	uint32_t _t2;
	ArrayTweenInfo *_t3;
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->_a, param1);
	_loc3_ = (int32_t)(AS3_NN(As3List *, param2)->length);
	while (as3_truthy(_loc3_--)) {
		if (!any_eq(List_get(param1, AS3_INT(_loc3_)), List_get(param2, AS3_INT(_loc3_))) && !any_is_null(List_get(param1, AS3_INT(_loc3_)))) {
			_t1 = self->_info, _t2 = AS3_NN(As3List *, self->_info)->length, _t3 = ArrayTweenInfo_new(AS3_UINT(_loc3_), any_to_num(List_get(self->_a, AS3_INT(_loc3_))), (any_to_num(List_get(param2, AS3_INT(_loc3_))) - any_to_num(List_get(self->_a, AS3_INT(_loc3_))))), List_set(_t1, (int32_t)(_t2), any_obj(_t3));
		}
	}
}

void EndArrayPlugin_set_changeFactor(EndArrayPlugin *self, Number param1)
{
	ArrayTweenInfo *_loc3_ = NULL;
	Number _loc4_ = NAN;
	Number _loc2_ = NAN;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = NAN;
	_loc2_ = (int32_t)(AS3_NN(As3List *, self->_info)->length);
	if (self->round_) {
		while (as3_truthy(_loc2_--)) {
			_loc3_ = AS3_ITEM_TO(ArrayTweenInfo *, List_get(self->_info, AS3_INT(_loc2_)), List_getObj(self->_info, AS3_INT(_loc2_)), &ArrayTweenInfo_class);
			_loc4_ = (AS3_NN(ArrayTweenInfo *, _loc3_)->start + (AS3_NN(ArrayTweenInfo *, _loc3_)->change * param1));
			if (_loc4_ > 0) {
				List_set(self->_a, (int32_t)(AS3_NN(ArrayTweenInfo *, _loc3_)->index_), any_num(AS3_SAR(AS3_INT((_loc4_ + 0.5)), 0)));
			} else {
				List_set(self->_a, (int32_t)(AS3_NN(ArrayTweenInfo *, _loc3_)->index_), any_num(AS3_SAR(AS3_INT((_loc4_ - 0.5)), 0)));
			}
		}
	} else {
		while (as3_truthy(_loc2_--)) {
			_loc3_ = AS3_ITEM_TO(ArrayTweenInfo *, List_get(self->_info, AS3_INT(_loc2_)), List_getObj(self->_info, AS3_INT(_loc2_)), &ArrayTweenInfo_class);
			List_set(self->_a, (int32_t)(AS3_NN(ArrayTweenInfo *, _loc3_)->index_), any_num((AS3_NN(ArrayTweenInfo *, _loc3_)->start + (AS3_NN(ArrayTweenInfo *, _loc3_)->change * param1))));
		}
	}
}

void EndArrayPlugin_static_init(void)
{
}
