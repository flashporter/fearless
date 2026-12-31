/* com/newgrounds/SaveFile.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx33; /* a dynamic access's site */
static As3DynSite _dx34; /* a dynamic access's site */
static As3DynSite _dx35; /* a dynamic access's site */
static As3DynSite _dx36; /* a dynamic access's site */
static As3DynSite _dx37; /* a dynamic access's site */
static As3DynSite _dx38; /* a dynamic access's site */
static As3DynSite _dx39; /* a dynamic access's site */
static As3DynSite _dx40; /* a dynamic access's site */
static As3DynSite _dx41; /* a dynamic access's site */
static As3DynSite _dx42; /* a dynamic access's site */
static As3DynSite _dx43; /* a dynamic access's site */
static As3DynSite _dx44; /* a dynamic access's site */
static As3DynSite _dx45; /* a dynamic access's site */
static As3DynSite _dx46; /* a dynamic access's site */
static As3DynSite _dx47; /* a dynamic access's site */
static As3DynSite _dx48; /* a dynamic access's site */
static As3DynSite _dx49; /* a dynamic access's site */
static As3DynSite _dx50; /* a dynamic access's site */
static As3DynSite _dx51; /* a dynamic access's site */
static As3DynSite _dx52; /* a dynamic access's site */
static As3DynSite _dx53; /* a dynamic access's site */
static As3DynSite _dx54; /* a dynamic access's site */
static As3DynSite _dx55; /* a dynamic access's site */
static As3DynSite _dx56; /* a dynamic access's site */
static As3DynSite _dx57; /* a dynamic access's site */
static As3DynSite _dx58; /* a dynamic access's site */
static As3DynSite _dx59; /* a dynamic access's site */
static As3DynSite _dx60; /* a dynamic access's site */
static As3DynSite _dx61; /* a dynamic access's site */
static As3DynSite _dx62; /* a dynamic access's site */

SaveFile *SaveFile__currentFile;
uint32_t SaveFile_ICON_WIDTH = 90;
uint32_t SaveFile_ICON_HEIGHT = 90;
BitmapData *SaveFile_DEFAULT_ICON;
uint32_t SaveFile_STATUS_PRIVATE = 0;
uint32_t SaveFile_STATUS_SHARED = 1;
uint32_t SaveFile_STATUS_UNAPPROVED = 2;
uint32_t SaveFile_STATUS_APPROVED = 3;
const char *SaveFile__imageFilePath = "";
const char *SaveFile__saveFilePath = "";

