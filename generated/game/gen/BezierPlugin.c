/* com/greensock/plugins/BezierPlugin.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx16; /* a dynamic access's site */
static As3DynSite _dx17; /* a dynamic access's site */
static As3DynSite _dx18; /* a dynamic access's site */
static As3DynSite _dx19; /* a dynamic access's site */
static As3DynSite _dx20; /* a dynamic access's site */

Number BezierPlugin_API = 1;
Number BezierPlugin__RAD2DEG = NAN;

static const GameVT BezierPlugin_gvt = {
	.TweenPlugin_onInitTween = (void *)BezierPlugin_onInitTween,
	.TweenPlugin_killProps = (void *)BezierPlugin_killProps,
	.TweenPlugin_set_changeFactor = (void *)BezierPlugin_set_changeFactor,
};
static const As3GcRef BezierPlugin_gcRefs[] = {
	{(uint16_t)offsetof(BezierPlugin, propName), 0},
	{(uint16_t)offsetof(BezierPlugin, overwriteProps), 0},
	{(uint16_t)offsetof(BezierPlugin, onInitAllProps), 1},
	{(uint16_t)offsetof(BezierPlugin, onComplete), 1},
	{(uint16_t)offsetof(BezierPlugin, onEnable), 1},
	{(uint16_t)offsetof(BezierPlugin, onDisable), 1},
	{(uint16_t)offsetof(BezierPlugin, _tweens), 0},
	{(uint16_t)offsetof(BezierPlugin, _target), 1},
	{(uint16_t)offsetof(BezierPlugin, _orientData), 0},
	{(uint16_t)offsetof(BezierPlugin, _future), 1},
	{(uint16_t)offsetof(BezierPlugin, _beziers), 1},
};
const As3Class BezierPlugin_class = {
	"BezierPlugin", &TweenPlugin_class, (void *(*)(void))BezierPlugin_new,
	.gvt = &BezierPlugin_gvt,
	.gcRefs = BezierPlugin_gcRefs,
	.gcRefCount = 11,
	.qualified = "com.greensock.plugins::BezierPlugin",
};

BezierPlugin *BezierPlugin_new(void)
{
	if (!BezierPlugin_inited)
		BezierPlugin_static_init();
	BezierPlugin *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &BezierPlugin_class;
	self->priority = 0;
	AS3_STORE_WB_ANY(self->onInitAllProps, ANY_NULL);
	AS3_STORE_WB_ANY(self->onComplete, ANY_NULL);
	AS3_STORE_WB_ANY(self->onEnable, ANY_NULL);
	AS3_STORE_WB_ANY(self->onDisable, ANY_NULL);
	self->_changeFactor = 0;
	AS3_STORE_WB_ANY(self->_target, ANY_NULL);
	AS3_STORE_WB_ANY(self->_beziers, ANY_NULL);
	BezierPlugin_ctor(self);
	return self;
}

void BezierPlugin_ctor(BezierPlugin *self)
{
	AS3_STORE_WB_ANY(self->_future, any_obj(Dict_new()));
	SUPER(TweenPlugin_ctor((TweenPlugin *)self));
	AS3_STORE_FIELD(const char *, self, self->propName, "bezier");
	AS3_STORE_FIELD(As3List *, self, self->overwriteProps, List_new());
}

