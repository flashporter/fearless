/* org/flixel/system/input/Keyboard.as (translated by as2c: do not edit, fix the tool) */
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

As3List *Keyboard___asc0;
As3List *Keyboard___asc1;

static const As3GcRef Keyboard_gcRefs[] = {
	{(uint16_t)offsetof(Keyboard, _lookup), 1},
	{(uint16_t)offsetof(Keyboard, _map), 0},
};
const As3Class Keyboard_class = {
	"Keyboard", &Input_class, (void *(*)(void))Keyboard_new,
	.gcRefs = Keyboard_gcRefs,
	.gcRefCount = 2,
	.qualified = "org.flixel.system.input::Keyboard",
};

Keyboard *Keyboard_new(void)
{
	if (!Keyboard_inited)
		Keyboard_static_init();
	Keyboard *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Keyboard_class;
	AS3_STORE_WB_ANY(self->_lookup, ANY_NULL);
	self->_total = 256;
	Keyboard_ctor(self);
	return self;
}

void Keyboard_ctor(Keyboard *self)
{
	uint32_t _loc1_ = 0;
	const char *_t1;
	const char *_t2;
	_loc1_ = 0;
	SUPER(Input_ctor((Input *)self));
	_loc1_ = 65;
	while ((int64_t)_loc1_ <= (int64_t)90) {
		_t1 = as3_fromCharCode((int32_t)(_loc1_)), Input_addKey((Input *)self, _t1, _loc1_++);
	}
	_loc1_ = 48;
	Input_addKey((Input *)self, "ZERO", _loc1_++);
	Input_addKey((Input *)self, "ONE", _loc1_++);
	Input_addKey((Input *)self, "TWO", _loc1_++);
	Input_addKey((Input *)self, "THREE", _loc1_++);
	Input_addKey((Input *)self, "FOUR", _loc1_++);
	Input_addKey((Input *)self, "FIVE", _loc1_++);
	Input_addKey((Input *)self, "SIX", _loc1_++);
	Input_addKey((Input *)self, "SEVEN", _loc1_++);
	Input_addKey((Input *)self, "EIGHT", _loc1_++);
	Input_addKey((Input *)self, "NINE", _loc1_++);
	_loc1_ = 96;
	Input_addKey((Input *)self, "NUMPADZERO", _loc1_++);
	Input_addKey((Input *)self, "NUMPADONE", _loc1_++);
	Input_addKey((Input *)self, "NUMPADTWO", _loc1_++);
	Input_addKey((Input *)self, "NUMPADTHREE", _loc1_++);
	Input_addKey((Input *)self, "NUMPADFOUR", _loc1_++);
	Input_addKey((Input *)self, "NUMPADFIVE", _loc1_++);
	Input_addKey((Input *)self, "NUMPADSIX", _loc1_++);
	Input_addKey((Input *)self, "NUMPADSEVEN", _loc1_++);
	Input_addKey((Input *)self, "NUMPADEIGHT", _loc1_++);
	Input_addKey((Input *)self, "NUMPADNINE", _loc1_++);
	Input_addKey((Input *)self, "PAGEUP", 33);
	Input_addKey((Input *)self, "PAGEDOWN", 34);
	Input_addKey((Input *)self, "HOME", 36);
	Input_addKey((Input *)self, "END", 35);
	Input_addKey((Input *)self, "INSERT", 45);
	_loc1_ = 1;
	while ((int64_t)_loc1_ <= (int64_t)12) {
		_t2 = AS3_CAT("F", as3_num_str(_loc1_)), Input_addKey((Input *)self, _t2, (uint32_t)(((int64_t)111 + (_loc1_++))));
	}
	Input_addKey((Input *)self, "ESCAPE", 27);
	Input_addKey((Input *)self, "MINUS", 189);
	Input_addKey((Input *)self, "NUMPADMINUS", 109);
	Input_addKey((Input *)self, "PLUS", 187);
	Input_addKey((Input *)self, "NUMPADPLUS", 107);
	Input_addKey((Input *)self, "DELETE", 46);
	Input_addKey((Input *)self, "BACKSPACE", 8);
	Input_addKey((Input *)self, "LBRACKET", 219);
	Input_addKey((Input *)self, "RBRACKET", 221);
	Input_addKey((Input *)self, "BACKSLASH", 220);
	Input_addKey((Input *)self, "CAPSLOCK", 20);
	Input_addKey((Input *)self, "SEMICOLON", 186);
	Input_addKey((Input *)self, "QUOTE", 222);
	Input_addKey((Input *)self, "ENTER", 13);
	Input_addKey((Input *)self, "SHIFT", 16);
	Input_addKey((Input *)self, "COMMA", 188);
	Input_addKey((Input *)self, "PERIOD", 190);
	Input_addKey((Input *)self, "NUMPADPERIOD", 110);
	Input_addKey((Input *)self, "SLASH", 191);
	Input_addKey((Input *)self, "NUMPADSLASH", 191);
	Input_addKey((Input *)self, "CONTROL", 17);
	Input_addKey((Input *)self, "ALT", 18);
	Input_addKey((Input *)self, "SPACE", 32);
	Input_addKey((Input *)self, "UP", 38);
	Input_addKey((Input *)self, "DOWN", 40);
	Input_addKey((Input *)self, "LEFT", 37);
	Input_addKey((Input *)self, "RIGHT", 39);
	Input_addKey((Input *)self, "TAB", 9);
}

