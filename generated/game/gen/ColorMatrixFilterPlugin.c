/* com/greensock/plugins/ColorMatrixFilterPlugin.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */
static As3DynSite _dx14; /* a dynamic access's site */
static As3DynSite _dx15; /* a dynamic access's site */

Number ColorMatrixFilterPlugin_API = 1;
As3List *ColorMatrixFilterPlugin__propNames;
As3List *ColorMatrixFilterPlugin__idMatrix;
Number ColorMatrixFilterPlugin__lumR = 0.212671;
Number ColorMatrixFilterPlugin__lumG = 0.71516;
Number ColorMatrixFilterPlugin__lumB = 0.072169;

static const GameVT ColorMatrixFilterPlugin_gvt = {
	.TweenPlugin_onInitTween = (void *)ColorMatrixFilterPlugin_onInitTween,
	.TweenPlugin_killProps = (void *)TweenPlugin_killProps,
	.TweenPlugin_set_changeFactor = (void *)ColorMatrixFilterPlugin_set_changeFactor,
};
static const As3GcRef ColorMatrixFilterPlugin_gcRefs[] = {
	{(uint16_t)offsetof(ColorMatrixFilterPlugin, propName), 0},
	{(uint16_t)offsetof(ColorMatrixFilterPlugin, overwriteProps), 0},
	{(uint16_t)offsetof(ColorMatrixFilterPlugin, onInitAllProps), 1},
	{(uint16_t)offsetof(ColorMatrixFilterPlugin, onComplete), 1},
	{(uint16_t)offsetof(ColorMatrixFilterPlugin, onEnable), 1},
	{(uint16_t)offsetof(ColorMatrixFilterPlugin, onDisable), 1},
	{(uint16_t)offsetof(ColorMatrixFilterPlugin, _tweens), 0},
	{(uint16_t)offsetof(ColorMatrixFilterPlugin, _target), 1},
	{(uint16_t)offsetof(ColorMatrixFilterPlugin, _type), 0},
	{(uint16_t)offsetof(ColorMatrixFilterPlugin, _filter), 0},
	{(uint16_t)offsetof(ColorMatrixFilterPlugin, _matrix), 0},
	{(uint16_t)offsetof(ColorMatrixFilterPlugin, _matrixTween), 0},
};
const As3Class ColorMatrixFilterPlugin_class = {
	"ColorMatrixFilterPlugin", &FilterPlugin_class, (void *(*)(void))ColorMatrixFilterPlugin_new,
	.gvt = &ColorMatrixFilterPlugin_gvt,
	.gcRefs = ColorMatrixFilterPlugin_gcRefs,
	.gcRefCount = 12,
};

ColorMatrixFilterPlugin *ColorMatrixFilterPlugin_new(void)
{
	if (!ColorMatrixFilterPlugin_inited)
		ColorMatrixFilterPlugin_static_init();
	ColorMatrixFilterPlugin *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ColorMatrixFilterPlugin_class;
	self->priority = 0;
	AS3_STORE_WB_ANY(self->onInitAllProps, ANY_NULL);
	AS3_STORE_WB_ANY(self->onComplete, ANY_NULL);
	AS3_STORE_WB_ANY(self->onEnable, ANY_NULL);
	AS3_STORE_WB_ANY(self->onDisable, ANY_NULL);
	self->_changeFactor = 0;
	AS3_STORE_WB_ANY(self->_target, ANY_NULL);
	ColorMatrixFilterPlugin_ctor(self);
	return self;
}

void ColorMatrixFilterPlugin_ctor(ColorMatrixFilterPlugin *self)
{
	SUPER(FilterPlugin_ctor((FilterPlugin *)self));
	AS3_STORE_FIELD(const char *, self, self->propName, "colorMatrixFilter");
	AS3_STORE_FIELD(As3List *, self, self->overwriteProps, LIST(any_str("colorMatrixFilter")));
}

As3List *ColorMatrixFilterPlugin_colorize(As3List *param1, Number param2, Number param3)
{
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	As3List *_loc8_ = NULL;
	if (isnan((Number)param2)) {
		return param1;
	}
	if (isnan((Number)param3)) {
		param3 = 1;
	}
	_loc4_ = ((Number)((AS3_SAR(AS3_INT(param2), 16) & 0xFF)) / 255);
	_loc5_ = ((Number)((AS3_SAR(AS3_INT(param2), 8) & 0xFF)) / 255);
	_loc6_ = ((Number)((AS3_INT(param2) & 0xFF)) / 255);
	_loc7_ = (1 - param3);
	_loc8_ = LIST(any_num((_loc7_ + ((param3 * _loc4_) * ColorMatrixFilterPlugin__lumR))), any_num(((param3 * _loc4_) * ColorMatrixFilterPlugin__lumG)), any_num(((param3 * _loc4_) * ColorMatrixFilterPlugin__lumB)), any_num(0), any_num(0), any_num(((param3 * _loc5_) * ColorMatrixFilterPlugin__lumR)), any_num((_loc7_ + ((param3 * _loc5_) * ColorMatrixFilterPlugin__lumG))), any_num(((param3 * _loc5_) * ColorMatrixFilterPlugin__lumB)), any_num(0), any_num(0), any_num(((param3 * _loc6_) * ColorMatrixFilterPlugin__lumR)), any_num(((param3 * _loc6_) * ColorMatrixFilterPlugin__lumG)), any_num((_loc7_ + ((param3 * _loc6_) * ColorMatrixFilterPlugin__lumB))), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(1), any_num(0));
	return ColorMatrixFilterPlugin_applyMatrix(_loc8_, param1);
	return NULL;
}

