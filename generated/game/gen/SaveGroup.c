/* com/newgrounds/SaveGroup.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

uint32_t SaveGroup_TYPE_SYSTEM = 0;
uint32_t SaveGroup_TYPE_PRIVATE = 1;
uint32_t SaveGroup_TYPE_PUBLIC = 2;
uint32_t SaveGroup_TYPE_MODERATED = 3;

static const As3GcRef SaveGroup_gcRefs[] = {
	{(uint16_t)offsetof(SaveGroup, _connection), 0},
	{(uint16_t)offsetof(SaveGroup, _name), 0},
	{(uint16_t)offsetof(SaveGroup, _keysArray), 0},
	{(uint16_t)offsetof(SaveGroup, _ratingsArray), 0},
	{(uint16_t)offsetof(SaveGroup, _keys), 1},
	{(uint16_t)offsetof(SaveGroup, _ratings), 1},
};
const As3Class SaveGroup_class = {
	"SaveGroup", NULL, NULL,
	.gcRefs = SaveGroup_gcRefs,
	.gcRefCount = 6,
	.qualified = "com.newgrounds::SaveGroup",
};

SaveGroup *SaveGroup_new(APIConnection *param1, const char *param2, uint32_t param3, uint32_t param4, As3List *param5, As3List *param6)
{
	SaveGroup *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SaveGroup_class;
	AS3_STORE_WB_ANY(self->_keys, ANY_NULL);
	AS3_STORE_WB_ANY(self->_ratings, ANY_NULL);
	SaveGroup_ctor(self, param1, param2, param3, param4, param5, param6);
	return self;
}

void SaveGroup_ctor(SaveGroup *self, APIConnection *param1, const char *param2, uint32_t param3, uint32_t param4, As3List *param5, As3List *param6)
{
	uint32_t _loc7_ = 0;
	SaveKey *_loc8_ = NULL;
	SaveRating *_loc9_ = NULL;
	SaveGroup *_t1;
	SaveGroup *_t2;
	uint32_t _i3;
	As3List *_l3;
	uint32_t _i4;
	As3List *_l4;
	_loc7_ = 0;
	_loc8_ = NULL;
	_loc9_ = NULL;
	/* super() */ (void)0;
	AS3_STORE_FIELD(APIConnection *, self, self->_connection, param1);
	self->_id = param3;
	AS3_STORE_FIELD(const char *, self, self->_name, param2);
	self->_type = param4;
	AS3_STORE_FIELD(As3List *, self, self->_keysArray, param5);
	AS3_STORE_FIELD(As3List *, self, self->_ratingsArray, param6);
	_t1 = self, AS3_STORE_WB_ANY(AS3_NN(SaveGroup *, _t1)->_keys, any_obj(Dict_new()));
	_t2 = self, AS3_STORE_WB_ANY(AS3_NN(SaveGroup *, _t2)->_ratings, any_obj(Dict_new()));
	for (_l3 = list_values(param5), _i3 = 0; _l3 != NULL && _i3 < _l3->length; _i3++) {
		if (!list_has_item(_l3, _i3))
			continue;
		_loc8_ = AS3_ITEM_TO(SaveKey *, List_get(_l3, _i3), List_getObj(_l3, _i3), &SaveKey_class);
		dyn_index_set_in(&SaveGroup_class, self->_keys, any_str(SaveKey_get_name(_loc8_)), any_obj(_loc8_));
	}
	for (_l4 = list_values(param6), _i4 = 0; _l4 != NULL && _i4 < _l4->length; _i4++) {
		if (!list_has_item(_l4, _i4))
			continue;
		_loc9_ = AS3_ITEM_TO(SaveRating *, List_get(_l4, _i4), List_getObj(_l4, _i4), &SaveRating_class);
		dyn_index_set_in(&SaveGroup_class, self->_ratings, any_str(SaveRating_get_name(_loc9_)), any_obj(_loc9_));
	}
}

APIConnection *SaveGroup_get_connection(SaveGroup *self)
{
	AS3_SELF(self);
	return self->_connection;
	return NULL;
}

const char *SaveGroup_get_name(SaveGroup *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

uint32_t SaveGroup_get_type(SaveGroup *self)
{
	AS3_SELF(self);
	return self->_type;
	return 0;
}

uint32_t SaveGroup_get_id(SaveGroup *self)
{
	AS3_SELF(self);
	return self->_id;
	return 0;
}

As3List *SaveGroup_get_keys(SaveGroup *self)
{
	AS3_SELF(self);
	return self->_keysArray;
	return NULL;
}

As3List *SaveGroup_get_ratings(SaveGroup *self)
{
	AS3_SELF(self);
	return self->_ratingsArray;
	return NULL;
}

SaveKey *SaveGroup_getKey(SaveGroup *self, const char *param1)
{
	AS3_SELF(self);
	return AS3_ANY_TO(SaveKey *, dyn_index_in(&SaveGroup_class, self->_keys, any_str(param1)), &SaveKey_class);
	return NULL;
}

SaveRating *SaveGroup_getRating(SaveGroup *self, const char *param1)
{
	AS3_SELF(self);
	return AS3_ANY_TO(SaveRating *, dyn_index_in(&SaveGroup_class, self->_ratings, any_str(param1)), &SaveRating_class);
	return NULL;
}

SaveKey *SaveGroup_getKeyById(SaveGroup *self, uint32_t param1)
{
	SaveKey *_loc2_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc2_ = NULL;
	for (_l1 = any_values(self->_keys), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc2_ = AS3_ITEM_TO(SaveKey *, List_get(_l1, _i1), List_getObj(_l1, _i1), &SaveKey_class);
		if (SaveKey_get_id(_loc2_) == param1) {
			return _loc2_;
		}
	}
	return NULL;
	return NULL;
}

SaveRating *SaveGroup_getRatingById(SaveGroup *self, uint32_t param1)
{
	SaveRating *_loc2_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc2_ = NULL;
	for (_l1 = any_values(self->_ratings), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc2_ = AS3_ITEM_TO(SaveRating *, List_get(_l1, _i1), List_getObj(_l1, _i1), &SaveRating_class);
		if (SaveRating_get_id(_loc2_) == param1) {
			return _loc2_;
		}
	}
	return NULL;
	return NULL;
}

const char *SaveGroup_toString(SaveGroup *self)
{
	AS3_SELF(self);
	return AS3_CAT("SaveGroup: ", SaveGroup_get_name(self), "  Keys: ", List_toString(self->_keysArray), "  Ratings: ", List_toString(self->_ratingsArray));
	return NULL;
}

void SaveGroup_static_init(void)
{
}
