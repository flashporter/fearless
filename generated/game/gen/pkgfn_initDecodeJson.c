/* com/newgrounds/encoders/json/encodeJson.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx21; /* a dynamic access's site */
static As3DynSite _dx22; /* a dynamic access's site */
static As3DynSite _dx23; /* a dynamic access's site */
static As3DynSite _dx24; /* a dynamic access's site */
static As3DynSite _dx25; /* a dynamic access's site */
static As3DynSite _dx26; /* a dynamic access's site */
static As3DynSite _dx27; /* a dynamic access's site */
static As3DynSite _dx28; /* a dynamic access's site */
static As3DynSite _dx29; /* a dynamic access's site */
static As3DynSite _dx30; /* a dynamic access's site */
static As3DynSite _dx31; /* a dynamic access's site */
static As3DynSite _dx32; /* a dynamic access's site */

typedef struct pkgfn_initDecodeJson_call_env pkgfn_initDecodeJson_call_env;
struct pkgfn_initDecodeJson_call_env {
	void *up;
	Any parseArray;
	Any result;
	int32_t i;
	int32_t j;
	int32_t strLen;
	const char *str;
	int32_t char_;
	As3Bytes *tempBytes;
	bool blockNonFiniteNumbers;
	As3List *charConvert;
	Any parseString;
	Any parse;
};
static void pkgfn_initDecodeJson_fn1(pkgfn_initDecodeJson_call_env *_penv, As3List *param1);
static Any pkgfn_initDecodeJson_fn1_thunk(void *_penv, int argc, const Any *argv);
static void pkgfn_initDecodeJson_fn2(pkgfn_initDecodeJson_call_env *_penv, const char *param1);
static Any pkgfn_initDecodeJson_fn2_thunk(void *_penv, int argc, const Any *argv);
static void pkgfn_initDecodeJson_fn3(pkgfn_initDecodeJson_call_env *_penv, Any param1);
static Any pkgfn_initDecodeJson_fn3_thunk(void *_penv, int argc, const Any *argv);
static void pkgfn_initDecodeJson_fn4(pkgfn_initDecodeJson_call_env *_penv, Number param1);
static Any pkgfn_initDecodeJson_fn4_thunk(void *_penv, int argc, const Any *argv);
static void pkgfn_initDecodeJson_fn5(pkgfn_initDecodeJson_call_env *_penv, bool param1);
static Any pkgfn_initDecodeJson_fn5_thunk(void *_penv, int argc, const Any *argv);
static void pkgfn_initDecodeJson_fn6(pkgfn_initDecodeJson_call_env *_penv, Any param1);
static Any pkgfn_initDecodeJson_fn6_thunk(void *_penv, int argc, const Any *argv);
static void pkgfn_initDecodeJson_fn7(pkgfn_initDecodeJson_call_env *_penv, bool param1);
static Any pkgfn_initDecodeJson_fn7_thunk(void *_penv, int argc, const Any *argv);
static const char *pkgfn_initDecodeJson_fn8(pkgfn_initDecodeJson_call_env *_penv, Any param1, Any param2, bool param3);
static Any pkgfn_initDecodeJson_fn8_thunk(void *_penv, int argc, const Any *argv);

const As3Class pkgfn_initDecodeJson_class = {
	"pkgfn_initDecodeJson", NULL, (void *(*)(void))pkgfn_initDecodeJson_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "com.newgrounds.encoders.json::pkgfn_initDecodeJson",
};

pkgfn_initDecodeJson *pkgfn_initDecodeJson_new(void)
{
	pkgfn_initDecodeJson *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &pkgfn_initDecodeJson_class;
	pkgfn_initDecodeJson_ctor(self);
	return self;
}

void pkgfn_initDecodeJson_ctor(pkgfn_initDecodeJson *self)
{
}