Any BezierPlugin_parseBeziers(Any param1, bool param2)
{
	int32_t _loc3_ = 0;
	As3List *_loc4_ = NULL;
	Any _loc5_ = ANY_NULL;
	const char *_loc6_ = NULL;
	Any _loc7_ = ANY_NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	Any _t2;
	const char *_t3;
	Any _t4;
	uint32_t _i5;
	As3List *_l5;
	Any _o5;
	uint32_t _d5;
	Any _t6;
	const char *_t7;
	Any _t8;
	_loc3_ = 0;
	_loc4_ = NULL;
	_loc5_ = any_obj(NULL);
	_loc6_ = NULL;
	_loc7_ = any_obj(Dict_new());
	if (param2) {
		for (_o1 = param1, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (any_key_gone(_o1, _l1, _i1, _d1)) {
				continue;
			}
			_loc6_ = any_coerce_str(List_get(_l1, _i1));
			_loc4_ = ((As3List *)any_to_obj(dyn_index_in(NULL, param1, any_str(_loc6_))));
			_t2 = _loc7_, _t3 = _loc6_, _t4 = _loc5_ = any_obj(List_new()), dyn_index_set_in(NULL, _t2, any_str(_t3), _t4);
			if ((int64_t)(List_length(AS3_NN(As3List *, _loc4_))) > (int64_t)2) {
				dyn_index_set_in(NULL, _loc5_, dyn_get_site(&_dx1, NULL, _loc5_, "length"), any_obj(LIST(List_get(_loc4_, 0), any_num((List_getNum(_loc4_, 1) - ((Number)((List_getNum(_loc4_, 2) - List_getNum(_loc4_, 0))) / 4))), List_get(_loc4_, 1))));
				_loc3_ = 1;
				while (_loc3_ < ((int64_t)(List_length(AS3_NN(As3List *, _loc4_))) - 1)) {
					dyn_index_set_in(NULL, _loc5_, dyn_get_site(&_dx2, NULL, _loc5_, "length"), any_obj(LIST(List_get(_loc4_, _loc3_), any_add(List_get(_loc4_, _loc3_), any_num(((List_getNum(_loc4_, _loc3_) - any_to_num(dyn_index_in(NULL, dyn_index_in(NULL, _loc5_, any_num(((int64_t)_loc3_ - 1))), any_num(1))))))), List_getN(_loc4_, (Number)(((int64_t)_loc3_ + 1))))));
					_loc3_ += 1;
				}
			} else {
				dyn_index_set_in(NULL, _loc5_, dyn_get_site(&_dx3, NULL, _loc5_, "length"), any_obj(LIST(List_get(_loc4_, 0), any_num(((Number)(any_to_num((any_add(List_get(_loc4_, 0), List_get(_loc4_, 1))))) / 2)), List_get(_loc4_, 1))));
			}
		}
	} else {
		for (_o5 = param1, _d5 = as3_dictDeletes, _l5 = any_keys(_o5), _i5 = 0; _l5 != NULL && _i5 < _l5->length; _i5++) {
			if (any_key_gone(_o5, _l5, _i5, _d5)) {
				continue;
			}
			_loc6_ = any_coerce_str(List_get(_l5, _i5));
			_loc4_ = ((As3List *)any_to_obj(dyn_index_in(NULL, param1, any_str(_loc6_))));
			_t6 = _loc7_, _t7 = _loc6_, _t8 = _loc5_ = any_obj(List_new()), dyn_index_set_in(NULL, _t6, any_str(_t7), _t8);
			if ((int64_t)(List_length(AS3_NN(As3List *, _loc4_))) > (int64_t)3) {
				dyn_index_set_in(NULL, _loc5_, dyn_get_site(&_dx4, NULL, _loc5_, "length"), any_obj(LIST(List_get(_loc4_, 0), List_get(_loc4_, 1), any_num(((Number)(any_to_num((any_add(List_get(_loc4_, 1), List_get(_loc4_, 2))))) / 2)))));
				_loc3_ = 2;
				while (_loc3_ < ((int64_t)(List_length(AS3_NN(As3List *, _loc4_))) - 2)) {
					dyn_index_set_in(NULL, _loc5_, dyn_get_site(&_dx5, NULL, _loc5_, "length"), any_obj(LIST(dyn_index_in(NULL, dyn_index_in(NULL, _loc5_, any_num(((int64_t)_loc3_ - 2))), any_num(2)), List_get(_loc4_, _loc3_), any_num(((Number)(any_to_num((any_add(List_get(_loc4_, _loc3_), List_getN(_loc4_, (Number)(((int64_t)_loc3_ + 1))))))) / 2)))));
					_loc3_ += 1;
				}
				dyn_index_set_in(NULL, _loc5_, dyn_get_site(&_dx7, NULL, _loc5_, "length"), any_obj(LIST(dyn_index_in(NULL, dyn_index_in(NULL, _loc5_, any_num((any_to_num(dyn_get_site(&_dx6, NULL, _loc5_, "length")) - 1))), any_num(2)), List_getN(_loc4_, (Number)(((int64_t)(List_length(AS3_NN(As3List *, _loc4_))) - 2))), List_getN(_loc4_, (Number)(((int64_t)(List_length(AS3_NN(As3List *, _loc4_))) - 1))))));
			} else if ((int64_t)(List_length(AS3_NN(As3List *, _loc4_))) == (int64_t)3) {
				dyn_index_set_in(NULL, _loc5_, dyn_get_site(&_dx8, NULL, _loc5_, "length"), any_obj(LIST(List_get(_loc4_, 0), List_get(_loc4_, 1), List_get(_loc4_, 2))));
			} else if ((int64_t)(List_length(AS3_NN(As3List *, _loc4_))) == (int64_t)2) {
				dyn_index_set_in(NULL, _loc5_, dyn_get_site(&_dx9, NULL, _loc5_, "length"), any_obj(LIST(List_get(_loc4_, 0), any_num(((Number)(any_to_num((any_add(List_get(_loc4_, 0), List_get(_loc4_, 1))))) / 2)), List_get(_loc4_, 1))));
			}
		}
	}
	return _loc7_;
	return ANY_NULL;
}