As3List *ColorMatrixFilterPlugin_setThreshold(As3List *param1, Number param2)
{
	As3List *_loc3_ = NULL;
	if (isnan((Number)param2)) {
		return param1;
	}
	_loc3_ = LIST(any_num((ColorMatrixFilterPlugin__lumR * 256)), any_num((ColorMatrixFilterPlugin__lumG * 256)), any_num((ColorMatrixFilterPlugin__lumB * 256)), any_num(0), any_num(((-256) * param2)), any_num((ColorMatrixFilterPlugin__lumR * 256)), any_num((ColorMatrixFilterPlugin__lumG * 256)), any_num((ColorMatrixFilterPlugin__lumB * 256)), any_num(0), any_num(((-256) * param2)), any_num((ColorMatrixFilterPlugin__lumR * 256)), any_num((ColorMatrixFilterPlugin__lumG * 256)), any_num((ColorMatrixFilterPlugin__lumB * 256)), any_num(0), any_num(((-256) * param2)), any_num(0), any_num(0), any_num(0), any_num(1), any_num(0));
	return ColorMatrixFilterPlugin_applyMatrix(_loc3_, param1);
	return NULL;
}

As3List *ColorMatrixFilterPlugin_setHue(As3List *param1, Number param2)
{
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	As3List *_loc5_ = NULL;
	if (isnan((Number)param2)) {
		return param1;
	}
	param2 *= ((Number)Math_PI / 180);
	_loc3_ = cos(param2);
	_loc4_ = sin(param2);
	_loc5_ = LIST(any_num(((ColorMatrixFilterPlugin__lumR + (_loc3_ * ((1 - ColorMatrixFilterPlugin__lumR)))) + (_loc4_ * (-ColorMatrixFilterPlugin__lumR)))), any_num(((ColorMatrixFilterPlugin__lumG + (_loc3_ * (-ColorMatrixFilterPlugin__lumG))) + (_loc4_ * (-ColorMatrixFilterPlugin__lumG)))), any_num(((ColorMatrixFilterPlugin__lumB + (_loc3_ * (-ColorMatrixFilterPlugin__lumB))) + (_loc4_ * ((1 - ColorMatrixFilterPlugin__lumB))))), any_num(0), any_num(0), any_num(((ColorMatrixFilterPlugin__lumR + (_loc3_ * (-ColorMatrixFilterPlugin__lumR))) + (_loc4_ * 0.143))), any_num(((ColorMatrixFilterPlugin__lumG + (_loc3_ * ((1 - ColorMatrixFilterPlugin__lumG)))) + (_loc4_ * 0.14))), any_num(((ColorMatrixFilterPlugin__lumB + (_loc3_ * (-ColorMatrixFilterPlugin__lumB))) + (_loc4_ * (-0.283)))), any_num(0), any_num(0), any_num(((ColorMatrixFilterPlugin__lumR + (_loc3_ * (-ColorMatrixFilterPlugin__lumR))) + (_loc4_ * (-((1 - ColorMatrixFilterPlugin__lumR)))))), any_num(((ColorMatrixFilterPlugin__lumG + (_loc3_ * (-ColorMatrixFilterPlugin__lumG))) + (_loc4_ * ColorMatrixFilterPlugin__lumG))), any_num(((ColorMatrixFilterPlugin__lumB + (_loc3_ * ((1 - ColorMatrixFilterPlugin__lumB)))) + (_loc4_ * ColorMatrixFilterPlugin__lumB))), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(1), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(1));
	return ColorMatrixFilterPlugin_applyMatrix(_loc5_, param1);
	return NULL;
}