const char *Keyboard_strAtIx(Keyboard *self, uint32_t param1, bool param2)
{
	AS3_SELF(self);
	if (!param2) {
		return any_coerce_str(dyn_get_site(&_dx1, NULL, List_getU(self->_map, param1), "name"));
	}
	if (((int64_t)param1 >= (int64_t)48) && ((int64_t)param1 <= (int64_t)90)) {
		return as3_fromCharCode((int32_t)(param1));
	}
	if ((int64_t)param1 == (int64_t)32) {
		return " ";
	}
	if (((int64_t)param1 >= (int64_t)186) && ((int64_t)param1 <= (int64_t)191)) {
		return any_coerce_str(List_getN(Keyboard___asc0, (Number)(((int64_t)param1 - 186))));
	}
	if (((int64_t)param1 >= (int64_t)219) && ((int64_t)param1 <= (int64_t)222)) {
		return any_coerce_str(List_getN(Keyboard___asc1, (Number)(((int64_t)param1 - 219))));
	}
	return NULL;
	return NULL;
}

void Keyboard_handleKeyDown(Keyboard *self, KeyboardEvent *param1)
{
	Any _loc2_ = ANY_NULL;
	AS3_SELF(self);
	_loc2_ = List_getU(self->_map, AS3_NN(KeyboardEvent *, param1)->keyCode);
	if (any_is_null(_loc2_)) {
		return;
	}
	if (any_to_num(dyn_get_site(&_dx2, NULL, _loc2_, "current")) > 0) {
		dyn_set_site(&_dx3, NULL, _loc2_, "current", any_num(1));
	} else {
		dyn_set_site(&_dx4, NULL, _loc2_, "current", any_num(2));
	}
	dyn_index_set_in(NULL, any_obj(self), dyn_get_site(&_dx5, NULL, _loc2_, "name"), any_bool(true));
}

void Keyboard_handleKeyUp(Keyboard *self, KeyboardEvent *param1)
{
	Any _loc2_ = ANY_NULL;
	AS3_SELF(self);
	_loc2_ = List_getU(self->_map, AS3_NN(KeyboardEvent *, param1)->keyCode);
	if (any_is_null(_loc2_)) {
		return;
	}
	if (any_to_num(dyn_get_site(&_dx6, NULL, _loc2_, "current")) > 0) {
		dyn_set_site(&_dx7, NULL, _loc2_, "current", any_num((-1)));
	} else {
		dyn_set_site(&_dx8, NULL, _loc2_, "current", any_num(0));
	}
	dyn_index_set_in(NULL, any_obj(self), dyn_get_site(&_dx9, NULL, _loc2_, "name"), any_bool(false));
}

bool Keyboard_inited;
void Keyboard_static_init(void)
{
	if (Keyboard_inited)
		return;
	Keyboard_inited = true;
	Keyboard___asc0 = LIST(any_str(";"), any_str("+"), any_str(","), any_str("-"), any_str("."), any_str("/"));
	Keyboard___asc1 = LIST(any_str("["), any_str("\\"), any_str("]"), any_str("'"));
}