bool BezierPlugin_onInitTween(BezierPlugin *self, Any param1, Any param2, TweenLite *param3)
{
	AS3_SELF(self);
	if (!(as3_is(any_to_inst(param2), &As3List_class))) {
		return false;
	}
	BezierPlugin_init((BezierPlugin *)self, param3, (As3List *)as3_as(any_to_inst(param2), &As3List_class), false);
	return true;
	return false;
}

void BezierPlugin_init(BezierPlugin *self, TweenLite *param1, As3List *param2, bool param3)
{
	int32_t _loc6_ = 0;
	const char *_loc7_ = NULL;
	Any _loc8_ = ANY_NULL;
	Any _loc4_ = ANY_NULL;
	Any _loc5_ = ANY_NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	uint32_t _i2;
	As3List *_l2;
	Any _o2;
	uint32_t _d2;
	BezierPlugin *_t3;
	AS3_SELF(self);
	_loc6_ = 0;
	_loc7_ = NULL;
	_loc8_ = any_obj(NULL);
	AS3_STORE_WB_ANY(self->_target, AS3_NN(TweenLite *, param1)->target);
	_loc4_ = (any_eq(dyn_get_site(&_dx10, NULL, AS3_NN(TweenLite *, param1)->vars, "isTV"), any_bool(true)) ? dyn_get_site(&_dx11, NULL, AS3_NN(TweenLite *, param1)->vars, "exposedVars") : AS3_NN(TweenLite *, param1)->vars);
	if (any_eq(dyn_get_site(&_dx12, NULL, _loc4_, "orientToBezier"), any_bool(true))) {
		AS3_STORE_FIELD(As3List *, self, self->_orientData, LIST(any_obj(LIST(any_str("x"), any_str("y"), any_str("rotation"), any_num(0), any_num(0.01)))));
		self->_orient = true;
	} else if (as3_is(any_to_inst(dyn_get_site(&_dx13, NULL, _loc4_, "orientToBezier")), &As3List_class)) {
		AS3_STORE_FIELD(As3List *, self, self->_orientData, ((As3List *)any_to_obj(dyn_get_site(&_dx14, NULL, _loc4_, "orientToBezier"))));
		self->_orient = true;
	}
	_loc5_ = any_obj(Dict_new());
	_loc6_ = 0;
	while ((int64_t)_loc6_ < (int64_t)(List_length(AS3_NN(As3List *, param2)))) {
		for (_o1 = List_get(param2, _loc6_), _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (any_key_gone(_o1, _l1, _i1, _d1)) {
				continue;
			}
			_loc7_ = any_coerce_str(List_get(_l1, _i1));
			if (any_eq(dyn_index_in(NULL, _loc5_, any_str(_loc7_)), ANY_UNDEF)) {
				dyn_index_set_in(NULL, _loc5_, any_str(_loc7_), any_obj(LIST(dyn_index_in(NULL, AS3_NN(TweenLite *, param1)->target, any_str(_loc7_)))));
			}
			if (as3_streq(any_typeof(dyn_index_in(NULL, List_get(param2, _loc6_), any_str(_loc7_))), "number")) {
				dyn_callv_site(&_dx15, NULL, dyn_index_in(NULL, _loc5_, any_str(_loc7_)), "push", 1, (Any[]){dyn_index_in(NULL, List_get(param2, _loc6_), any_str(_loc7_))});
			} else {
				dyn_callv_site(&_dx16, NULL, dyn_index_in(NULL, _loc5_, any_str(_loc7_)), "push", 1, (Any[]){any_add(dyn_index_in(NULL, AS3_NN(TweenLite *, param1)->target, any_str(_loc7_)), any_num(any_to_num(dyn_index_in(NULL, List_get(param2, _loc6_), any_str(_loc7_)))))});
			}
		}
		_loc6_ += 1;
	}
	for (_o2 = _loc5_, _d2 = as3_dictDeletes, _l2 = any_keys(_o2), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (any_key_gone(_o2, _l2, _i2, _d2)) {
			continue;
		}
		_loc7_ = any_coerce_str(List_get(_l2, _i2));
		List_setU(self->overwriteProps, List_length(AS3_NN(As3List *, self->overwriteProps)), any_str(_loc7_));
		if (!any_eq(dyn_index_in(NULL, _loc4_, any_str(_loc7_)), ANY_UNDEF)) {
			if (as3_streq(any_typeof(dyn_index_in(NULL, _loc4_, any_str(_loc7_))), "number")) {
				dyn_callv_site(&_dx17, NULL, dyn_index_in(NULL, _loc5_, any_str(_loc7_)), "push", 1, (Any[]){dyn_index_in(NULL, _loc4_, any_str(_loc7_))});
			} else {
				dyn_callv_site(&_dx18, NULL, dyn_index_in(NULL, _loc5_, any_str(_loc7_)), "push", 1, (Any[]){any_add(dyn_index_in(NULL, AS3_NN(TweenLite *, param1)->target, any_str(_loc7_)), any_num(any_to_num(dyn_index_in(NULL, _loc4_, any_str(_loc7_)))))});
			}
			_loc8_ = any_obj(Dict_new());
			dyn_index_set_in(NULL, _loc8_, any_str(_loc7_), any_bool(true));
			TweenLite_killVars((TweenLite *)param1, _loc8_, false);
			dyn_delete(_loc4_, any_str(_loc7_));
		}
	}
	_t3 = self, AS3_STORE_WB_ANY(AS3_NN(BezierPlugin *, _t3)->_beziers, BezierPlugin_parseBeziers(_loc5_, param3));
}

