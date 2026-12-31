/* com/newgrounds/SaveQuery.as (translated by as2c: do not edit, fix the tool) */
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

const char *SaveQuery_FILE_ID = "fileId";
const char *SaveQuery_AUTHOR_ID = "authorId";
const char *SaveQuery_AUTHOR_NAME = "authorName";
const char *SaveQuery_FILE_NAME = "fileName";
const char *SaveQuery_CREATED_ON = "createdOn";
const char *SaveQuery_UPDATED_ON = "updatedOn";
const char *SaveQuery_FILE_VIEWS = "fileViews";
const char *SaveQuery_FILE_STATUS = "fileStatus";
As3List *SaveQuery_FILE_FIELDS;
const char *SaveQuery_OPERATOR_EQUAL = "=";
const char *SaveQuery_OPERATOR_LESS_THAN = "<";
const char *SaveQuery_OPERATOR_GREATER_THAN = ">";
const char *SaveQuery_OPERATOR_NOT_EQUAL = "!=";
const char *SaveQuery_OPERATOR_LESS_OR_EQUAL = "<=";
const char *SaveQuery_OPERATOR_GREATER_OR_EQUAL = ">=";
const char *SaveQuery_OPERATOR_CONTAINS = "*";
const char *SaveQuery_OPERATOR_NOT_CONTAINS = "!*";
const char *SaveQuery_OPERATOR_NOT_BEGINS_WITH = "!*=";
const char *SaveQuery_OPERATOR_NOT_ENDS_WITH = "!=*";
const char *SaveQuery_OPERATOR_BEGINS_WITH = "*=";
const char *SaveQuery_OPERATOR_ENDS_WITH = "=*";
uint32_t SaveQuery_TABLE_FILES = 1;
uint32_t SaveQuery_TABLE_KEYS = 2;
uint32_t SaveQuery_TABLE_RATINGS = 3;

static const GameVT SaveQuery_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)APIEventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)APIEventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef SaveQuery_gcRefs[] = {
	{(uint16_t)offsetof(SaveQuery, _listeners), 1},
	{(uint16_t)offsetof(SaveQuery, _dispatchTarget), 1},
	{(uint16_t)offsetof(SaveQuery, _connection), 0},
	{(uint16_t)offsetof(SaveQuery, _group), 0},
	{(uint16_t)offsetof(SaveQuery, _files), 0},
	{(uint16_t)offsetof(SaveQuery, _lookupKeys), 0},
	{(uint16_t)offsetof(SaveQuery, _lookupRatings), 0},
	{(uint16_t)offsetof(SaveQuery, _fileConditions), 0},
	{(uint16_t)offsetof(SaveQuery, _keyConditions), 0},
	{(uint16_t)offsetof(SaveQuery, _ratingConditions), 0},
	{(uint16_t)offsetof(SaveQuery, _sortFields), 0},
};
const As3Class SaveQuery_class = {
	"SaveQuery", &APIEventDispatcher_class, NULL,
	.gvt = &SaveQuery_gvt,
	.gcRefs = SaveQuery_gcRefs,
	.gcRefCount = 11,
	.qualified = "com.newgrounds::SaveQuery",
};

SaveQuery *SaveQuery_new(SaveGroup *param1)
{
	if (!SaveQuery_inited)
		SaveQuery_static_init();
	SaveQuery *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SaveQuery_class;
	EventDispatcher_fields((EventDispatcher *)self);
	self->_page = 1;
	self->_resultsPerPage = 10;
	self->_isRandomized = false;
	SaveQuery_ctor(self, param1);
	return self;
}

void SaveQuery_ctor(SaveQuery *self, SaveGroup *param1)
{
	SUPER(APIEventDispatcher_ctor((APIEventDispatcher *)self));
	AS3_STORE_FIELD(SaveGroup *, self, self->_group, param1);
	AS3_STORE_FIELD(APIConnection *, self, self->_connection, SaveGroup_get_connection(param1));
	SaveQuery_reset((SaveQuery *)self);
}

SaveGroup *SaveQuery_get_group(SaveQuery *self)
{
	AS3_SELF(self);
	return self->_group;
	return NULL;
}

uint32_t SaveQuery_get_resultsPerPage(SaveQuery *self)
{
	AS3_SELF(self);
	return self->_resultsPerPage;
	return 0;
}

void SaveQuery_set_resultsPerPage(SaveQuery *self, uint32_t param1)
{
	SaveQuery *_t1;
	Number _t2;
	AS3_SELF(self);
	_t1 = self, (_t2 = Math_min(Math_max((Number)(param1), 1), 100), AS3_NN(SaveQuery *, _t1)->_resultsPerPage = AS3_UINT(_t2), _t2);
}