static const GameVT SaveFile_gvt = {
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
static const As3GcRef SaveFile_gcRefs[] = {
	{(uint16_t)offsetof(SaveFile, _listeners), 1},
	{(uint16_t)offsetof(SaveFile, _dispatchTarget), 1},
	{(uint16_t)offsetof(SaveFile, _group), 0},
	{(uint16_t)offsetof(SaveFile, _name), 0},
	{(uint16_t)offsetof(SaveFile, _description), 0},
	{(uint16_t)offsetof(SaveFile, _authorName), 0},
	{(uint16_t)offsetof(SaveFile, _createdDate), 0},
	{(uint16_t)offsetof(SaveFile, _modifiedDate), 0},
	{(uint16_t)offsetof(SaveFile, _iconLoader), 0},
	{(uint16_t)offsetof(SaveFile, _keys), 1},
	{(uint16_t)offsetof(SaveFile, _ratings), 1},
	{(uint16_t)offsetof(SaveFile, _numVotes), 1},
	{(uint16_t)offsetof(SaveFile, _dataURL), 0},
	{(uint16_t)offsetof(SaveFile, _data), 1},
	{(uint16_t)offsetof(SaveFile, _encodedData), 1},
	{(uint16_t)offsetof(SaveFile, _encoderQueue), 0},
	{(uint16_t)offsetof(SaveFile, _encodingParent), 1},
	{(uint16_t)offsetof(SaveFile, _encodingProperty), 0},
	{(uint16_t)offsetof(SaveFile, _dataLoader), 0},
};
const As3Class SaveFile_class = {
	"SaveFile", &APIEventDispatcher_class, NULL,
	.gvt = &SaveFile_gvt,
	.gcRefs = SaveFile_gcRefs,
	.gcRefCount = 19,
	.qualified = "com.newgrounds::SaveFile",
};

SaveFile *SaveFile_new(SaveGroup *param1)
{
	if (!SaveFile_inited)
		SaveFile_static_init();
	SaveFile *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SaveFile_class;
	EventDispatcher_fields((EventDispatcher *)self);
	AS3_STORE_WB_ANY(self->_keys, ANY_NULL);
	AS3_STORE_WB_ANY(self->_ratings, ANY_NULL);
	AS3_STORE_WB_ANY(self->_numVotes, ANY_NULL);
	AS3_STORE_WB_ANY(self->_encodingParent, ANY_NULL);
	SaveFile_ctor(self, param1);
	return self;
}

void SaveFile_ctor(SaveFile *self, SaveGroup *param1)
{
	SaveFile *_t1;
	SUPER(APIEventDispatcher_ctor((APIEventDispatcher *)self));
	_t1 = self, AS3_STORE_FIELD(BitmapLoader *, AS3_NN(SaveFile *, _t1), AS3_NN(SaveFile *, _t1)->_iconLoader, BitmapLoader_new(SaveFile_DEFAULT_ICON, NULL));
	AS3_STORE_FIELD(SaveGroup *, self, self->_group, param1);
	AS3_STORE_WB_ANY(self->_keys, any_obj(Dict_new()));
	AS3_STORE_WB_ANY(self->_ratings, any_obj(Dict_new()));
	AS3_STORE_WB_ANY(self->_numVotes, any_obj(Dict_new()));
}

SaveFile *SaveFile_get_currentFile(void)
{
	return SaveFile__currentFile;
	return NULL;
}

SaveFile *SaveFile_fromObject(SaveGroup *param1, Any param2)
{
	Any _loc4_ = ANY_NULL;
	Any _loc5_ = ANY_NULL;
	SaveKey *_loc6_ = NULL;
	SaveRating *_loc7_ = NULL;
	SaveFile *_loc3_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _t2;
	const char *_t3;
	Any _t4;
	uint32_t _i5;
	As3List *_l5;
	Any _t6;
	const char *_t7;
	Number _t8;
	Any _t9;
	const char *_t10;
	int32_t _t11;
	_loc4_ = any_obj(NULL);
	_loc5_ = any_obj(NULL);
	_loc6_ = NULL;
	_loc7_ = NULL;
	_loc3_ = SaveFile_new(param1);
	AS3_STORE_FIELD(const char *, AS3_NN(SaveFile *, _loc3_), AS3_NN(SaveFile *, _loc3_)->_name, any_coerce_str(dyn_get_site(&_dx1, &SaveFile_class, param2, "filename")));
	AS3_STORE_FIELD(const char *, AS3_NN(SaveFile *, _loc3_), AS3_NN(SaveFile *, _loc3_)->_description, any_coerce_str(dyn_get_site(&_dx2, &SaveFile_class, param2, "description")));
	AS3_NN(SaveFile *, _loc3_)->_id = AS3_UINT(any_to_num(dyn_get_site(&_dx3, &SaveFile_class, param2, "save_id")));
	AS3_NN(SaveFile *, _loc3_)->_authorId = AS3_UINT(any_to_num(dyn_get_site(&_dx4, &SaveFile_class, param2, "user_id")));
	AS3_STORE_FIELD(const char *, AS3_NN(SaveFile *, _loc3_), AS3_NN(SaveFile *, _loc3_)->_authorName, any_coerce_str(dyn_get_site(&_dx5, &SaveFile_class, param2, "user_name")));
	AS3_STORE_FIELD(const char *, AS3_NN(SaveFile *, _loc3_), AS3_NN(SaveFile *, _loc3_)->_createdDate, any_coerce_str(dyn_get_site(&_dx6, &SaveFile_class, param2, "created")));
	AS3_STORE_FIELD(const char *, AS3_NN(SaveFile *, _loc3_), AS3_NN(SaveFile *, _loc3_)->_modifiedDate, any_coerce_str(dyn_get_site(&_dx7, &SaveFile_class, param2, "last_update")));
	AS3_NN(SaveFile *, _loc3_)->_views = AS3_UINT(any_to_num(dyn_get_site(&_dx8, &SaveFile_class, param2, "views")));
	if (dyn_bool_site(&_dx9, &SaveFile_class, param2, "thumb") && !as3_streq(any_to_str(dyn_get_site(&_dx10, &SaveFile_class, param2, "thumb")), "")) {
		BitmapLoader_set_url(AS3_NN(SaveFile *, _loc3_)->_iconLoader, AS3_CAT(as3_str_add_any(SaveFile__imageFilePath, dyn_get_site(&_dx11, &SaveFile_class, param2, "thumb"))));
	}
	AS3_STORE_FIELD(const char *, AS3_NN(SaveFile *, _loc3_), AS3_NN(SaveFile *, _loc3_)->_dataURL, AS3_CAT(as3_str_add_any(SaveFile__saveFilePath, dyn_get_site(&_dx12, &SaveFile_class, param2, "file"))));
	AS3_NN(SaveFile *, _loc3_)->_fileSize = AS3_UINT(any_to_num(dyn_get_site(&_dx13, &SaveFile_class, param2, "file_size")));
	AS3_NN(SaveFile *, _loc3_)->_approved = !any_eq(dyn_get_site(&_dx14, &SaveFile_class, param2, "status"), any_num(SaveFile_STATUS_UNAPPROVED));
	AS3_NN(SaveFile *, _loc3_)->_readOnly = false;
	AS3_NN(SaveFile *, _loc3_)->_public = (!any_eq(dyn_get_site(&_dx15, &SaveFile_class, param2, "status"), any_num(SaveFile_STATUS_PRIVATE)) && !any_eq(dyn_get_site(&_dx16, &SaveFile_class, param2, "status"), any_num(SaveFile_STATUS_UNAPPROVED)));
	for (_l1 = any_values(dyn_get_site(&_dx17, &SaveFile_class, param2, "keys")), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc4_ = List_get(_l1, _i1);
		_loc6_ = SaveGroup_getKeyById((SaveGroup *)param1, AS3_UINT(any_to_num(dyn_get_site(&_dx18, &SaveFile_class, _loc4_, "id"))));
		if (_loc6_ != NULL) {
			_t2 = AS3_NN(SaveFile *, _loc3_)->_keys, _t3 = SaveKey_get_name(_loc6_), _t4 = SaveKey_validateValue((SaveKey *)_loc6_, dyn_get_site(&_dx19, &SaveFile_class, _loc4_, "value")), dyn_index_set_in(&SaveFile_class, _t2, any_str(_t3), _t4);
		}
	}
	for (_l5 = any_values(dyn_get_site(&_dx20, &SaveFile_class, param2, "ratings")), _i5 = 0; _l5 != NULL && _i5 < _l5->length; _i5++) {
		if (!list_has_item(_l5, _i5))
			continue;
		_loc5_ = List_get(_l5, _i5);
		_loc7_ = SaveGroup_getRatingById((SaveGroup *)param1, AS3_UINT(any_to_num(dyn_get_site(&_dx21, &SaveFile_class, _loc5_, "id"))));
		if (_loc7_ != NULL) {
			_t6 = AS3_NN(SaveFile *, _loc3_)->_ratings, _t7 = SaveRating_get_name(_loc7_), _t8 = SaveRating_validateValue((SaveRating *)_loc7_, dyn_get_site(&_dx22, &SaveFile_class, _loc5_, "score")), dyn_index_set_in(&SaveFile_class, _t6, any_str(_t7), any_num(_t8));
			_t9 = AS3_NN(SaveFile *, _loc3_)->_numVotes, _t10 = SaveRating_get_name(_loc7_), _t11 = AS3_INT(any_to_num(dyn_get_site(&_dx23, &SaveFile_class, _loc5_, "votes"))), dyn_index_set_in(&SaveFile_class, _t9, any_str(_t10), any_num(_t11));
		}
	}
	return _loc3_;
	return NULL;
}

SaveGroup *SaveFile_get_group(SaveFile *self)
{
	AS3_SELF(self);
	return self->_group;
	return NULL;
}

const char *SaveFile_get_name(SaveFile *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

void SaveFile_set_name(SaveFile *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_name, param1);
}

const char *SaveFile_get_description(SaveFile *self)
{
	AS3_SELF(self);
	return self->_description;
	return NULL;
}

void SaveFile_set_description(SaveFile *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_description, param1);
}