Any pkgfn_initDecodeJson_call(void)
{
	pkgfn_initDecodeJson_call_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->parseArray = ANY_NULL;
	_env->result = ANY_UNDEF;
	_env->i = 0;
	_env->j = 0;
	_env->strLen = 0;
	_env->str = NULL;
	_env->char_ = 0;
	_env->tempBytes = NULL;
	_env->blockNonFiniteNumbers = false;
	_env->charConvert = NULL;
	_env->parseString = ANY_NULL;
	_env->parse = ANY_NULL;
	AS3_STORE_WB_ANY(_env->result, any_obj(NULL));
	_env->i = 0;
	_env->j = 0;
	_env->strLen = 0;
	AS3_STORE_WB(const char *, _env->str, NULL);
	_env->char_ = 0;
	AS3_STORE_WB(As3Bytes *, _env->tempBytes, NULL);
	_env->blockNonFiniteNumbers = false;
	AS3_STORE_WB(As3List *, _env->charConvert, NULL);
	AS3_STORE_WB_ANY(_env->parseString, any_obj(NULL));
	AS3_STORE_WB_ANY(_env->parse, any_obj(NULL));
	AS3_STORE_WB(As3Bytes *, _env->tempBytes, As3Bytes_new());
	AS3_STORE_WB(As3List *, _env->charConvert, List_newLength(256));
	_env->j = 0;
	while (_env->j < 10) {
		List_set(_env->charConvert, _env->j, any_num(((int32_t)(uint32_t)(((int64_t)_env->j + 48)) | 0x30303000)));
		_env->j++;
	}
	while (_env->j < 16) {
		List_set(_env->charConvert, _env->j, any_num(((int32_t)(uint32_t)(((int64_t)_env->j + 55)) | 0x30303000)));
		_env->j++;
	}
	while (_env->j < 26) {
		List_set(_env->charConvert, _env->j, any_num(((int32_t)(uint32_t)(((int64_t)_env->j + 32)) | 0x30303100)));
		_env->j++;
	}
	while (_env->j < 32) {
		List_set(_env->charConvert, _env->j, any_num(((int32_t)(uint32_t)(((int64_t)_env->j + 39)) | 0x30303100)));
		_env->j++;
	}
	while (_env->j < 256) {
		List_setNum(_env->charConvert, _env->j, _env->j);
		_env->j++;
	}
	List_set(_env->charConvert, 10, any_num(23662));
	List_set(_env->charConvert, 13, any_num(23666));
	List_set(_env->charConvert, 9, any_num(23668));
	List_set(_env->charConvert, 8, any_num(23650));
	List_set(_env->charConvert, 12, any_num(23654));
	List_set(_env->charConvert, 8, any_num(23650));
	List_set(_env->charConvert, 34, any_num(23586));
	List_set(_env->charConvert, 92, any_num(23644));
	List_set(_env->charConvert, 127, any_num(808466246));
	AS3_STORE_WB_ANY(_env->parseArray, any_fn4(_env, (void *)pkgfn_initDecodeJson_fn1, pkgfn_initDecodeJson_fn1_thunk, 1));
	AS3_STORE_WB_ANY(_env->parseString, any_fn4(_env, (void *)pkgfn_initDecodeJson_fn2, pkgfn_initDecodeJson_fn2_thunk, 1));
	AS3_STORE_WB_ANY(_env->parse, any_obj(Dict_of(6, "object", any_fn4(_env, (void *)pkgfn_initDecodeJson_fn3, pkgfn_initDecodeJson_fn3_thunk, 1), "string", _env->parseString, "number", any_fn4(_env, (void *)pkgfn_initDecodeJson_fn4, pkgfn_initDecodeJson_fn4_thunk, 1), "boolean", any_fn4(_env, (void *)pkgfn_initDecodeJson_fn5, pkgfn_initDecodeJson_fn5_thunk, 1), "xml", any_fn4(_env, (void *)pkgfn_initDecodeJson_fn6, pkgfn_initDecodeJson_fn6_thunk, 1), "undefined", any_fn4(_env, (void *)pkgfn_initDecodeJson_fn7, pkgfn_initDecodeJson_fn7_thunk, 1))));
	return any_fn4(_env, (void *)pkgfn_initDecodeJson_fn8, pkgfn_initDecodeJson_fn8_thunk, 3);
	return ANY_NULL;
}

void pkgfn_initDecodeJson_static_init(void)
{
}

