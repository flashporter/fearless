/* com/greensock/plugins/ColorTransformPlugin.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */

Number ColorTransformPlugin_API = 1;

static const GameVT ColorTransformPlugin_gvt = {
	.TweenPlugin_onInitTween = (void *)ColorTransformPlugin_onInitTween,
	.TweenPlugin_killProps = (void *)TweenPlugin_killProps,
	.TweenPlugin_set_changeFactor = (void *)TintPlugin_set_changeFactor,
};
static const As3GcRef ColorTransformPlugin_gcRefs[] = {
	{(uint16_t)offsetof(ColorTransformPlugin, propName), 0},
	{(uint16_t)offsetof(ColorTransformPlugin, overwriteProps), 0},
	{(uint16_t)offsetof(ColorTransformPlugin, onInitAllProps), 1},
	{(uint16_t)offsetof(ColorTransformPlugin, onComplete), 1},
	{(uint16_t)offsetof(ColorTransformPlugin, onEnable), 1},
	{(uint16_t)offsetof(ColorTransformPlugin, onDisable), 1},
	{(uint16_t)offsetof(ColorTransformPlugin, _tweens), 0},
	{(uint16_t)offsetof(ColorTransformPlugin, _transform), 0},
};
const As3Class ColorTransformPlugin_class = {
	"ColorTransformPlugin", &TintPlugin_class, (void *(*)(void))ColorTransformPlugin_new,
	.gvt = &ColorTransformPlugin_gvt,
	.gcRefs = ColorTransformPlugin_gcRefs,
	.gcRefCount = 8,
	.qualified = "com.greensock.plugins::ColorTransformPlugin",
};

ColorTransformPlugin *ColorTransformPlugin_new(void)
{
	if (!ColorTransformPlugin_inited)
		ColorTransformPlugin_static_init();
	ColorTransformPlugin *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ColorTransformPlugin_class;
	self->priority = 0;
	AS3_STORE_WB_ANY(self->onInitAllProps, ANY_NULL);
	AS3_STORE_WB_ANY(self->onComplete, ANY_NULL);
	AS3_STORE_WB_ANY(self->onEnable, ANY_NULL);
	AS3_STORE_WB_ANY(self->onDisable, ANY_NULL);
	self->_changeFactor = 0;
	ColorTransformPlugin_ctor(self);
	return self;
}

void ColorTransformPlugin_ctor(ColorTransformPlugin *self)
{
	SUPER(TintPlugin_ctor((TintPlugin *)self));
	AS3_STORE_FIELD(const char *, self, self->propName, "colorTransform");
}

bool ColorTransformPlugin_onInitTween(ColorTransformPlugin *self, Any param1, Any param2, TweenLite *param3)
{
	ColorTransform *_loc4_ = NULL;
	const char *_loc6_ = NULL;
	Number _loc7_ = NAN;
	ColorTransform *_loc5_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	ColorTransform *_t2;
	ColorTransform *_t3;
	ColorTransform *_t4;
	ColorTransform *_t5;
	ColorTransform *_t6;
	ColorTransform *_t7;
	ColorTransform *_t8;
	ColorTransform *_t9;
	ColorTransform *_t10;
	ColorTransform *_t11;
	ColorTransform *_t12;
	ColorTransform *_t13;
	ColorTransform *_t14;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc6_ = NULL;
	_loc7_ = NAN;
	_loc5_ = as3_copy((ColorTransform[]){{1, 1, 1, 1, 0, 0, 0, 0}}, sizeof(ColorTransform));
	if (as3_is(any_to_inst(param1), &DisplayObject_class)) {
		AS3_STORE_FIELD(Transform *, self, self->_transform, DisplayObject_get_transform(((DisplayObject *)any_cast(param1, &DisplayObject_class))));
		_loc4_ = Transform_get_colorTransform(self->_transform);
	} else {
		if (!((((ColorTransform *)any_as_ColorTransform(param1)) != NULL))) {
			return false;
		}
		_loc4_ = ((ColorTransform *)any_as_ColorTransform(param1));
	}
	ColorTransform_concat((ColorTransform *)_loc5_, (const ColorTransform *)_loc4_);
	for (_o1 = param2, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc6_ = any_coerce_str(List_get(_l1, _i1));
		if (as3_streq(_loc6_, "tint") || as3_streq(_loc6_, "color")) {
			if (!any_is_null(dyn_index_in(NULL, param2, any_str(_loc6_)))) {
				_t2 = _loc5_, ColorTransform_set_color(_t2, AS3_UINT(AS3_INT(any_to_num(dyn_index_in(NULL, param2, any_str(_loc6_))))));
			}
		} else if (!(((as3_streq(_loc6_, "tintAmount") || as3_streq(_loc6_, "exposure")) || as3_streq(_loc6_, "brightness")))) {
			dyn_index_set_in(NULL, any_colorTransform(_loc5_), any_str(_loc6_), dyn_index_in(NULL, param2, any_str(_loc6_)));
		}
	}
	if (!(isnan((Number)(any_to_num(dyn_get_site(&_dx1, NULL, param2, "tintAmount")))))) {
		_loc7_ = ((Number)(any_to_num(dyn_get_site(&_dx2, NULL, param2, "tintAmount"))) / ((1 - ((Number)(((_loc5_->redMultiplier + _loc5_->greenMultiplier) + _loc5_->blueMultiplier)) / 3))));
		_loc5_->redOffset *= _loc7_;
		_loc5_->greenOffset *= _loc7_;
		_loc5_->blueOffset *= _loc7_;
		_t3 = _loc5_, _t3->redMultiplier = ((_t4 = _loc5_, _t4->greenMultiplier = (_loc5_->blueMultiplier = (1 - any_to_num(dyn_get_site(&_dx3, NULL, param2, "tintAmount"))))));
	} else if (!(isnan((Number)(any_to_num(dyn_get_site(&_dx4, NULL, param2, "exposure")))))) {
		_t5 = _loc5_, _t5->redOffset = ((_t6 = _loc5_, _t6->greenOffset = (_loc5_->blueOffset = (255 * ((any_to_num(dyn_get_site(&_dx5, NULL, param2, "exposure")) - 1))))));
		_t7 = _loc5_, _t7->redMultiplier = ((_t8 = _loc5_, _t8->greenMultiplier = (_loc5_->blueMultiplier = 1)));
	} else if (!(isnan((Number)(any_to_num(dyn_get_site(&_dx6, NULL, param2, "brightness")))))) {
		_t9 = _loc5_, _t9->redOffset = ((_t10 = _loc5_, _t10->greenOffset = ((_t11 = _loc5_, _t11->blueOffset = Math_max(0, (((any_to_num(dyn_get_site(&_dx7, NULL, param2, "brightness")) - 1)) * 255))))));
		_t12 = _loc5_, _t12->redMultiplier = ((_t13 = _loc5_, _t13->greenMultiplier = ((_t14 = _loc5_, _t14->blueMultiplier = (1 - Math_abs((any_to_num(dyn_get_site(&_dx8, NULL, param2, "brightness")) - 1)))))));
	}
	TintPlugin_init((TintPlugin *)self, _loc4_, _loc5_);
	return true;
	return false;
}

bool ColorTransformPlugin_inited;
void ColorTransformPlugin_static_init(void)
{
	if (ColorTransformPlugin_inited)
		return;
	ColorTransformPlugin_inited = true;
	TintPlugin_static_init();
}