uint32_t SaveFile_get_id(SaveFile *self)
{
	AS3_SELF(self);
	return self->_id;
	return 0;
}

Any SaveFile_get_data(SaveFile *self)
{
	AS3_SELF(self);
	return self->_data;
	return ANY_NULL;
}

void SaveFile_set_data(SaveFile *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_data, param1);
}

uint32_t SaveFile_get_bytesLoaded(SaveFile *self)
{
	AS3_SELF(self);
	if (any_to_bool(self->_data)) {
		return SaveFile_get_bytesTotal(self);
	}
	if (!(self->_dataLoader != NULL)) {
		return 0;
	}
	return AS3_NN(URLLoader *, self->_dataLoader)->bytesLoaded;
	return 0;
}

uint32_t SaveFile_get_bytesTotal(SaveFile *self)
{
	AS3_SELF(self);
	return self->_fileSize;
	return 0;
}

bool SaveFile_get_readOnly(SaveFile *self)
{
	AS3_SELF(self);
	return self->_readOnly;
	return false;
}

bool SaveFile_get_draft(SaveFile *self)
{
	AS3_SELF(self);
	return self->_draft;
	return false;
}

void SaveFile_set_draft(SaveFile *self, bool param1)
{
	AS3_SELF(self);
	self->_draft = param1;
}

uint32_t SaveFile_get_authorId(SaveFile *self)
{
	AS3_SELF(self);
	return self->_authorId;
	return 0;
}

const char *SaveFile_get_authorName(SaveFile *self)
{
	AS3_SELF(self);
	return self->_authorName;
	return NULL;
}

Any SaveFile_get_keys(SaveFile *self)
{
	AS3_SELF(self);
	return self->_keys;
	return ANY_NULL;
}

Any SaveFile_get_ratings(SaveFile *self)
{
	AS3_SELF(self);
	return self->_ratings;
	return ANY_NULL;
}

Any SaveFile_get_numVotes(SaveFile *self)
{
	AS3_SELF(self);
	return self->_numVotes;
	return ANY_NULL;
}

uint32_t SaveFile_get_views(SaveFile *self)
{
	AS3_SELF(self);
	return self->_views;
	return 0;
}

const char *SaveFile_get_createdDate(SaveFile *self)
{
	AS3_SELF(self);
	return self->_createdDate;
	return NULL;
}

const char *SaveFile_get_updatedDate(SaveFile *self)
{
	AS3_SELF(self);
	return self->_modifiedDate;
	return NULL;
}

const char *SaveFile_toString(SaveFile *self)
{
	AS3_SELF(self);
	return AS3_CAT("Save File: ", self->_name);
	return NULL;
}

BitmapData *SaveFile_get_icon(SaveFile *self)
{
	AS3_SELF(self);
	return BitmapLoader_get_bitmapData(self->_iconLoader);
	return NULL;
}

void SaveFile_set_icon(SaveFile *self, BitmapData *param1)
{
	AS3_SELF(self);
	SaveFile_createIcon((SaveFile *)self, any_obj(param1));
}

bool SaveFile_get_iconLoaded(SaveFile *self)
{
	AS3_SELF(self);
	return BitmapLoader_get_loaded(self->_iconLoader);
	return false;
}

void SaveFile_createIcon(SaveFile *self, Any param1)
{
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	Number _loc8_ = NAN;
	Rectangle *_loc9_ = NULL;
	BitmapData *_loc2_ = NULL;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	Matrix *_loc7_ = NULL;
	BitmapData *_t1;
	Any _t2;
	Matrix *_t3;
	AS3_SELF(self);
	_loc3_ = NAN;
	_loc4_ = NAN;
	_loc8_ = NAN;
	_loc9_ = NULL;
	_loc2_ = BitmapData_new((int32_t)(SaveFile_ICON_WIDTH), (int32_t)(SaveFile_ICON_HEIGHT), false, 0);
	_loc5_ = 0;
	_loc6_ = 0;
	if (as3_is(any_to_inst(param1), &BitmapData_class)) {
		_loc3_ = ((BitmapData *)any_to_obj(param1))->width;
		_loc4_ = ((BitmapData *)any_to_obj(param1))->height;
	} else if (as3_is(any_to_inst(param1), &DisplayObject_class)) {
		_loc9_ = DisplayObject_getBounds((DisplayObject *)((DisplayObject *)any_cast(param1, &DisplayObject_class)), NULL);
		_loc5_ = Rectangle_get_left(_loc9_);
		_loc6_ = Rectangle_get_top(_loc9_);
		_loc3_ = _loc9_->width;
		_loc4_ = _loc9_->height;
	}
	_loc7_ = as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix));
	_loc8_ = Math_min(((Number)SaveFile_ICON_WIDTH / _loc3_), ((Number)SaveFile_ICON_HEIGHT / _loc4_));
	Matrix_translate((Matrix *)_loc7_, (-_loc5_), (-_loc6_));
	Matrix_scale((Matrix *)_loc7_, _loc8_, _loc8_);
	Matrix_translate((Matrix *)_loc7_, ((Number)((SaveFile_ICON_WIDTH - (_loc3_ * _loc8_))) / 2), ((Number)((SaveFile_ICON_HEIGHT - (_loc4_ * _loc8_))) / 2));
	_t1 = _loc2_, _t2 = param1, _t3 = _loc7_, ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_drawSource(_t1, _t2, true, _t3, false, as3_copy((ColorTransform[]){{1, 1, 1, 1, 0, 0, 0, 0}}, sizeof(ColorTransform)), NULL, NULL, false));
	BitmapLoader_set_bitmapData(self->_iconLoader, _loc2_);
}