static void pkgfn_initDecodeJson_fn1(pkgfn_initDecodeJson_call_env *_penv, As3List *param1)
{
	(void)_penv;
	Number _loc2_ = NAN;
	int32_t _loc3_ = 0;
	dyn_callv_site(&_dx1, NULL, _penv->result, "writeByte", 1, (Any[]){any_num(91)});
	_loc2_ = 0;
	_loc3_ = (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, param1))) - 1));
	if (_loc3_ >= 0) {
		while (_loc2_ < _loc3_) {
			dyn_call_index_in(NULL, _penv->parse, any_str(any_typeof(List_getN(param1, _loc2_))), 1, (Any[]){List_getN(param1, _loc2_)});
			dyn_callv_site(&_dx2, NULL, _penv->result, "writeByte", 1, (Any[]){any_num(44)});
			_loc2_++;
		}
		dyn_call_index_in(NULL, _penv->parse, any_str(any_typeof(List_getN(param1, _loc2_))), 1, (Any[]){List_getN(param1, _loc2_)});
	}
	dyn_callv_site(&_dx3, NULL, _penv->result, "writeByte", 1, (Any[]){any_num(93)});
}

static Any pkgfn_initDecodeJson_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	pkgfn_initDecodeJson_fn1(_penv, (argc > 0 ? ((As3List *)any_to_obj(argv[0])) : ((As3List *)any_to_obj(ANY_UNDEF))));
	return ANY_UNDEF;
}

static void pkgfn_initDecodeJson_fn2(pkgfn_initDecodeJson_call_env *_penv, const char *param1)
{
	(void)_penv;
	As3List *_t1;
	As3Bytes *_t2;
	int32_t _t3;
	int32_t _t4;
	dyn_callv_site(&_dx4, NULL, _penv->result, "writeByte", 1, (Any[]){any_num(34)});
	AS3_NN(As3Bytes *, _penv->tempBytes)->position = 0;
	As3Bytes_set_length(_penv->tempBytes, 0);
	As3Bytes_writeUTFBytes(_penv->tempBytes, param1);
	_penv->i = 0;
	_penv->j = 0;
	_penv->strLen = (int32_t)(AS3_NN(As3Bytes *, _penv->tempBytes)->length);
	while (_penv->j < _penv->strLen) {
		_penv->char_ = AS3_INT((_t1 = _penv->charConvert, _t4 = (_t2 = _penv->tempBytes, _t3 = _penv->j++, As3Bytes_get(_t2, _t3)), List_getNum(_t1, _t4)));
		if (_penv->char_ > 256) {
			if (((int64_t)_penv->j - 1) > _penv->i) {
				dyn_callv_site(&_dx5, NULL, _penv->result, "writeBytes", 3, (Any[]){any_obj(_penv->tempBytes), any_num(_penv->i), any_num(((int64_t)((int64_t)_penv->j - 1) - _penv->i))});
			}
			if (_penv->char_ > 65536) {
				dyn_callv_site(&_dx6, NULL, _penv->result, "writeShort", 1, (Any[]){any_num(23669)});
				dyn_callv_site(&_dx7, NULL, _penv->result, "writeUnsignedInt", 1, (Any[]){any_num(_penv->char_)});
			} else {
				dyn_callv_site(&_dx8, NULL, _penv->result, "writeShort", 1, (Any[]){any_num(_penv->char_)});
			}
			_penv->i = _penv->j;
		}
	}
	if (_penv->strLen > _penv->i) {
		dyn_callv_site(&_dx9, NULL, _penv->result, "writeBytes", 3, (Any[]){any_obj(_penv->tempBytes), any_num(_penv->i), any_num(((int64_t)_penv->strLen - _penv->i))});
	}
	dyn_callv_site(&_dx10, NULL, _penv->result, "writeByte", 1, (Any[]){any_num(34)});
}

static Any pkgfn_initDecodeJson_fn2_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	pkgfn_initDecodeJson_fn2(_penv, (argc > 0 ? any_coerce_str(argv[0]) : any_coerce_str(ANY_UNDEF)));
	return ANY_UNDEF;
}

