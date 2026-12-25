/* org/flixel/system/replay/FrameRecord.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

static const As3GcRef FrameRecord_gcRefs[] = {
	{(uint16_t)offsetof(FrameRecord, keys), 0},
	{(uint16_t)offsetof(FrameRecord, mouse), 0},
};
const As3Class FrameRecord_class = {
	"FrameRecord", NULL, (void *(*)(void))FrameRecord_new,
	.gcRefs = FrameRecord_gcRefs,
	.gcRefCount = 2,
	.qualified = "org.flixel.system.replay::FrameRecord",
};

FrameRecord *FrameRecord_new(void)
{
	FrameRecord *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FrameRecord_class;
	FrameRecord_ctor(self);
	return self;
}

void FrameRecord_ctor(FrameRecord *self)
{
	/* super() */ (void)0;
	self->frame = 0;
	AS3_STORE_FIELD(As3List *, self, self->keys, NULL);
	AS3_STORE_FIELD(MouseRecord *, self, self->mouse, NULL);
}

FrameRecord *FrameRecord_create(FrameRecord *self, Number param1, As3List *param2, MouseRecord *param3)
{
	AS3_SELF(self);
	self->frame = AS3_INT(param1);
	AS3_STORE_FIELD(As3List *, self, self->keys, param2);
	AS3_STORE_FIELD(MouseRecord *, self, self->mouse, param3);
	return self;
	return NULL;
}

void FrameRecord_destroy(FrameRecord *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->keys, NULL);
	AS3_STORE_FIELD(MouseRecord *, self, self->mouse, NULL);
}

const char *FrameRecord_save(FrameRecord *self)
{
	Any _loc2_ = ANY_NULL;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	const char *_loc1_ = NULL;
	As3StrOwn _loc1__own = {0};
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc2_ = any_obj(NULL);
	_loc3_ = 0;
	_loc4_ = 0;
	_loc1_ = AS3_CAT(as3_num_str(self->frame), "k");
	if (self->keys != NULL) {
		_loc3_ = 0;
		_loc4_ = List_length(AS3_NN(As3List *, self->keys));
		while (_loc3_ < _loc4_) {
			if ((int64_t)_loc3_ > (int64_t)0) {
				_loc1_ = AS3_CAT_OWN(&_loc1__own, _loc1_, ",");
			}
			_loc2_ = (_t1 = self->keys, _t2 = _loc3_++, List_getU(_t1, _t2));
			_loc1_ = AS3_CAT_OWN(&_loc1__own, _loc1_, AS3_CAT(any_to_str(dyn_get_site(&_dx1, NULL, _loc2_, "code")), ":", any_to_str(dyn_get_site(&_dx2, NULL, _loc2_, "value"))));
		}
	}
	_loc1_ = AS3_CAT_OWN(&_loc1__own, _loc1_, "m");
	if (self->mouse != NULL) {
		_loc1_ = AS3_CAT_OWN(&_loc1__own, _loc1_, AS3_CAT(as3_num_str(AS3_NN(MouseRecord *, self->mouse)->x), ",", as3_num_str(AS3_NN(MouseRecord *, self->mouse)->y), ",", as3_num_str(AS3_NN(MouseRecord *, self->mouse)->button), ",", as3_num_str(AS3_NN(MouseRecord *, self->mouse)->wheel)));
	}
	return _loc1_;
	return NULL;
}

FrameRecord *FrameRecord_load(FrameRecord *self, const char *param1)
{
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	As3List *_loc7_ = NULL;
	As3List *_loc4_ = NULL;
	const char *_loc5_ = NULL;
	const char *_loc6_ = NULL;
	FrameRecord *_t1;
	As3List *_t2;
	uint32_t _t3;
	FrameRecord *_t4;
	Any _t5;
	FrameRecord *_t6;
	int32_t _t7;
	int32_t _t8;
	int32_t _t9;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = 0;
	_loc7_ = NULL;
	_loc4_ = as3_str_split(AS3_NN(const char *, param1), "k", 0x7fffffff);
	_t1 = self, AS3_NN(FrameRecord *, _t1)->frame = AS3_INT(any_to_num(any_as_prim(List_get(_loc4_, 0), 's')));
	_loc4_ = ((As3List *)any_to_obj(dyn_callv_site(&_dx3, NULL, (any_as_prim(List_get(_loc4_, 1), 's')), "split", 1, (Any[]){any_str("m")})));
	_loc5_ = any_coerce_str(List_get(_loc4_, 0));
	_loc6_ = any_coerce_str(List_get(_loc4_, 1));
	if (as3_strlen(AS3_NN(const char *, _loc5_)) > 0) {
		_loc4_ = as3_str_split(AS3_NN(const char *, _loc5_), ",", 0x7fffffff);
		_loc2_ = 0;
		_loc3_ = List_length(AS3_NN(As3List *, _loc4_));
		while (_loc2_ < _loc3_) {
			_loc7_ = ((As3List *)any_to_obj(dyn_callv_site(&_dx4, NULL, (any_as_prim((_t2 = _loc4_, _t3 = _loc2_++, List_getU(_t2, _t3)), 's')), "split", 1, (Any[]){any_str(":")})));
			if ((int64_t)(List_length(AS3_NN(As3List *, _loc7_))) == (int64_t)2) {
				if (self->keys == NULL) {
					_t4 = self, AS3_STORE_FIELD(As3List *, AS3_NN(FrameRecord *, _t4), AS3_NN(FrameRecord *, _t4)->keys, List_new());
				}
				List_push(AS3_NN(As3List *, self->keys), (_t5 = any_num(AS3_INT(any_to_num(any_as_prim(List_get(_loc7_, 0), 's')))), any_obj(Dict_of(2, "code", _t5, "value", any_num(AS3_INT(any_to_num(any_as_prim(List_get(_loc7_, 1), 's'))))))));
			}
		}
	}
	if (as3_strlen(AS3_NN(const char *, _loc6_)) > 0) {
		_loc4_ = as3_str_split(AS3_NN(const char *, _loc6_), ",", 0x7fffffff);
		if ((int64_t)(List_length(AS3_NN(As3List *, _loc4_))) >= (int64_t)4) {
			_t6 = self, AS3_STORE_FIELD(MouseRecord *, AS3_NN(FrameRecord *, _t6), AS3_NN(FrameRecord *, _t6)->mouse, (_t7 = AS3_INT(any_to_num(any_as_prim(List_get(_loc4_, 0), 's'))), _t8 = AS3_INT(any_to_num(any_as_prim(List_get(_loc4_, 1), 's'))), _t9 = AS3_INT(any_to_num(any_as_prim(List_get(_loc4_, 2), 's'))), MouseRecord_new(_t7, _t8, _t9, AS3_INT(any_to_num(any_as_prim(List_get(_loc4_, 3), 's'))))));
		}
	}
	return self;
	return NULL;
}

void FrameRecord_static_init(void)
{
}