Sprite *SaveFile_attachIcon(SaveFile *self, DisplayObjectContainer *param1)
{
	AS3_SELF(self);
	if (self->_iconLoader != NULL) {
		return BitmapLoader_attachBitmap((BitmapLoader *)self->_iconLoader, param1);
	}
	(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str("No icon available for this sumbission.")));
	return NULL;
	return NULL;
}

void SaveFile_deleteFile(SaveFile *self)
{
	APICommand *_loc1_ = NULL;
	AS3_SELF(self);
	if (!(APIConnection_get_hasUserSession(SaveGroup_get_connection(self->_group)))) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str("The user must be logged-in to delete a file.")));
		V_EventDispatcher_dispatchEvent(self, (Event *)APIEvent_new(APIEvent_FILE_DELETED, any_obj(NULL), APIEvent_ERROR_NOT_LOGGED_IN));
		return;
	}
	if (!(self->_id != 0)) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str("The file does not exist.")));
		V_EventDispatcher_dispatchEvent(self, (Event *)APIEvent_new(APIEvent_FILE_DELETED, any_obj(NULL), APIEvent_ERROR_NOT_LOGGED_IN));
		return;
	}
	_loc1_ = APICommand_new("deleteSaveFile");
	dyn_set_site(&_dx24, &SaveFile_class, APICommand_get_secureParameters(_loc1_), "save_id", any_num(self->_id));
	V_EventDispatcher_addEventListener(_loc1_, APIEvent_COMMAND_COMPLETE, any_fn(self, (void *)SaveFile_onFileDeleted), false, 0, false);
	APIConnection_sendCommand((APIConnection *)(SaveGroup_get_connection(self->_group)), _loc1_);
}

void SaveFile_save(SaveFile *self)
{
	AS3_SELF(self);
	if (!(APIConnection_get_hasUserSession(SaveGroup_get_connection(self->_group)))) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str("The user must be logged-in to save a file.")));
		V_EventDispatcher_dispatchEvent(self, (Event *)APIEvent_new(APIEvent_FILE_SAVED, any_obj(NULL), APIEvent_ERROR_NOT_LOGGED_IN));
		return;
	}
	++BitmapLoader__cacheSeed;
	SaveFile__currentFile = self;
	SaveFile_encodeData((SaveFile *)self, true);
}

void SaveFile_doSave(SaveFile *self)
{
	const char *_loc3_ = NULL;
	As3List *_loc4_ = NULL;
	const char *_loc5_ = NULL;
	SaveKey *_loc6_ = NULL;
	SaveRating *_loc7_ = NULL;
	As3Bytes *_loc8_ = NULL;
	APICommand *_loc1_ = NULL;
	As3List *_loc2_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	Any _t2;
	uint32_t _i3;
	As3List *_l3;
	Any _o3;
	uint32_t _d3;
	Any _t4;
	As3Bytes *_t5;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = NULL;
	_loc5_ = NULL;
	_loc6_ = NULL;
	_loc7_ = NULL;
	_loc8_ = NULL;
	_loc1_ = APICommand_new("saveFile");
	dyn_set_site(&_dx25, &SaveFile_class, APICommand_get_secureParameters(_loc1_), "group", any_num(SaveGroup_get_id(self->_group)));
	dyn_set_site(&_dx26, &SaveFile_class, APICommand_get_secureParameters(_loc1_), "user_name", any_str(AS3_NN(APIConnection *, SaveGroup_get_connection(self->_group))->username));
	dyn_set_site(&_dx27, &SaveFile_class, APICommand_get_secureParameters(_loc1_), "filename", any_str(self->_name));
	dyn_set_site(&_dx28, &SaveFile_class, APICommand_get_secureParameters(_loc1_), "description", any_str(self->_description));
	if (self->_draft) {
		dyn_set_site(&_dx29, &SaveFile_class, APICommand_get_secureParameters(_loc1_), "draft", any_bool(true));
	}
	if ((self->_id != 0) && !self->_readOnly) {
		dyn_set_site(&_dx30, &SaveFile_class, APICommand_get_secureParameters(_loc1_), "overwrite", any_num(1));
		dyn_set_site(&_dx31, &SaveFile_class, APICommand_get_secureParameters(_loc1_), "save_id", any_num(self->_id));
	}
	_loc2_ = List_new();
	for (_o1 = self->_keys, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc3_ = any_coerce_str(List_get(_l1, _i1));
		_loc6_ = SaveGroup_getKey((SaveGroup *)self->_group, _loc3_);
		if (_loc6_ != NULL) {
			List_push(AS3_NN(As3List *, _loc2_), (_t2 = any_num(SaveKey_get_id(_loc6_)), any_obj(Dict_of(2, "id", _t2, "value", SaveKey_validateValue((SaveKey *)_loc6_, dyn_index_in(&SaveFile_class, self->_keys, any_str(_loc3_)))))));
		} else {
			(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str(AS3_CAT("No key named \"", _loc3_, "\" in save group \"", SaveGroup_get_name(self->_group), "\"."))));
		}
	}
	dyn_set_site(&_dx32, &SaveFile_class, APICommand_get_secureParameters(_loc1_), "keys", any_obj(_loc2_));
	_loc4_ = List_new();
	for (_o3 = self->_ratings, _d3 = as3_dictDeletes, _l3 = any_keys(_o3), _i3 = 0; _l3 != NULL && _i3 < _l3->length; _i3++) {
		if (any_key_gone(_o3, _l3, _i3, _d3)) {
			continue;
		}
		_loc5_ = any_coerce_str(List_get(_l3, _i3));
		_loc7_ = SaveGroup_getRating((SaveGroup *)self->_group, _loc5_);
		if (_loc7_ != NULL) {
			List_push(AS3_NN(As3List *, _loc4_), (_t4 = any_num(SaveRating_get_id(_loc7_)), any_obj(Dict_of(2, "id", _t4, "value", any_num(SaveRating_validateValue((SaveRating *)_loc7_, dyn_index_in(&SaveFile_class, self->_ratings, any_str(_loc5_))))))));
		} else {
			(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str(AS3_CAT("No rating named \"", _loc5_, "\" in save group \"", SaveGroup_get_name(self->_group), "\"."))));
		}
	}
	dyn_set_site(&_dx33, &SaveFile_class, APICommand_get_secureParameters(_loc1_), "ratings", any_obj(_loc4_));
	_loc8_ = As3Bytes_new();
	As3Bytes_writeObject(_loc8_, self->_encodedData);
	As3Bytes_compress(_loc8_, NULL);
	APICommand_addFile((APICommand *)_loc1_, "file", _loc8_, "file", "application/octet-stream");
	if (SaveFile_get_iconLoaded(self)) {
		_t5 = PNGEncoder_encode(SaveFile_get_icon(self)), APICommand_addFile((APICommand *)_loc1_, "thumbnail", _t5, "thumbnail", "application/octet-stream");
	}
	V_EventDispatcher_addEventListener(_loc1_, APIEvent_COMMAND_COMPLETE, any_fn(self, (void *)SaveFile_onSaveComplete), false, 0, false);
	APIConnection_sendCommand((APIConnection *)(SaveGroup_get_connection(self->_group)), _loc1_);
}