static void pkgfn_initDecodeJson_fn3(pkgfn_initDecodeJson_call_env *_penv, Any param1)
{
	(void)_penv;
	Any _loc2_ = ANY_UNDEF;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	_loc2_ = ANY_UNDEF;
	if (any_to_bool(param1)) {
		if (as3_is(any_to_inst(param1), &As3List_class)) {
			any_callv(_penv->parseArray, 1, (Any[]){param1});
		} else {
			dyn_callv_site(&_dx11, NULL, _penv->result, "writeByte", 1, (Any[]){any_num(123)});
			_loc2_ = any_bool(true);
			for (_o1 = param1, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
				if (any_key_gone(_o1, _l1, _i1, _d1)) {
					continue;
				}
				AS3_STORE_WB(const char *, _penv->str, any_coerce_str(List_get(_l1, _i1)));
				if (any_to_bool(_loc2_)) {
					_loc2_ = any_bool(false);
				} else {
					dyn_callv_site(&_dx12, NULL, _penv->result, "writeByte", 1, (Any[]){any_num(44)});
				}
				any_callv(_penv->parseString, 1, (Any[]){any_str(_penv->str)});
				dyn_callv_site(&_dx13, NULL, _penv->result, "writeByte", 1, (Any[]){any_num(58)});
				dyn_call_index_in(NULL, _penv->parse, any_str(any_typeof(dyn_index_in(NULL, param1, any_str(_penv->str)))), 1, (Any[]){dyn_index_in(NULL, param1, any_str(_penv->str))});
			}
			dyn_callv_site(&_dx14, NULL, _penv->result, "writeByte", 1, (Any[]){any_num(125)});
		}
	} else {
		dyn_callv_site(&_dx15, NULL, _penv->result, "writeUnsignedInt", 1, (Any[]){any_num(1853189228)});
	}
}

static Any pkgfn_initDecodeJson_fn3_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	pkgfn_initDecodeJson_fn3(_penv, (argc > 0 ? argv[0] : ANY_UNDEF));
	return ANY_UNDEF;
}

static void pkgfn_initDecodeJson_fn4(pkgfn_initDecodeJson_call_env *_penv, Number param1)
{
	(void)_penv;
	if (_penv->blockNonFiniteNumbers && !(isfinite((Number)param1))) {
		as3_throw(any_obj(Error_new(AS3_CAT("Number ", as3_num_str(param1), " is not encodable"), 0)));
	}
	dyn_callv_site(&_dx16, NULL, _penv->result, "writeUTFBytes", 1, (Any[]){any_str(as3_num_str(param1))});
}

static Any pkgfn_initDecodeJson_fn4_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	pkgfn_initDecodeJson_fn4(_penv, (argc > 0 ? any_to_num(argv[0]) : any_to_num(ANY_UNDEF)));
	return ANY_UNDEF;
}

static void pkgfn_initDecodeJson_fn5(pkgfn_initDecodeJson_call_env *_penv, bool param1)
{
	(void)_penv;
	if (param1) {
		dyn_callv_site(&_dx17, NULL, _penv->result, "writeUnsignedInt", 1, (Any[]){any_num(1953658213)});
	} else {
		dyn_callv_site(&_dx18, NULL, _penv->result, "writeByte", 1, (Any[]){any_num(102)});
		dyn_callv_site(&_dx19, NULL, _penv->result, "writeUnsignedInt", 1, (Any[]){any_num(1634497381)});
	}
}

static Any pkgfn_initDecodeJson_fn5_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	pkgfn_initDecodeJson_fn5(_penv, (argc > 0 ? any_to_bool(argv[0]) : any_to_bool(ANY_UNDEF)));
	return ANY_UNDEF;
}

static void pkgfn_initDecodeJson_fn6(pkgfn_initDecodeJson_call_env *_penv, Any param1)
{
	(void)_penv;
	if (as3_is((void *)(intptr_t)(!(any_to_bool(dyn_get_site(&_dx20, NULL, param1, "toXMLString")))), &As3Closure_class) || any_is_null(((param1 = any_as_prim(dyn_callv_site(&_dx21, NULL, param1, "toXMLString", 0, NULL), 's'))))) {
		as3_throw(any_obj(Error_new("unserializable XML object encountered", 0)));
	}
	any_callv(_penv->parseString, 1, (Any[]){param1});
}

static Any pkgfn_initDecodeJson_fn6_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	pkgfn_initDecodeJson_fn6(_penv, (argc > 0 ? argv[0] : ANY_UNDEF));
	return ANY_UNDEF;
}

static void pkgfn_initDecodeJson_fn7(pkgfn_initDecodeJson_call_env *_penv, bool param1)
{
	(void)_penv;
	dyn_callv_site(&_dx22, NULL, _penv->result, "writeUnsignedInt", 1, (Any[]){any_num(1853189228)});
}

static Any pkgfn_initDecodeJson_fn7_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	pkgfn_initDecodeJson_fn7(_penv, (argc > 0 ? any_to_bool(argv[0]) : any_to_bool(ANY_UNDEF)));
	return ANY_UNDEF;
}

