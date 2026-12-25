/* com/greensock/plugins/HexColorsPlugin.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number HexColorsPlugin_API = 1;

static const GameVT HexColorsPlugin_gvt = {
	.TweenPlugin_onInitTween = (void *)HexColorsPlugin_onInitTween,
	.TweenPlugin_killProps = (void *)HexColorsPlugin_killProps,
	.TweenPlugin_set_changeFactor = (void *)HexColorsPlugin_set_changeFactor,
};
static const As3GcRef HexColorsPlugin_gcRefs[] = {
	{(uint16_t)offsetof(HexColorsPlugin, propName), 0},
	{(uint16_t)offsetof(HexColorsPlugin, overwriteProps), 0},
	{(uint16_t)offsetof(HexColorsPlugin, onInitAllProps), 1},
	{(uint16_t)offsetof(HexColorsPlugin, onComplete), 1},
	{(uint16_t)offsetof(HexColorsPlugin, onEnable), 1},
	{(uint16_t)offsetof(HexColorsPlugin, onDisable), 1},
	{(uint16_t)offsetof(HexColorsPlugin, _tweens), 0},
	{(uint16_t)offsetof(HexColorsPlugin, _colors), 0},
};
const As3Class HexColorsPlugin_class = {
	"HexColorsPlugin", &TweenPlugin_class, (void *(*)(void))HexColorsPlugin_new,
	.gvt = &HexColorsPlugin_gvt,
	.gcRefs = HexColorsPlugin_gcRefs,
	.gcRefCount = 8,
	.qualified = "com.greensock.plugins::HexColorsPlugin",
};

HexColorsPlugin *HexColorsPlugin_new(void)
{
	HexColorsPlugin *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &HexColorsPlugin_class;
	self->priority = 0;
	AS3_STORE_WB_ANY(self->onInitAllProps, ANY_NULL);
	AS3_STORE_WB_ANY(self->onComplete, ANY_NULL);
	AS3_STORE_WB_ANY(self->onEnable, ANY_NULL);
	AS3_STORE_WB_ANY(self->onDisable, ANY_NULL);
	self->_changeFactor = 0;
	HexColorsPlugin_ctor(self);
	return self;
}

void HexColorsPlugin_ctor(HexColorsPlugin *self)
{
	SUPER(TweenPlugin_ctor((TweenPlugin *)self));
	AS3_STORE_FIELD(const char *, self, self->propName, "hexColors");
	AS3_STORE_FIELD(As3List *, self, self->overwriteProps, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_colors, List_new());
}

bool HexColorsPlugin_onInitTween(HexColorsPlugin *self, Any param1, Any param2, TweenLite *param3)
{
	const char *_loc4_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	Any _t2;
	const char *_t3;
	uint32_t _t4;
	AS3_SELF(self);
	_loc4_ = NULL;
	for (_o1 = param2, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc4_ = any_coerce_str(List_get(_l1, _i1));
		_t2 = param1, _t3 = _loc4_, _t4 = AS3_UINT(any_to_num(dyn_index_in(NULL, param1, any_str(_loc4_)))), HexColorsPlugin_initColor((HexColorsPlugin *)self, _t2, _t3, _t4, AS3_UINT(any_to_num(dyn_index_in(NULL, param2, any_str(_loc4_)))));
	}
	return true;
	return false;
}

void HexColorsPlugin_initColor(HexColorsPlugin *self, Any param1, const char *param2, uint32_t param3, uint32_t param4)
{
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	AS3_SELF(self);
	_loc5_ = NAN;
	_loc6_ = NAN;
	_loc7_ = NAN;
	if (param3 != param4) {
		_loc5_ = AS3_SAR((int32_t)(param3), 16);
		_loc6_ = (AS3_SAR((int32_t)(param3), 8) & 0xFF);
		_loc7_ = ((int32_t)(param3) & 0xFF);
		List_setU(self->_colors, List_length(AS3_NN(As3List *, self->_colors)), any_obj(LIST(param1, any_str(param2), any_num(_loc5_), any_num(((AS3_SAR((int32_t)(param4), 16)) - _loc5_)), any_num(_loc6_), any_num((((AS3_SAR((int32_t)(param4), 8) & 0xFF)) - _loc6_)), any_num(_loc7_), any_num(((((int32_t)(param4) & 0xFF)) - _loc7_)))));
		List_setU(self->overwriteProps, List_length(AS3_NN(As3List *, self->overwriteProps)), any_str(param2));
	}
}

void HexColorsPlugin_killProps(HexColorsPlugin *self, Any param1)
{
	Number _loc2_ = NAN;
	AS3_SELF(self);
	_loc2_ = (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, self->_colors))) - 1));
	while (_loc2_ > (-1)) {
		if (!any_eq(dyn_index_in(NULL, param1, dyn_index_in(NULL, List_getN(self->_colors, _loc2_), any_num(1))), ANY_UNDEF)) {
			List_spliceDrop(AS3_NN(As3List *, self->_colors), AS3_INT(_loc2_), 1, NULL);
		}
		_loc2_--;
	}
	SUPER(TweenPlugin_killProps((TweenPlugin *)self, param1));
}

void HexColorsPlugin_set_changeFactor(HexColorsPlugin *self, Number param1)
{
	As3List *_loc3_ = NULL;
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc2_ = (int32_t)(List_length(AS3_NN(As3List *, self->_colors)));
	while (--_loc2_ > (-1)) {
		_loc3_ = ((As3List *)List_getObj(self->_colors, _loc2_));
		dyn_index_set_in(NULL, List_get(_loc3_, 0), List_get(_loc3_, 1), any_num(((((int32_t)((uint32_t)(AS3_INT(any_to_num(any_add(List_get(_loc3_, 2), any_num((param1 * List_getNum(_loc3_, 3))))))) << (16 & 31))) | ((int32_t)((uint32_t)(AS3_INT(any_to_num(any_add(List_get(_loc3_, 4), any_num((param1 * List_getNum(_loc3_, 5))))))) << (8 & 31)))) | AS3_INT(any_to_num(any_add(List_get(_loc3_, 6), any_num((param1 * List_getNum(_loc3_, 7)))))))));
	}
}

void HexColorsPlugin_static_init(void)
{
}
