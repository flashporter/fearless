/* com/greensock/plugins/TintPlugin.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

Number TintPlugin_API = 1;
As3List *TintPlugin__props;

static const GameVT TintPlugin_gvt = {
	.TweenPlugin_onInitTween = (void *)TintPlugin_onInitTween,
	.TweenPlugin_killProps = (void *)TweenPlugin_killProps,
	.TweenPlugin_set_changeFactor = (void *)TintPlugin_set_changeFactor,
};
static const As3GcRef TintPlugin_gcRefs[] = {
	{(uint16_t)offsetof(TintPlugin, propName), 0},
	{(uint16_t)offsetof(TintPlugin, overwriteProps), 0},
	{(uint16_t)offsetof(TintPlugin, onInitAllProps), 1},
	{(uint16_t)offsetof(TintPlugin, onComplete), 1},
	{(uint16_t)offsetof(TintPlugin, onEnable), 1},
	{(uint16_t)offsetof(TintPlugin, onDisable), 1},
	{(uint16_t)offsetof(TintPlugin, _tweens), 0},
	{(uint16_t)offsetof(TintPlugin, _transform), 0},
};
const As3Class TintPlugin_class = {
	"TintPlugin", &TweenPlugin_class, (void *(*)(void))TintPlugin_new,
	.gvt = &TintPlugin_gvt,
	.gcRefs = TintPlugin_gcRefs,
	.gcRefCount = 8,
	.qualified = "com.greensock.plugins::TintPlugin",
};

TintPlugin *TintPlugin_new(void)
{
	if (!TintPlugin_inited)
		TintPlugin_static_init();
	TintPlugin *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TintPlugin_class;
	self->priority = 0;
	AS3_STORE_WB_ANY(self->onInitAllProps, ANY_NULL);
	AS3_STORE_WB_ANY(self->onComplete, ANY_NULL);
	AS3_STORE_WB_ANY(self->onEnable, ANY_NULL);
	AS3_STORE_WB_ANY(self->onDisable, ANY_NULL);
	self->_changeFactor = 0;
	TintPlugin_ctor(self);
	return self;
}

void TintPlugin_ctor(TintPlugin *self)
{
	SUPER(TweenPlugin_ctor((TweenPlugin *)self));
	AS3_STORE_FIELD(const char *, self, self->propName, "tint");
	AS3_STORE_FIELD(As3List *, self, self->overwriteProps, LIST(any_str("tint")));
}

bool TintPlugin_onInitTween(TintPlugin *self, Any param1, Any param2, TweenLite *param3)
{
	ColorTransform *_loc4_ = NULL;
	ColorTransform *_loc5_ = NULL;
	ColorTransform *_t1;
	TintPlugin *_t2;
	AS3_SELF(self);
	if (!(as3_is(any_to_inst(param1), &DisplayObject_class))) {
		return false;
	}
	_loc4_ = as3_copy((ColorTransform[]){{1, 1, 1, 1, 0, 0, 0, 0}}, sizeof(ColorTransform));
	if (!any_is_null(param2) && !any_eq(dyn_get_site(&_dx1, NULL, AS3_NN(TweenLite *, param3)->vars, "removeTint"), any_bool(true))) {
		_t1 = _loc4_, ColorTransform_set_color(_t1, AS3_UINT(any_to_num(param2)));
	}
	_t2 = self, AS3_STORE_FIELD(Transform *, AS3_NN(TintPlugin *, _t2), AS3_NN(TintPlugin *, _t2)->_transform, DisplayObject_get_transform(((DisplayObject *)any_cast(param1, &DisplayObject_class))));
	_loc5_ = Transform_get_colorTransform(self->_transform);
	_loc4_->alphaMultiplier = _loc5_->alphaMultiplier;
	_loc4_->alphaOffset = _loc5_->alphaOffset;
	TintPlugin_init((TintPlugin *)self, _loc5_, _loc4_);
	return true;
	return false;
}

void TintPlugin_init(TintPlugin *self, ColorTransform *param1, ColorTransform *param2)
{
	const char *_loc4_ = NULL;
	Number _loc3_ = NAN;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	As3List *_t1;
	Number _t2;
	PropTween *_t3;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc3_ = (int32_t)(List_length(AS3_NN(As3List *, TintPlugin__props)));
	_loc5_ = (int32_t)(List_length(AS3_NN(As3List *, self->_tweens)));
	while (as3_truthy(_loc3_--)) {
		_loc4_ = any_coerce_str(List_getN(TintPlugin__props, _loc3_));
		if (!any_eq(dyn_index_in(NULL, any_colorTransform(param1), any_str(_loc4_)), dyn_index_in(NULL, any_colorTransform(param2), any_str(_loc4_)))) {
			_t1 = self->_tweens, _t2 = _loc6_ = _loc5_++, _t3 = PropTween_new(any_colorTransform(param1), _loc4_, any_to_num(dyn_index_in(NULL, any_colorTransform(param1), any_str(_loc4_))), (any_to_num(dyn_index_in(NULL, any_colorTransform(param2), any_str(_loc4_))) - any_to_num(dyn_index_in(NULL, any_colorTransform(param1), any_str(_loc4_)))), "tint", false, NULL, 0), List_setN(_t1, _t2, any_obj(_t3));
		}
	}
}

void TintPlugin_set_changeFactor(TintPlugin *self, Number param1)
{
	ColorTransform *_loc2_ = NULL;
	PropTween *_loc3_ = NULL;
	int32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = NULL;
	_loc4_ = 0;
	if (self->_transform != NULL) {
		_loc2_ = Transform_get_colorTransform(self->_transform);
		_loc4_ = (int32_t)(List_length(AS3_NN(As3List *, self->_tweens)));
		while (--_loc4_ > (-1)) {
			_loc3_ = AS3_ITEM_TO(PropTween *, List_get(self->_tweens, _loc4_), List_getObj(self->_tweens, _loc4_), &PropTween_class);
			dyn_index_set_in(NULL, any_colorTransform(_loc2_), any_str(AS3_NN(PropTween *, _loc3_)->property), any_num((AS3_NN(PropTween *, _loc3_)->start + (AS3_NN(PropTween *, _loc3_)->change * param1))));
		}
		Transform_set_colorTransform(self->_transform, _loc2_);
	}
}

bool TintPlugin_inited;
void TintPlugin_static_init(void)
{
	if (TintPlugin_inited)
		return;
	TintPlugin_inited = true;
	TintPlugin__props = LIST(any_str("redMultiplier"), any_str("greenMultiplier"), any_str("blueMultiplier"), any_str("alphaMultiplier"), any_str("redOffset"), any_str("greenOffset"), any_str("blueOffset"), any_str("alphaOffset"));
}