void SaveFile_encodeData(SaveFile *self, bool param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->_encoderQueue, List_new());
	self->_encoding = param1;
	if (param1) {
		AS3_STORE_WB_ANY(self->_encodedData, self->_data);
		SaveFile_preEncodeObject((SaveFile *)self, any_obj(self), "_encodedData");
	} else {
		SaveFile_preEncodeObject((SaveFile *)self, any_obj(self), "_data");
	}
	SaveFile_encodeObject((SaveFile *)self);
}

void SaveFile_preEncodeObject(SaveFile *self, Any volatile param1, const char *volatile param2)
{
	bool volatile _loc4_ = false;
	bool volatile _loc6_ = false;
	const char *volatile _loc7_ = NULL;
	Any volatile _loc3_ = ANY_NULL;
	Any volatile _loc5_ = ANY_NULL;
	uint32_t _i2;
	As3List *_l2;
	Any _o2;
	uint32_t _d2;
	uint32_t _i3;
	As3List *_l3;
	Any _o3;
	uint32_t _d3;
	AS3_SELF(self);
	_loc4_ = false;
	_loc6_ = false;
	_loc7_ = NULL;
	_loc3_ = dyn_index_in(&SaveFile_class, param1, any_str(param2));
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			if (self->_encoding) {
				_loc4_ = as3_is(any_to_inst(_loc3_), &BitmapData_class);
			} else {
				_loc4_ = as3_streq(any_to_str(dyn_get_site(&_dx34, &SaveFile_class, _loc3_, "type")), "__bitmap");
			}
			as3_try_leave();
		}
		else if (true) {
			Any error = _try1.error;
			(void)error;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	_loc5_ = _loc3_;
	_loc6_ = as3_is(any_to_inst(_loc3_), &ByteArray_class);
	if (_loc4_) {
		List_push(AS3_NN(As3List *, self->_encoderQueue), any_obj(Dict_of(2, "parent", param1, "property", any_str(param2))));
	} else if (as3_streq(any_typeof(_loc3_), "object") && !_loc6_) {
		if (self->_encoding) {
			if (as3_is(any_to_inst(_loc3_), &As3List_class)) {
				_loc5_ = any_obj(List_new());
			} else {
				_loc5_ = any_obj(Dict_new());
			}
			for (_o2 = _loc3_, _d2 = as3_dictDeletes, _l2 = any_keys(_o2), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
				if (any_key_gone(_o2, _l2, _i2, _d2)) {
					continue;
				}
				_loc7_ = any_coerce_str(List_get(_l2, _i2));
				dyn_index_set_in(&SaveFile_class, _loc5_, any_str(_loc7_), dyn_index_in(&SaveFile_class, _loc3_, any_str(_loc7_)));
			}
			dyn_index_set_in(&SaveFile_class, param1, any_str(param2), _loc5_);
		}
		for (_o3 = _loc5_, _d3 = as3_dictDeletes, _l3 = any_keys(_o3), _i3 = 0; _l3 != NULL && _i3 < _l3->length; _i3++) {
			if (any_key_gone(_o3, _l3, _i3, _d3)) {
				continue;
			}
			_loc7_ = any_coerce_str(List_get(_l3, _i3));
			SaveFile_preEncodeObject((SaveFile *)self, _loc5_, _loc7_);
		}
	}
}