As3List *ColorMatrixFilterPlugin_setBrightness(As3List *param1, Number param2)
{
	if (isnan((Number)param2)) {
		return param1;
	}
	param2 = ((param2 * 100) - 100);
	return ColorMatrixFilterPlugin_applyMatrix(LIST(any_num(1), any_num(0), any_num(0), any_num(0), any_num(param2), any_num(0), any_num(1), any_num(0), any_num(0), any_num(param2), any_num(0), any_num(0), any_num(1), any_num(0), any_num(param2), any_num(0), any_num(0), any_num(0), any_num(1), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(1)), param1);
	return NULL;
}

As3List *ColorMatrixFilterPlugin_setSaturation(As3List *param1, Number param2)
{
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	As3List *_loc7_ = NULL;
	if (isnan((Number)param2)) {
		return param1;
	}
	_loc3_ = (1 - param2);
	_loc4_ = (_loc3_ * ColorMatrixFilterPlugin__lumR);
	_loc5_ = (_loc3_ * ColorMatrixFilterPlugin__lumG);
	_loc6_ = (_loc3_ * ColorMatrixFilterPlugin__lumB);
	_loc7_ = LIST(any_num((_loc4_ + param2)), any_num(_loc5_), any_num(_loc6_), any_num(0), any_num(0), any_num(_loc4_), any_num((_loc5_ + param2)), any_num(_loc6_), any_num(0), any_num(0), any_num(_loc4_), any_num(_loc5_), any_num((_loc6_ + param2)), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(1), any_num(0));
	return ColorMatrixFilterPlugin_applyMatrix(_loc7_, param1);
	return NULL;
}

As3List *ColorMatrixFilterPlugin_setContrast(As3List *param1, Number param2)
{
	As3List *_loc3_ = NULL;
	if (isnan((Number)param2)) {
		return param1;
	}
	param2 += 0.01;
	_loc3_ = LIST(any_num(param2), any_num(0), any_num(0), any_num(0), any_num((128 * ((1 - param2)))), any_num(0), any_num(param2), any_num(0), any_num(0), any_num((128 * ((1 - param2)))), any_num(0), any_num(0), any_num(param2), any_num(0), any_num((128 * ((1 - param2)))), any_num(0), any_num(0), any_num(0), any_num(1), any_num(0));
	return ColorMatrixFilterPlugin_applyMatrix(_loc3_, param1);
	return NULL;
}

As3List *ColorMatrixFilterPlugin_applyMatrix(As3List *param1, As3List *param2)
{
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	As3List *_loc3_ = NULL;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	_loc6_ = 0;
	_loc7_ = 0;
	if (!(as3_is((void *)param1, &As3List_class)) || !(as3_is((void *)param2, &As3List_class))) {
		return param2;
	}
	_loc3_ = List_new();
	_loc4_ = 0;
	_loc5_ = 0;
	_loc6_ = 0;
	while (_loc6_ < 4) {
		_loc7_ = 0;
		while (_loc7_ < 5) {
			if (_loc7_ == 4) {
				_loc5_ = AS3_INT(any_to_num(List_get(param1, (int32_t)(uint32_t)(((int64_t)_loc4_ + 4)))));
			} else {
				_loc5_ = 0;
			}
			List_set(_loc3_, (int32_t)(uint32_t)(((int64_t)_loc4_ + _loc7_)), any_num((((((any_to_num(List_get(param1, _loc4_)) * any_to_num(List_get(param2, _loc7_))) + (any_to_num(List_get(param1, (int32_t)(uint32_t)(((int64_t)_loc4_ + 1)))) * any_to_num(List_get(param2, (int32_t)(uint32_t)(((int64_t)_loc7_ + 5)))))) + (any_to_num(List_get(param1, (int32_t)(uint32_t)(((int64_t)_loc4_ + 2)))) * any_to_num(List_get(param2, (int32_t)(uint32_t)(((int64_t)_loc7_ + 10)))))) + (any_to_num(List_get(param1, (int32_t)(uint32_t)(((int64_t)_loc4_ + 3)))) * any_to_num(List_get(param2, (int32_t)(uint32_t)(((int64_t)_loc7_ + 15)))))) + _loc5_)));
			_loc7_ += 1;
		}
		_loc4_ += 5;
		_loc6_ += 1;
	}
	return _loc3_;
	return NULL;
}