uint32_t SaveQuery_get_page(SaveQuery *self)
{
	AS3_SELF(self);
	return self->_page;
	return 0;
}

void SaveQuery_set_page(SaveQuery *self, uint32_t param1)
{
	SaveQuery *_t1;
	Number _t2;
	AS3_SELF(self);
	_t1 = self, (_t2 = Math_max((Number)(param1), 1), AS3_NN(SaveQuery *, _t1)->_page = AS3_UINT(_t2), _t2);
}

void SaveQuery_prevPage(SaveQuery *self)
{
	AS3_SELF(self);
	SaveQuery_set_page(self, (uint32_t)(((int64_t)(+(SaveQuery_get_page(self))) - 1)));
}

void SaveQuery_nextPage(SaveQuery *self)
{
	AS3_SELF(self);
	SaveQuery_set_page(self, (uint32_t)(((int64_t)(+(SaveQuery_get_page(self))) + 1)));
}

bool SaveQuery_get_isRandomized(SaveQuery *self)
{
	AS3_SELF(self);
	return self->_isRandomized;
	return false;
}

void SaveQuery_set_isRandomized(SaveQuery *self, bool param1)
{
	AS3_SELF(self);
	self->_isRandomized = param1;
}

As3List *SaveQuery_get_files(SaveQuery *self)
{
	AS3_SELF(self);
	return self->_files;
	return NULL;
}

void SaveQuery_reset(SaveQuery *self)
{
	AS3_SELF(self);
	self->_page = 1;
	self->_resultsPerPage = 10;
	self->_isRandomized = false;
	AS3_STORE_FIELD(As3List *, self, self->_lookupKeys, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_lookupRatings, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_fileConditions, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_keyConditions, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_ratingConditions, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_sortFields, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_files, List_new());
	SaveQuery_includeAllFields((SaveQuery *)self);
}

SaveQuery *SaveQuery_clone(SaveQuery *self)
{
	SaveQuery *_loc1_ = NULL;
	SaveQuery *_t1;
	SaveQuery *_t2;
	SaveQuery *_t3;
	SaveQuery *_t4;
	SaveQuery *_t5;
	AS3_SELF(self);
	_loc1_ = SaveQuery_new(self->_group);
	AS3_NN(SaveQuery *, _loc1_)->_page = self->_page;
	AS3_NN(SaveQuery *, _loc1_)->_resultsPerPage = self->_resultsPerPage;
	AS3_NN(SaveQuery *, _loc1_)->_isRandomized = self->_isRandomized;
	_t1 = _loc1_, AS3_STORE_FIELD(As3List *, AS3_NN(SaveQuery *, _t1), AS3_NN(SaveQuery *, _t1)->_lookupKeys, List_slice(AS3_NN(As3List *, self->_lookupKeys), 0, 0x7fffffff));
	_t2 = _loc1_, AS3_STORE_FIELD(As3List *, AS3_NN(SaveQuery *, _t2), AS3_NN(SaveQuery *, _t2)->_lookupRatings, List_slice(AS3_NN(As3List *, self->_lookupRatings), 0, 0x7fffffff));
	_t3 = _loc1_, AS3_STORE_FIELD(As3List *, AS3_NN(SaveQuery *, _t3), AS3_NN(SaveQuery *, _t3)->_fileConditions, List_slice(AS3_NN(As3List *, self->_fileConditions), 0, 0x7fffffff));
	_t4 = _loc1_, AS3_STORE_FIELD(As3List *, AS3_NN(SaveQuery *, _t4), AS3_NN(SaveQuery *, _t4)->_keyConditions, List_slice(AS3_NN(As3List *, self->_keyConditions), 0, 0x7fffffff));
	_t5 = _loc1_, AS3_STORE_FIELD(As3List *, AS3_NN(SaveQuery *, _t5), AS3_NN(SaveQuery *, _t5)->_ratingConditions, List_slice(AS3_NN(As3List *, self->_ratingConditions), 0, 0x7fffffff));
	return _loc1_;
	return NULL;
}