void SaveFile_encodeObject(SaveFile *self)
{
	Any _loc5_ = ANY_NULL;
	Any _loc1_ = ANY_NULL;
	Any _loc2_ = ANY_NULL;
	const char *_loc3_ = NULL;
	Any _loc4_ = ANY_NULL;
	Any _t1;
	AS3_SELF(self);
	_loc5_ = any_obj(NULL);
	if (!(List_length(AS3_NN(As3List *, self->_encoderQueue)) != 0)) {
		if (self->_encoding) {
			SaveFile_doSave((SaveFile *)self);
		} else {
			self->_dataLoaded = true;
			SaveFile_checkLoadComplete((SaveFile *)self);
		}
		return;
	}
	_loc1_ = List_pop(AS3_NN(As3List *, self->_encoderQueue));
	_loc2_ = dyn_get_site(&_dx35, &SaveFile_class, _loc1_, "parent");
	_loc3_ = any_coerce_str(dyn_get_site(&_dx36, &SaveFile_class, _loc1_, "property"));
	_loc4_ = dyn_index_in(&SaveFile_class, _loc2_, any_str(_loc3_));
	if (self->_encoding) {
		_loc5_ = any_obj(Dict_of(4, "type", any_str("__bitmap"), "width", dyn_get_site(&_dx37, &SaveFile_class, _loc4_, "width"), "height", dyn_get_site(&_dx38, &SaveFile_class, _loc4_, "height"), "transparent", dyn_get_site(&_dx39, &SaveFile_class, _loc4_, "transparent")));
		dyn_index_set_in(&SaveFile_class, _loc2_, any_str(_loc3_), _loc5_);
		_t1 = _loc5_, dyn_set_site(&_dx40, &SaveFile_class, _t1, "data", any_obj(As3Bytes_new()));
		dyn_callv_site(&_dx42, &SaveFile_class, dyn_get_site(&_dx41, &SaveFile_class, _loc5_, "data"), "writeBytes", 1, (Any[]){dyn_callv_site(&_dx43, &SaveFile_class, _loc4_, "getPixels", 1, (Any[]){dyn_get_site(&_dx44, &SaveFile_class, _loc4_, "rect")})});
		dyn_set_site(&_dx46, &SaveFile_class, dyn_get_site(&_dx45, &SaveFile_class, _loc5_, "data"), "position", any_num(0));
	} else {
		_loc5_ = any_obj(BitmapData_new(AS3_INT(any_to_num(dyn_get_site(&_dx47, &SaveFile_class, _loc4_, "width"))), AS3_INT(any_to_num(dyn_get_site(&_dx48, &SaveFile_class, _loc4_, "height"))), dyn_bool_site(&_dx49, &SaveFile_class, _loc4_, "transparent"), 4294967295));
		dyn_callv_site(&_dx50, &SaveFile_class, _loc5_, "setPixels", 2, (Any[]){dyn_get_site(&_dx51, &SaveFile_class, _loc5_, "rect"), dyn_get_site(&_dx52, &SaveFile_class, _loc4_, "data")});
		dyn_index_set_in(&SaveFile_class, _loc2_, any_str(_loc3_), _loc5_);
	}
	SaveFile_encodeObject((SaveFile *)self);
}

void SaveFile_onIconLoaded(SaveFile *self, APIEvent *param1)
{
	AS3_SELF(self);
	if (!(APIEvent_get_success(param1)) && as3_str_truthy(BitmapLoader_get_url(self->_iconLoader))) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logWarning(LIST(any_str("Unable to load the icon for this save file.")));
	}
	V_EventDispatcher_removeEventListener(self->_iconLoader, APIEvent_ICON_LOADED, any_fn(self, (void *)SaveFile_onIconLoaded), false);
	SaveFile_checkLoadComplete((SaveFile *)self);
}

void SaveFile_checkLoadComplete(SaveFile *self)
{
	AS3_SELF(self);
	if (self->_dataLoaded && SaveFile_get_iconLoaded(self)) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logMessage(LIST(any_str("Data loaded.")));
		V_EventDispatcher_dispatchEvent(self, (Event *)APIEvent_new(APIEvent_FILE_LOADED, any_obj(self), NULL));
	}
}

void SaveFile_onDataLoaded(SaveFile *self, Any volatile param1)
{
	As3Bytes *volatile byteArray = NULL;
	Any volatile data = ANY_UNDEF;
	SaveFile *_t2;
	AS3_SELF(self);
	byteArray = NULL;
	data = param1;
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			if (any_to_bool(data)) {
				byteArray = ((As3Bytes *)any_to_obj(data));
				As3Bytes_uncompress(byteArray, NULL);
				_t2 = self, AS3_STORE_WB_ANY(AS3_NN(SaveFile *, _t2)->_data, As3Bytes_readObject(byteArray));
				SaveFile_encodeData((SaveFile *)self, false);
			}
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *error = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)error;
			(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str("Error while loading data:"), any_obj(error)));
			V_EventDispatcher_dispatchEvent(self, (Event *)APIEvent_new(APIEvent_FILE_LOADED, any_obj(self), APIEvent_ERROR_BAD_FILE));
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
}

void SaveFile_onDataError(SaveFile *self, const char *param1)
{
	AS3_SELF(self);
	(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str("Unable to load data:"), any_str(param1)));
	V_EventDispatcher_dispatchEvent(self, (Event *)APIEvent_new(APIEvent_FILE_LOADED, any_obj(self), APIEvent_ERROR_BAD_FILE));
}