void BezierPlugin_killProps(BezierPlugin *self, Any param1)
{
	const char *_loc2_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	_loc2_ = NULL;
	for (_o1 = self->_beziers, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc2_ = any_coerce_str(List_get(_l1, _i1));
		if (dyn_has_in(AS3_SCOPE_PUBLIC, param1, any_str(_loc2_))) {
			dyn_delete(self->_beziers, any_str(_loc2_));
		}
	}
	SUPER(TweenPlugin_killProps((TweenPlugin *)self, param1));
}

void BezierPlugin_set_changeFactor(BezierPlugin *self, Number param1)
{
	Number _loc2_ = NAN;
	const char *_loc3_ = NULL;
	Any _loc4_ = ANY_NULL;
	Number _loc5_ = NAN;
	int32_t _loc6_ = 0;
	Number _loc7_ = NAN;
	Any _loc8_ = ANY_NULL;
	Number _loc9_ = NAN;
	Number _loc10_ = NAN;
	As3List *_loc11_ = NULL;
	Number _loc12_ = NAN;
	Any _loc13_ = ANY_NULL;
	bool _loc14_ = false;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	uint32_t _i2;
	As3List *_l2;
	Any _o2;
	uint32_t _d2;
	Any _t3;
	Number _t4;
	Any _t5;
	Any _t6;
	Number _t7;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = NULL;
	_loc4_ = any_obj(NULL);
	_loc5_ = NAN;
	_loc6_ = 0;
	_loc7_ = NAN;
	_loc8_ = any_obj(NULL);
	_loc9_ = NAN;
	_loc10_ = NAN;
	_loc11_ = NULL;
	_loc12_ = NAN;
	_loc13_ = any_obj(NULL);
	_loc14_ = false;
	self->_changeFactor = param1;
	if (param1 == 1) {
		for (_o1 = self->_beziers, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (any_key_gone(_o1, _l1, _i1, _d1)) {
				continue;
			}
			_loc3_ = any_coerce_str(List_get(_l1, _i1));
			_loc2_ = AS3_INT((any_to_num(dyn_get_site(&_dx19, NULL, dyn_index_in(NULL, self->_beziers, any_str(_loc3_)), "length")) - 1));
			dyn_index_set_in(NULL, self->_target, any_str(_loc3_), dyn_index_in(NULL, dyn_index_in(NULL, dyn_index_in(NULL, self->_beziers, any_str(_loc3_)), any_num(_loc2_)), any_num(2)));
		}
	} else {
		for (_o2 = self->_beziers, _d2 = as3_dictDeletes, _l2 = any_keys(_o2), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
			if (any_key_gone(_o2, _l2, _i2, _d2)) {
				continue;
			}
			_loc3_ = any_coerce_str(List_get(_l2, _i2));
			_loc6_ = AS3_INT(any_to_num(dyn_get_site(&_dx20, NULL, dyn_index_in(NULL, self->_beziers, any_str(_loc3_)), "length")));
			if (param1 < 0) {
				_loc2_ = 0;
			} else if (param1 >= 1) {
				_loc2_ = (int32_t)(uint32_t)(((int64_t)_loc6_ - 1));
			} else {
				_loc2_ = AS3_SAR(AS3_INT((_loc6_ * param1)), 0);
			}
			_loc5_ = (((param1 - (_loc2_ * (((Number)1 / _loc6_))))) * _loc6_);
			_loc4_ = dyn_index_in(NULL, dyn_index_in(NULL, self->_beziers, any_str(_loc3_)), any_num(_loc2_));
			if (self->round_) {
				_loc7_ = any_to_num(any_add(dyn_index_in(NULL, _loc4_, any_num(0)), any_num((_loc5_ * ((((2 * ((1 - _loc5_))) * ((any_to_num(dyn_index_in(NULL, _loc4_, any_num(1))) - any_to_num(dyn_index_in(NULL, _loc4_, any_num(0)))))) + (_loc5_ * ((any_to_num(dyn_index_in(NULL, _loc4_, any_num(2))) - any_to_num(dyn_index_in(NULL, _loc4_, any_num(0))))))))))));
				if (_loc7_ > 0) {
					dyn_index_set_in(NULL, self->_target, any_str(_loc3_), any_num(AS3_SAR(AS3_INT((_loc7_ + 0.5)), 0)));
				} else {
					dyn_index_set_in(NULL, self->_target, any_str(_loc3_), any_num(AS3_SAR(AS3_INT((_loc7_ - 0.5)), 0)));
				}
			} else {
				dyn_index_set_in(NULL, self->_target, any_str(_loc3_), any_add(dyn_index_in(NULL, _loc4_, any_num(0)), any_num((_loc5_ * ((((2 * ((1 - _loc5_))) * ((any_to_num(dyn_index_in(NULL, _loc4_, any_num(1))) - any_to_num(dyn_index_in(NULL, _loc4_, any_num(0)))))) + (_loc5_ * ((any_to_num(dyn_index_in(NULL, _loc4_, any_num(2))) - any_to_num(dyn_index_in(NULL, _loc4_, any_num(0))))))))))));
			}
		}
	}
	if (self->_orient) {
		_loc2_ = (int32_t)(List_length(AS3_NN(As3List *, self->_orientData)));
		_loc8_ = any_obj(Dict_new());
		while (as3_truthy(_loc2_--)) {
			_loc11_ = ((As3List *)any_to_obj(List_getN(self->_orientData, _loc2_)));
			dyn_index_set_in(NULL, _loc8_, List_get(_loc11_, 0), dyn_index_in(NULL, self->_target, List_get(_loc11_, 0)));
			dyn_index_set_in(NULL, _loc8_, List_get(_loc11_, 1), dyn_index_in(NULL, self->_target, List_get(_loc11_, 1)));
		}
		_loc13_ = self->_target;
		_loc14_ = self->round_;
		AS3_STORE_WB_ANY(self->_target, self->_future);
		self->round_ = false;
		self->_orient = false;
		_loc2_ = (int32_t)(List_length(AS3_NN(As3List *, self->_orientData)));
		while (as3_truthy(_loc2_--)) {
			_loc11_ = ((As3List *)any_to_obj(List_getN(self->_orientData, _loc2_)));
			V_TweenPlugin_set_changeFactor(self, any_to_num(any_add(any_num(param1), (((_t3 = List_get(_loc11_, 4)), any_to_bool(_t3) ? _t3 : any_num(0.01))))));
			_loc12_ = ((_t4 = List_getNum(_loc11_, 3)), as3_truthy(_t4) ? _t4 : 0);
			_loc9_ = (any_to_num(dyn_index_in(NULL, self->_future, List_get(_loc11_, 0))) - any_to_num(dyn_index_in(NULL, _loc8_, List_get(_loc11_, 0))));
			_loc10_ = (any_to_num(dyn_index_in(NULL, self->_future, List_get(_loc11_, 1))) - any_to_num(dyn_index_in(NULL, _loc8_, List_get(_loc11_, 1))));
			_t5 = _loc13_, _t6 = List_get(_loc11_, 2), _t7 = ((Math_atan2(_loc10_, _loc9_) * BezierPlugin__RAD2DEG) + _loc12_), dyn_index_set_in(NULL, _t5, _t6, any_num(_t7));
		}
		AS3_STORE_WB_ANY(self->_target, _loc13_);
		self->round_ = _loc14_;
		self->_orient = true;
	}
}

bool BezierPlugin_inited;
void BezierPlugin_static_init(void)
{
	if (BezierPlugin_inited)
		return;
	BezierPlugin_inited = true;
	BezierPlugin__RAD2DEG = ((Number)180 / Math_PI);
}
