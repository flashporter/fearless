/* com/greensock/plugins/ShortRotationPlugin.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

Number ShortRotationPlugin_API = 1;

static const GameVT ShortRotationPlugin_gvt = {
	.TweenPlugin_onInitTween = (void *)ShortRotationPlugin_onInitTween,
	.TweenPlugin_killProps = (void *)TweenPlugin_killProps,
	.TweenPlugin_set_changeFactor = (void *)TweenPlugin_set_changeFactor,
};
static const As3GcRef ShortRotationPlugin_gcRefs[] = {
	{(uint16_t)offsetof(ShortRotationPlugin, propName), 0},
	{(uint16_t)offsetof(ShortRotationPlugin, overwriteProps), 0},
	{(uint16_t)offsetof(ShortRotationPlugin, onInitAllProps), 1},
	{(uint16_t)offsetof(ShortRotationPlugin, onComplete), 1},
	{(uint16_t)offsetof(ShortRotationPlugin, onEnable), 1},
	{(uint16_t)offsetof(ShortRotationPlugin, onDisable), 1},
	{(uint16_t)offsetof(ShortRotationPlugin, _tweens), 0},
};
const As3Class ShortRotationPlugin_class = {
	"ShortRotationPlugin", &TweenPlugin_class, (void *(*)(void))ShortRotationPlugin_new,
	.gvt = &ShortRotationPlugin_gvt,
	.gcRefs = ShortRotationPlugin_gcRefs,
	.gcRefCount = 7,
	.qualified = "com.greensock.plugins::ShortRotationPlugin",
};

ShortRotationPlugin *ShortRotationPlugin_new(void)
{
	ShortRotationPlugin *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ShortRotationPlugin_class;
	self->priority = 0;
	AS3_STORE_WB_ANY(self->onInitAllProps, ANY_NULL);
	AS3_STORE_WB_ANY(self->onComplete, ANY_NULL);
	AS3_STORE_WB_ANY(self->onEnable, ANY_NULL);
	AS3_STORE_WB_ANY(self->onDisable, ANY_NULL);
	self->_changeFactor = 0;
	ShortRotationPlugin_ctor(self);
	return self;
}

void ShortRotationPlugin_ctor(ShortRotationPlugin *self)
{
	SUPER(TweenPlugin_ctor((TweenPlugin *)self));
	AS3_STORE_FIELD(const char *, self, self->propName, "shortRotation");
	AS3_STORE_FIELD(As3List *, self, self->overwriteProps, List_new());
}

bool ShortRotationPlugin_onInitTween(ShortRotationPlugin *self, Any param1, Any param2, TweenLite *param3)
{
	const char *_loc5_ = NULL;
	bool _loc4_ = false;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	Any _t2;
	const char *_t3;
	Number _t4;
	Number _t5;
	AS3_SELF(self);
	_loc5_ = NULL;
	if (as3_streq(any_typeof(param2), "number")) {
		return false;
	}
	_loc4_ = any_eq(dyn_get_site(&_dx1, NULL, param2, "useRadians"), any_bool(true));
	for (_o1 = param2, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc5_ = any_coerce_str(List_get(_l1, _i1));
		if (!as3_streq(_loc5_, "useRadians")) {
			_t2 = param1, _t3 = _loc5_, _t4 = any_to_num(dyn_index_in(NULL, param1, any_str(_loc5_))), _t5 = any_to_num((as3_streq(any_typeof(dyn_index_in(NULL, param2, any_str(_loc5_))), "number") ? any_num(any_to_num(dyn_index_in(NULL, param2, any_str(_loc5_)))) : any_add(dyn_index_in(NULL, param1, any_str(_loc5_)), any_num(any_to_num(dyn_index_in(NULL, param2, any_str(_loc5_))))))), ShortRotationPlugin_initRotation((ShortRotationPlugin *)self, _t2, _t3, _t4, _t5, _loc4_);
		}
	}
	return true;
	return false;
}

void ShortRotationPlugin_initRotation(ShortRotationPlugin *self, Any param1, const char *param2, Number param3, Number param4, bool param5)
{
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	AS3_SELF(self);
	_loc6_ = (param5 ? (Math_PI * 2) : 360);
	_loc7_ = as3_mod(((param4 - param3)), _loc6_);
	if (_loc7_ != as3_mod(_loc7_, (((Number)_loc6_ / 2)))) {
		_loc7_ = ((_loc7_ < 0) ? (_loc7_ + _loc6_) : (_loc7_ - _loc6_));
	}
	TweenPlugin_addTween((TweenPlugin *)self, param1, param2, param3, any_num((param3 + _loc7_)), param2);
	List_setU(self->overwriteProps, List_length(AS3_NN(As3List *, self->overwriteProps)), any_str(param2));
}

void ShortRotationPlugin_static_init(void)
{
}