void SaveFile_onSaveComplete(SaveFile *self, APIEvent *param1)
{
	SaveFile *_t1;
	AS3_SELF(self);
	if (APIEvent_get_success(param1)) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logMessage(LIST(any_str(AS3_CAT("File \"", self->_name, "\" saved!"))));
		if (any_to_bool(APIEvent_get_data(param1))) {
			self->_id = AS3_UINT(any_to_num(dyn_get_site(&_dx53, &SaveFile_class, APIEvent_get_data(param1), "save_id")));
			_t1 = self, AS3_STORE_FIELD(const char *, AS3_NN(SaveFile *, _t1), AS3_NN(SaveFile *, _t1)->_dataURL, pkgfn_unescape_call(any_coerce_str(dyn_get_site(&_dx54, &SaveFile_class, APIEvent_get_data(param1), "file_url"))));
		}
		V_EventDispatcher_dispatchEvent(self, (Event *)APIEvent_new(APIEvent_FILE_SAVED, any_obj(self), NULL));
	} else {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str(AS3_CAT("Error saving file \"", self->_name, "\":")), any_str(APIEvent_get_error(param1))));
		V_EventDispatcher_dispatchEvent(self, (Event *)APIEvent_new(APIEvent_FILE_SAVED, any_obj(self), APIEvent_get_error(param1)));
	}
}

void SaveFile_sendVote(SaveFile *self, const char *param1, Number param2)
{
	SaveRating *_loc3_ = NULL;
	AS3_SELF(self);
	_loc3_ = SaveGroup_getRating((SaveGroup *)self->_group, param1);
	if (!(_loc3_ != NULL)) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str(AS3_CAT("No save rating named \"", param1, "\" exists for this save group."))));
		V_EventDispatcher_dispatchEvent(self, (Event *)APIEvent_new(APIEvent_VOTE_COMPLETE, any_obj(Dict_new()), APIEvent_ERROR_INVALID_ARGUMENT));
		return;
	}
	param2 = SaveRating_validateValue((SaveRating *)_loc3_, any_num(param2));
	if (isnan((Number)param2)) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str(AS3_CAT("Invalid vote (", as3_num_str(param2), "). ", param1, " allows a range of ", as3_num_str(SaveRating_get_minimum(_loc3_)), "-", as3_num_str(SaveRating_get_maximum(_loc3_)), "."))));
		V_EventDispatcher_dispatchEvent(self, (Event *)APIEvent_new(APIEvent_VOTE_COMPLETE, any_obj(Dict_new()), APIEvent_ERROR_INVALID_ARGUMENT));
		return;
	}
	(Logger_inited ? (void)0 : Logger_static_init()), Logger_logMessage(LIST(any_str(AS3_CAT("Voting ", as3_num_str(param2), " for ", param1, " on ", self->_name, "..."))));
	APIConnection_sendSimpleCommand((APIConnection *)(SaveGroup_get_connection(self->_group)), "rateSaveFile", any_fn(self, (void *)SaveFile_onVoteComplete), any_obj(NULL), any_obj(Dict_of(4, "group", any_num(SaveGroup_get_id(self->_group)), "save_id", any_num(self->_id), "rating_id", any_num(SaveRating_get_id(_loc3_)), "vote", any_num(param2))));
}

void SaveFile_onVoteComplete(SaveFile *self, APIEvent *param1)
{
	SaveRating *_loc3_ = NULL;
	const char *_loc2_ = NULL;
	Any _t1;
	const char *_t2;
	Number _t3;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc2_ = APIEvent_get_error(param1);
	if (dyn_bool_site(&_dx55, &SaveFile_class, APIEvent_get_data(param1), "already_voted")) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str("Vote failed. You've already voted on this rating today.")));
		_loc2_ = APIEvent_ERROR_ALREADY_VOTED;
	}
	if (as3_streq(_loc2_, APIEvent_ERROR_NONE)) {
		_loc3_ = SaveGroup_getRatingById((SaveGroup *)self->_group, AS3_UINT(any_to_num(dyn_get_site(&_dx56, &SaveFile_class, APIEvent_get_data(param1), "rating_id"))));
		if (_loc3_ != NULL) {
			_t1 = self->_ratings, _t2 = SaveRating_get_name(_loc3_), _t3 = SaveRating_validateValue((SaveRating *)_loc3_, dyn_get_site(&_dx57, &SaveFile_class, APIEvent_get_data(param1), "score")), dyn_index_set_in(&SaveFile_class, _t1, any_str(_t2), any_num(_t3));
		}
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logMessage(LIST(any_str("Vote complete!")));
	}
	V_EventDispatcher_dispatchEvent(self, (Event *)APIEvent_new(APIEvent_VOTE_COMPLETE, any_obj(self), _loc2_));
}

void SaveFile_onFileDeleted(SaveFile *self, APIEvent *param1)
{
	AS3_SELF(self);
	if (APIEvent_get_success(param1)) {
		self->_id = 0;
	}
	V_EventDispatcher_dispatchEvent(self, (Event *)APIEvent_new(APIEvent_FILE_DELETED, any_obj(self), APIEvent_get_error(param1)));
}