static const char *pkgfn_initDecodeJson_fn8(pkgfn_initDecodeJson_call_env *_penv, Any param1, Any param2, bool param3)
{
	(void)_penv;
	Any volatile byteOutput = ANY_UNDEF;
	Any volatile input = ANY_NULL;
	Any volatile writeTo = ANY_UNDEF;
	bool volatile strictNumberSupport = false;
	int _s2;
	const char *_t3;
	byteOutput = ANY_UNDEF;
	input = param1;
	writeTo = param2;
	strictNumberSupport = param3;
	_penv->blockNonFiniteNumbers = strictNumberSupport;
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			if (any_to_bool(writeTo)) {
				AS3_STORE_WB_ANY(_penv->result, writeTo);
				dyn_set_site(&_dx23, NULL, _penv->result, "endian", any_str("bigEndian"));
				dyn_call_index_in(NULL, _penv->parse, any_str(any_typeof(input)), 1, (Any[]){input});
				dyn_set_site(&_dx24, NULL, byteOutput, "position", any_num(0));
				{ const char *_ret = any_coerce_str(dyn_callv_site(&_dx25, NULL, byteOutput, "readUTFBytes", 1, (Any[]){dyn_get_site(&_dx26, NULL, byteOutput, "length")}));
				as3_try_leave();
				return _ret; }
			}
			_t3 = any_typeof(input);
			_s2 = as3_streq(_t3, "xml") ? 0 : as3_streq(_t3, "object") ? 1 : as3_streq(_t3, "string") ? 2 : as3_streq(_t3, "number") ? 3 : as3_streq(_t3, "boolean") ? 4 : as3_streq(_t3, "undefined") ? 5 : 6;
			switch (_s2) {
			case 0:
				if (as3_is((void *)(intptr_t)(!(any_to_bool(dyn_get_site(&_dx27, NULL, input, "toXMLString")))), &As3Closure_class) || any_is_null(((input = any_as_prim(dyn_callv_site(&_dx28, NULL, input, "toXMLString", 0, NULL), 's'))))) {
					as3_throw(any_obj(Error_new("unserializable XML object encountered", 0)));
				}
				break;
			case 1:
			case 2:
				break;
			case 3:
				if (_penv->blockNonFiniteNumbers && !(isfinite((Number)(any_to_num(any_as_prim(input, 'n')))))) {
					as3_throw(any_obj(Error_new(AS3_CAT("Number ", any_to_str(input), " is not encodable"), 0)));
				}
				{ const char *_ret = any_String(input);
				as3_try_leave();
				return _ret; }
				break;
			case 4:
				{ const char *_ret = (any_to_bool(input) ? "true" : "false");
				as3_try_leave();
				return _ret; }
			case 5:
				{ const char *_ret = "null";
				as3_try_leave();
				return _ret; }
			case 6:
				as3_throw(any_obj(Error_new(AS3_CAT("Unexpected type \"", any_typeof(input), "\" encountered"), 0)));
				;
			}
			AS3_STORE_WB_ANY(_penv->result, (byteOutput = any_obj(As3Bytes_new())));
			dyn_set_site(&_dx29, NULL, _penv->result, "endian", any_str("bigEndian"));
			dyn_call_index_in(NULL, _penv->parse, any_str(any_typeof(input)), 1, (Any[]){input});
			dyn_set_site(&_dx30, NULL, byteOutput, "position", any_num(0));
			{ const char *_ret = any_coerce_str(dyn_callv_site(&_dx31, NULL, byteOutput, "readUTFBytes", 1, (Any[]){dyn_get_site(&_dx32, NULL, byteOutput, "length")}));
			as3_try_leave();
			return _ret; }
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &TypeError_class)) {
			TypeError *e = AS3_ANY_TO(TypeError *, _try1.error, &TypeError_class);
			(void)e;
			as3_throw(any_obj(Error_new("Unexpected type encountered", 0)));
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	return NULL;
}

static Any pkgfn_initDecodeJson_fn8_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	return any_str(pkgfn_initDecodeJson_fn8(_penv, (argc > 0 ? argv[0] : ANY_UNDEF), (argc > 1 ? argv[1] : any_obj(NULL)), (argc > 2 ? any_to_bool(argv[2]) : false)));
}