bool ColorMatrixFilterPlugin_onInitTween(ColorMatrixFilterPlugin *self, Any param1, Any param2, TweenLite *param3)
{
	Any _loc4_ = ANY_NULL;
	As3List *_loc5_ = NULL;
	Any _t1;
	BitmapFilter *_t2;
	ColorMatrixFilterPlugin *_t3;
	ColorMatrixFilterPlugin *_t4;
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_target, param1);
	AS3_STORE_FIELD(const void *, self, self->_type, &ColorMatrixFilter_class);
	_loc4_ = param2;
	_t1 = any_obj(Dict_of(3, "remove", dyn_get_site(&_dx1, &ColorMatrixFilterPlugin_class, param2, "remove"), "index", dyn_get_site(&_dx2, &ColorMatrixFilterPlugin_class, param2, "index"), "addFilter", dyn_get_site(&_dx3, &ColorMatrixFilterPlugin_class, param2, "addFilter"))), _t2 = (BitmapFilter *)ColorMatrixFilter_new(List_slice(AS3_NN(As3List *, ColorMatrixFilterPlugin__idMatrix), 0, 16777215)), FilterPlugin_initFilter((FilterPlugin *)self, _t1, _t2, ColorMatrixFilterPlugin__propNames);
	_t3 = self, AS3_STORE_FIELD(As3List *, AS3_NN(ColorMatrixFilterPlugin *, _t3), AS3_NN(ColorMatrixFilterPlugin *, _t3)->_matrix, ColorMatrixFilter_get_matrix(((ColorMatrixFilter *)as3_cast((void *)self->_filter, &ColorMatrixFilter_class))));
	_loc5_ = List_new();
	if (!any_is_null(dyn_get_site(&_dx4, &ColorMatrixFilterPlugin_class, _loc4_, "matrix")) && as3_is(any_to_inst(dyn_get_site(&_dx5, &ColorMatrixFilterPlugin_class, _loc4_, "matrix")), &As3List_class)) {
		_loc5_ = ((As3List *)any_to_obj(dyn_get_site(&_dx6, &ColorMatrixFilterPlugin_class, _loc4_, "matrix")));
	} else {
		if (any_eq(dyn_get_site(&_dx7, &ColorMatrixFilterPlugin_class, _loc4_, "relative"), any_bool(true))) {
			_loc5_ = List_slice(AS3_NN(As3List *, self->_matrix), 0, 16777215);
		} else {
			_loc5_ = List_slice(AS3_NN(As3List *, ColorMatrixFilterPlugin__idMatrix), 0, 16777215);
		}
		_loc5_ = ColorMatrixFilterPlugin_setBrightness(_loc5_, any_to_num(dyn_get_site(&_dx8, &ColorMatrixFilterPlugin_class, _loc4_, "brightness")));
		_loc5_ = ColorMatrixFilterPlugin_setContrast(_loc5_, any_to_num(dyn_get_site(&_dx9, &ColorMatrixFilterPlugin_class, _loc4_, "contrast")));
		_loc5_ = ColorMatrixFilterPlugin_setHue(_loc5_, any_to_num(dyn_get_site(&_dx10, &ColorMatrixFilterPlugin_class, _loc4_, "hue")));
		_loc5_ = ColorMatrixFilterPlugin_setSaturation(_loc5_, any_to_num(dyn_get_site(&_dx11, &ColorMatrixFilterPlugin_class, _loc4_, "saturation")));
		_loc5_ = ColorMatrixFilterPlugin_setThreshold(_loc5_, any_to_num(dyn_get_site(&_dx12, &ColorMatrixFilterPlugin_class, _loc4_, "threshold")));
		if (!(isnan((Number)(any_to_num(dyn_get_site(&_dx13, &ColorMatrixFilterPlugin_class, _loc4_, "colorize")))))) {
			_loc5_ = ColorMatrixFilterPlugin_colorize(_loc5_, any_to_num(dyn_get_site(&_dx14, &ColorMatrixFilterPlugin_class, _loc4_, "colorize")), any_to_num(dyn_get_site(&_dx15, &ColorMatrixFilterPlugin_class, _loc4_, "amount")));
		}
	}
	_t4 = self, AS3_STORE_FIELD(EndArrayPlugin *, AS3_NN(ColorMatrixFilterPlugin *, _t4), AS3_NN(ColorMatrixFilterPlugin *, _t4)->_matrixTween, EndArrayPlugin_new());
	EndArrayPlugin_init((EndArrayPlugin *)self->_matrixTween, self->_matrix, _loc5_);
	return true;
	return false;
}

void ColorMatrixFilterPlugin_set_changeFactor(ColorMatrixFilterPlugin *self, Number param1)
{
	AS3_SELF(self);
	V_TweenPlugin_set_changeFactor(self->_matrixTween, param1);
	ColorMatrixFilter_set_matrix(((ColorMatrixFilter *)as3_cast((void *)self->_filter, &ColorMatrixFilter_class)), self->_matrix);
	FilterPlugin_set_changeFactor((FilterPlugin *)self, param1);
}

bool ColorMatrixFilterPlugin_inited;
void ColorMatrixFilterPlugin_static_init(void)
{
	if (ColorMatrixFilterPlugin_inited)
		return;
	ColorMatrixFilterPlugin_inited = true;
	ColorMatrixFilterPlugin__propNames = List_new();
	ColorMatrixFilterPlugin__idMatrix = LIST(any_num(1), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(1), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(1), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(1), any_num(0));
}