SaveFile *SaveFile_clone(SaveFile *self)
{
	const char *_loc2_ = NULL;
	SaveFile *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	uint32_t _i2;
	As3List *_l2;
	Any _o2;
	uint32_t _d2;
	uint32_t _i3;
	As3List *_l3;
	Any _o3;
	uint32_t _d3;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = SaveFile_new(self->_group);
	AS3_STORE_WB_ANY(AS3_NN(SaveFile *, _loc1_)->_data, self->_data);
	AS3_STORE_FIELD(const char *, AS3_NN(SaveFile *, _loc1_), AS3_NN(SaveFile *, _loc1_)->_description, self->_description);
	AS3_NN(SaveFile *, _loc1_)->_draft = self->_draft;
	AS3_NN(SaveFile *, _loc1_)->_fileSize = self->_fileSize;
	BitmapLoader_set_bitmapData(AS3_NN(SaveFile *, _loc1_)->_iconLoader, BitmapLoader_get_bitmapData(self->_iconLoader));
	for (_o1 = self->_keys, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc2_ = any_coerce_str(List_get(_l1, _i1));
		dyn_index_set_in(&SaveFile_class, AS3_NN(SaveFile *, _loc1_)->_keys, any_str(_loc2_), dyn_index_in(&SaveFile_class, self->_keys, any_str(_loc2_)));
	}
	for (_o2 = self->_ratings, _d2 = as3_dictDeletes, _l2 = any_keys(_o2), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (any_key_gone(_o2, _l2, _i2, _d2)) {
			continue;
		}
		_loc2_ = any_coerce_str(List_get(_l2, _i2));
		dyn_index_set_in(&SaveFile_class, AS3_NN(SaveFile *, _loc1_)->_ratings, any_str(_loc2_), dyn_index_in(&SaveFile_class, self->_ratings, any_str(_loc2_)));
	}
	for (_o3 = self->_numVotes, _d3 = as3_dictDeletes, _l3 = any_keys(_o3), _i3 = 0; _l3 != NULL && _i3 < _l3->length; _i3++) {
		if (any_key_gone(_o3, _l3, _i3, _d3)) {
			continue;
		}
		_loc2_ = any_coerce_str(List_get(_l3, _i3));
		dyn_index_set_in(&SaveFile_class, AS3_NN(SaveFile *, _loc1_)->_numVotes, any_str(_loc2_), dyn_index_in(&SaveFile_class, self->_numVotes, any_str(_loc2_)));
	}
	AS3_STORE_FIELD(const char *, AS3_NN(SaveFile *, _loc1_), AS3_NN(SaveFile *, _loc1_)->_name, self->_name);
	return _loc1_;
	return NULL;
}

void SaveFile_load(SaveFile *self)
{
	SaveFile *_t1;
	AS3_SELF(self);
	SaveFile__currentFile = self;
	self->_dataLoaded = false;
	AS3_STORE_WB_ANY(self->_data, any_obj(NULL));
	if (!(SaveFile_get_iconLoaded(self))) {
		V_EventDispatcher_addEventListener(self->_iconLoader, APIEvent_ICON_LOADED, any_fn(self, (void *)SaveFile_onIconLoaded), false, 0, false);
		BitmapLoader_load((BitmapLoader *)self->_iconLoader);
	}
	_t1 = self, AS3_STORE_FIELD(URLLoader *, AS3_NN(SaveFile *, _t1), AS3_NN(SaveFile *, _t1)->_dataLoader, URLLoader_new(NULL));
	AS3_STORE_WB(const char *, AS3_NN(URLLoader *, self->_dataLoader)->dataFormat, URLLoaderDataFormat_BINARY);
	V_EventDispatcher_addEventListener(self->_dataLoader, Event_COMPLETE, any_fn(self, (void *)SaveFile_as3DataLoaded), false, 0, false);
	V_EventDispatcher_addEventListener(self->_dataLoader, IOErrorEvent_IO_ERROR, any_fn(self, (void *)SaveFile_as3DataError), false, 0, false);
	V_EventDispatcher_addEventListener(self->_dataLoader, SecurityErrorEvent_SECURITY_ERROR, any_fn(self, (void *)SaveFile_as3DataError), false, 0, false);
	URLLoader_load((URLLoader *)self->_dataLoader, URLRequest_new(AS3_CAT(self->_dataURL, "&random=", as3_num_str(Math_random()))));
}

void SaveFile_as3DataLoaded(SaveFile *self, Event *param1)
{
	AS3_SELF(self);
	SaveFile_onDataLoaded((SaveFile *)self, AS3_NN(URLLoader *, self->_dataLoader)->data);
}

void SaveFile_as3DataError(SaveFile *self, Event *param1)
{
	AS3_SELF(self);
	SaveFile_onDataError((SaveFile *)self, V_Event_toString(param1));
}

Any SaveFile_decodeObject(SaveFile *self, Any param1)
{
	BitmapData *_loc2_ = NULL;
	const char *_loc3_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	Any _t2;
	const char *_t3;
	Any _t4;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = NULL;
	if (as3_streq(any_qualifiedClassName(param1), "Object")) {
		if (as3_streq(any_to_str(dyn_get_site(&_dx58, &SaveFile_class, param1, "type")), "__bitmap")) {
			_loc2_ = BitmapData_new(AS3_INT(any_to_num(dyn_get_site(&_dx59, &SaveFile_class, param1, "width"))), AS3_INT(any_to_num(dyn_get_site(&_dx60, &SaveFile_class, param1, "height"))), dyn_bool_site(&_dx61, &SaveFile_class, param1, "transparent"), 4294967295);
			BitmapData_setPixels((BitmapData *)_loc2_, BitmapData_get_rect(_loc2_), ((As3Bytes *)any_to_obj(dyn_get_site(&_dx62, &SaveFile_class, param1, "data"))));
			param1 = any_obj(_loc2_);
		} else {
			for (_o1 = param1, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
				if (any_key_gone(_o1, _l1, _i1, _d1)) {
					continue;
				}
				_loc3_ = any_coerce_str(List_get(_l1, _i1));
				_t2 = param1, _t3 = _loc3_, _t4 = SaveFile_decodeObject((SaveFile *)self, dyn_index_in(&SaveFile_class, param1, any_str(_loc3_))), dyn_index_set_in(&SaveFile_class, _t2, any_str(_t3), _t4);
			}
		}
	}
	return param1;
	return ANY_NULL;
}

bool SaveFile_inited;
void SaveFile_static_init(void)
{
	if (SaveFile_inited)
		return;
	SaveFile_inited = true;
	APIEventDispatcher_static_init();
	SaveFile_DEFAULT_ICON = BitmapData_new((int32_t)(SaveFile_ICON_WIDTH), (int32_t)(SaveFile_ICON_HEIGHT), false, 0);
}