void SaveQuery_includeAllFields(SaveQuery *self)
{
	SaveKey *_loc1_ = NULL;
	SaveRating *_loc2_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = NULL;
	for (_l1 = list_values(SaveGroup_get_keys(self->_group)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc1_ = AS3_ITEM_TO(SaveKey *, List_get(_l1, _i1), List_getObj(_l1, _i1), &SaveKey_class);
		List_push(AS3_NN(As3List *, self->_lookupKeys), any_num(SaveKey_get_id(_loc1_)));
	}
	for (_l2 = list_values(SaveGroup_get_ratings(self->_group)), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (!list_has_item(_l2, _i2))
			continue;
		_loc2_ = AS3_ITEM_TO(SaveRating *, List_get(_l2, _i2), List_getObj(_l2, _i2), &SaveRating_class);
		List_push(AS3_NN(As3List *, self->_lookupRatings), any_num(SaveRating_get_id(_loc2_)));
	}
}

void SaveQuery_addCondition(SaveQuery *self, const char *param1, const char *param2, Any param3)
{
	int32_t _loc4_ = 0;
	SaveKey *_loc5_ = NULL;
	As3List *_loc6_ = NULL;
	SaveRating *_loc7_ = NULL;
	AS3_SELF(self);
	_loc4_ = 0;
	_loc5_ = NULL;
	_loc6_ = NULL;
	_loc7_ = NULL;
	_loc4_ = List_indexOf(AS3_NN(As3List *, SaveQuery_FILE_FIELDS), any_str(param1));
	if (_loc4_ >= 0) {
		List_push(AS3_NN(As3List *, self->_fileConditions), any_obj(Dict_of(3, "field", any_num(_loc4_), "operator", any_str(param2), "value", param3)));
	} else {
		_loc5_ = SaveGroup_getKey((SaveGroup *)self->_group, param1);
		if (_loc5_ != NULL) {
			param3 = SaveKey_validateValue((SaveKey *)_loc5_, param3);
			List_push(AS3_NN(As3List *, self->_keyConditions), any_obj(Dict_of(3, "key_id", any_num(SaveKey_get_id(_loc5_)), "operator", any_str(param2), "value", param3)));
			return;
		}
		_loc6_ = as3_str_split(AS3_NN(const char *, param1), ".", 0x7fffffff);
		_loc7_ = SaveGroup_getRating((SaveGroup *)self->_group, any_coerce_str(List_get(_loc6_, 0)));
		if (_loc7_ != NULL) {
			if (!as3_streq(any_to_str(List_get(_loc6_, 1)), "votes")) {
				param3 = any_num(SaveRating_validateValue((SaveRating *)_loc7_, param3));
			}
			List_push(AS3_NN(As3List *, self->_ratingConditions), any_obj(Dict_of(4, "rating_id", any_num(SaveRating_get_id(_loc7_)), "operator", any_str(param2), "value", param3, "column", ((any_to_bool(List_get(_loc6_, 1)) ? List_get(_loc6_, 1) : any_str("score"))))));
			return;
		}
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str(AS3_CAT("The save group \"", SaveGroup_get_name(self->_group), "\" does not have a field named \"", param1, "\"."))));
	}
}

void SaveQuery_sortOn(SaveQuery *self, const char *param1, bool param2)
{
	int32_t _loc3_ = 0;
	SaveKey *_loc4_ = NULL;
	As3List *_loc5_ = NULL;
	SaveRating *_loc6_ = NULL;
	AS3_SELF(self);
	_loc3_ = 0;
	_loc4_ = NULL;
	_loc5_ = NULL;
	_loc6_ = NULL;
	_loc3_ = List_indexOf(AS3_NN(As3List *, SaveQuery_FILE_FIELDS), any_str(param1));
	if (_loc3_ >= 0) {
		List_push(AS3_NN(As3List *, self->_sortFields), any_obj(Dict_of(3, "table", any_num(SaveQuery_TABLE_FILES), "field", any_num(_loc3_), "desc", any_bool(param2))));
	} else {
		_loc4_ = SaveGroup_getKey((SaveGroup *)self->_group, param1);
		if (_loc4_ != NULL) {
			List_push(AS3_NN(As3List *, self->_sortFields), any_obj(Dict_of(3, "table", any_num(SaveQuery_TABLE_KEYS), "field", any_num(SaveKey_get_id(_loc4_)), "desc", any_bool(param2))));
			return;
		}
		_loc5_ = as3_str_split(AS3_NN(const char *, param1), ".", 0x7fffffff);
		_loc6_ = SaveGroup_getRating((SaveGroup *)self->_group, any_coerce_str(List_get(_loc5_, 0)));
		if (_loc6_ != NULL) {
			List_push(AS3_NN(As3List *, self->_sortFields), any_obj(Dict_of(4, "table", any_num(SaveQuery_TABLE_RATINGS), "field", any_num(SaveRating_get_id(_loc6_)), "desc", any_bool(param2), "extra", ((any_to_bool(List_get(_loc5_, 1)) ? List_get(_loc5_, 1) : any_str("score"))))));
			return;
		}
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str(AS3_CAT("The save group \"", SaveGroup_get_name(self->_group), "\" does not have a field named \"", param1, "\"."))));
	}
}

