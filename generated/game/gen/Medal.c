/* com/newgrounds/Medal.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

uint32_t Medal_ICON_WIDTH = 50;
uint32_t Medal_ICON_HEIGHT = 50;
const char *Medal_DIFFICULTY_EASY = "Easy";
const char *Medal_DIFFICULTY_MODERATE = "Moderate";
const char *Medal_DIFFICULTY_CHALLENGING = "Challenging";
const char *Medal_DIFFICULTY_DIFFICULT = "Difficult";
const char *Medal_DIFFICULTY_BRUTAL = "Brutal";
As3List *Medal_DIFFICULTIES;
BitmapData *Medal_DEFAULT_ICON;

static const GameVT Medal_gvt = {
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
static const As3GcRef Medal_gcRefs[] = {
	{(uint16_t)offsetof(Medal, _listeners), 1},
	{(uint16_t)offsetof(Medal, _dispatchTarget), 1},
	{(uint16_t)offsetof(Medal, _connection), 0},
	{(uint16_t)offsetof(Medal, _name), 0},
	{(uint16_t)offsetof(Medal, _description), 0},
	{(uint16_t)offsetof(Medal, _difficulty), 0},
	{(uint16_t)offsetof(Medal, _iconLoader), 0},
};
const As3Class Medal_class = {
	"Medal", &APIEventDispatcher_class, NULL,
	.gvt = &Medal_gvt,
	.gcRefs = Medal_gcRefs,
	.gcRefCount = 7,
	.qualified = "com.newgrounds::Medal",
};

Medal *Medal_new(APIConnection *param1, uint32_t param2, const char *param3, const char *param4, bool param5, bool param6, uint32_t param7, uint32_t param8, const char *param9)
{
	if (!Medal_inited)
		Medal_static_init();
	Medal *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Medal_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Medal_ctor(self, param1, param2, param3, param4, param5, param6, param7, param8, param9);
	return self;
}

void Medal_ctor(Medal *self, APIConnection *param1, uint32_t param2, const char *param3, const char *param4, bool param5, bool param6, uint32_t param7, uint32_t param8, const char *param9)
{
	Medal *_t1;
	SUPER(APIEventDispatcher_ctor((APIEventDispatcher *)self));
	AS3_STORE_FIELD(APIConnection *, self, self->_connection, param1);
	self->_id = param2;
	AS3_STORE_FIELD(const char *, self, self->_name, param3);
	AS3_STORE_FIELD(const char *, self, self->_description, param4);
	self->_secret = param5;
	self->_unlocked = param6;
	self->_value = param7;
	AS3_STORE_FIELD(const char *, self, self->_difficulty, any_coerce_str(List_getU(Medal_DIFFICULTIES, param8)));
	_t1 = self, AS3_STORE_FIELD(BitmapLoader *, AS3_NN(Medal *, _t1), AS3_NN(Medal *, _t1)->_iconLoader, BitmapLoader_new(Medal_DEFAULT_ICON, param9));
	BitmapLoader_load((BitmapLoader *)self->_iconLoader);
}

const char *Medal_get_difficulty(Medal *self)
{
	AS3_SELF(self);
	return self->_difficulty;
	return NULL;
}

BitmapData *Medal_get_icon(Medal *self)
{
	AS3_SELF(self);
	return BitmapLoader_get_bitmapData(self->_iconLoader);
	return NULL;
}

uint32_t Medal_get_id(Medal *self)
{
	AS3_SELF(self);
	return self->_id;
	return 0;
}

const char *Medal_get_name(Medal *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

const char *Medal_get_description(Medal *self)
{
	AS3_SELF(self);
	return self->_description;
	return NULL;
}

bool Medal_get_secret(Medal *self)
{
	AS3_SELF(self);
	return self->_secret;
	return false;
}

bool Medal_get_unlocked(Medal *self)
{
	AS3_SELF(self);
	return self->_unlocked;
	return false;
}

uint32_t Medal_get_value(Medal *self)
{
	AS3_SELF(self);
	return self->_value;
	return 0;
}

const char *Medal_toString(Medal *self)
{
	AS3_SELF(self);
	return AS3_CAT("Medal: ", self->_name, "\t\t(", ((self->_unlocked ? "unlocked, " : "locked, ")), as3_num_str(self->_value), "pts, ", self->_difficulty, ")");
	return NULL;
}

Sprite *Medal_attachIcon(Medal *self, DisplayObjectContainer *param1)
{
	AS3_SELF(self);
	return BitmapLoader_attachBitmap((BitmapLoader *)self->_iconLoader, param1);
	return NULL;
}

void Medal_unlock(Medal *self)
{
	AS3_SELF(self);
	if (self->_unlocked) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logWarning(LIST(any_str(AS3_CAT("Medal \"", self->_name, "\" is already unlocked."))));
		return;
	}
	(Logger_inited ? (void)0 : Logger_static_init()), Logger_logMessage(LIST(any_str(AS3_CAT("Unlocking medal \"", Medal_get_name(self), "\"..."))));
	self->_unlocked = true;
	if (APIConnection_get_hasUserSession(self->_connection)) {
		APIConnection_sendSimpleCommand((APIConnection *)self->_connection, "unlockMedal", any_fn(self, (void *)Medal_onUnlockConfirmed), any_obj(NULL), any_obj(Dict_of(1, "medal_id", any_num(Medal_get_id(self)))));
	}
	V_EventDispatcher_dispatchEvent(self, (Event *)APIEvent_new(APIEvent_MEDAL_UNLOCKED, any_obj(self), NULL));
}

void Medal_setUnlocked(Medal *self, bool param1)
{
	AS3_SELF(self);
	self->_unlocked = param1;
}

void Medal_onUnlockConfirmed(Medal *self, APIEvent *param1)
{
	AS3_SELF(self);
	if (APIEvent_get_success(param1)) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logMessage(LIST(any_str(AS3_CAT("Medal \"", Medal_get_name(self), "\" unlocked."))));
	} else {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str(AS3_CAT("Failed to unlock \"", Medal_get_name(self), "\"!"))));
	}
	V_EventDispatcher_dispatchEvent(self, (Event *)APIEvent_new(APIEvent_MEDAL_UNLOCK_CONFIRMED, any_obj(self), APIEvent_get_error(param1)));
}

bool Medal_inited;
void Medal_static_init(void)
{
	if (Medal_inited)
		return;
	Medal_inited = true;
	APIEventDispatcher_static_init();
	Medal_DIFFICULTIES = LIST(any_str("Unknown"), any_str(Medal_DIFFICULTY_EASY), any_str(Medal_DIFFICULTY_MODERATE), any_str(Medal_DIFFICULTY_CHALLENGING), any_str(Medal_DIFFICULTY_DIFFICULT), any_str(Medal_DIFFICULTY_BRUTAL));
	Medal_DEFAULT_ICON = (BitmapData *)DefaultMedalIcon_new((Number)(Medal_ICON_WIDTH), (Number)(Medal_ICON_HEIGHT));
}