void SaveQuery_execute(SaveQuery *self)
{
	Any _loc1_ = ANY_NULL;
	AS3_SELF(self);
	_loc1_ = any_obj(Dict_new());
	dyn_set_site(&_dx1, &SaveQuery_class, _loc1_, "page", any_num(self->_page));
	dyn_set_site(&_dx2, &SaveQuery_class, _loc1_, "num_results", any_num(self->_resultsPerPage));
	if (self->_isRandomized) {
		dyn_set_site(&_dx3, &SaveQuery_class, _loc1_, "randomize", any_num(1));
	}
	if ((self->_lookupKeys != NULL) && (List_length(AS3_NN(As3List *, self->_lookupKeys)) != 0)) {
		dyn_set_site(&_dx4, &SaveQuery_class, _loc1_, "lookup_keys", any_obj(self->_lookupKeys));
	}
	if ((self->_lookupRatings != NULL) && (List_length(AS3_NN(As3List *, self->_lookupRatings)) != 0)) {
		dyn_set_site(&_dx5, &SaveQuery_class, _loc1_, "lookup_ratings", any_obj(self->_lookupRatings));
	}
	if ((self->_fileConditions != NULL) && (List_length(AS3_NN(As3List *, self->_fileConditions)) != 0)) {
		dyn_set_site(&_dx6, &SaveQuery_class, _loc1_, "file_conditions", any_obj(self->_fileConditions));
	}
	if ((self->_keyConditions != NULL) && (List_length(AS3_NN(As3List *, self->_keyConditions)) != 0)) {
		dyn_set_site(&_dx7, &SaveQuery_class, _loc1_, "key_conditions", any_obj(self->_keyConditions));
	}
	if ((self->_ratingConditions != NULL) && (List_length(AS3_NN(As3List *, self->_ratingConditions)) != 0)) {
		dyn_set_site(&_dx8, &SaveQuery_class, _loc1_, "rating_conditions", any_obj(self->_ratingConditions));
	}
	if ((self->_sortFields != NULL) && (List_length(AS3_NN(As3List *, self->_sortFields)) != 0)) {
		dyn_set_site(&_dx9, &SaveQuery_class, _loc1_, "sort_conditions", any_obj(self->_sortFields));
	}
	APIConnection_sendSimpleCommand((APIConnection *)self->_connection, "lookupSaveFiles", any_fn(self, (void *)SaveQuery_onQueryComplete), any_obj(Dict_of(3, "publisher_id", any_num(AS3_NN(APIConnection *, self->_connection)->publisherId), "group_id", any_num(SaveGroup_get_id(self->_group)), "query", _loc1_)), any_obj(NULL));
}

void SaveQuery_onQueryComplete(SaveQuery *self, APIEvent *param1)
{
	Any _loc2_ = ANY_NULL;
	uint32_t _loc3_ = 0;
	SaveFile *_loc4_ = NULL;
	AS3_SELF(self);
	_loc2_ = any_obj(NULL);
	_loc3_ = 0;
	_loc4_ = NULL;
	if (APIEvent_get_success(param1)) {
		_loc2_ = APIEvent_get_data(param1);
		AS3_STORE_FIELD(As3List *, self, self->_files, List_new());
		if (dyn_bool_site(&_dx10, &SaveQuery_class, _loc2_, "files")) {
			_loc3_ = 0;
			while (_loc3_ < any_to_num(dyn_get_site(&_dx12, &SaveQuery_class, dyn_get_site(&_dx11, &SaveQuery_class, _loc2_, "files"), "length"))) {
				_loc4_ = ((SaveFile_inited ? (void)0 : SaveFile_static_init()), SaveFile_fromObject(self->_group, dyn_index_in(&SaveQuery_class, dyn_get_site(&_dx13, &SaveQuery_class, _loc2_, "files"), any_num(_loc3_))));
				if (_loc4_ != NULL) {
					List_push(AS3_NN(As3List *, self->_files), any_obj(_loc4_));
				}
				_loc3_++;
			}
		}
		V_EventDispatcher_dispatchEvent(self, (Event *)APIEvent_new(APIEvent_QUERY_COMPLETE, any_obj(self), NULL));
	} else {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str(AS3_CAT("Query failed: ", APIEvent_get_error(param1)))));
		V_EventDispatcher_dispatchEvent(self, (Event *)APIEvent_new(APIEvent_QUERY_COMPLETE, any_obj(self), APIEvent_get_error(param1)));
	}
}

bool SaveQuery_inited;
void SaveQuery_static_init(void)
{
	if (SaveQuery_inited)
		return;
	SaveQuery_inited = true;
	APIEventDispatcher_static_init();
	SaveQuery_FILE_FIELDS = LIST(any_str(SaveQuery_FILE_ID), any_str(SaveQuery_AUTHOR_ID), any_str(SaveQuery_AUTHOR_NAME), any_str(SaveQuery_FILE_NAME), any_str(SaveQuery_CREATED_ON), any_str(SaveQuery_UPDATED_ON), any_str(SaveQuery_FILE_VIEWS), any_str(SaveQuery_FILE_STATUS));
}
