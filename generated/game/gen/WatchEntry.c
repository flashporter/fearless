/* org/flixel/system/debug/WatchEntry.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef WatchEntry_gcRefs[] = {
	{(uint16_t)offsetof(WatchEntry, object), 1},
	{(uint16_t)offsetof(WatchEntry, field), 0},
	{(uint16_t)offsetof(WatchEntry, custom), 0},
	{(uint16_t)offsetof(WatchEntry, nameDisplay), 0},
	{(uint16_t)offsetof(WatchEntry, valueDisplay), 0},
	{(uint16_t)offsetof(WatchEntry, oldValue), 1},
	{(uint16_t)offsetof(WatchEntry, _whiteText), 0},
	{(uint16_t)offsetof(WatchEntry, _blackText), 0},
};
const As3Class WatchEntry_class = {
	"WatchEntry", NULL, NULL,
	.gcRefs = WatchEntry_gcRefs,
	.gcRefCount = 8,
	.qualified = "org.flixel.system.debug::WatchEntry",
};

WatchEntry *WatchEntry_new(Number param1, Number param2, Number param3, Any param4, const char *param5, const char *param6)
{
	WatchEntry *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &WatchEntry_class;
	AS3_STORE_WB_ANY(self->object, ANY_NULL);
	AS3_STORE_WB_ANY(self->oldValue, ANY_NULL);
	WatchEntry_ctor(self, param1, param2, param3, param4, param5, param6);
	return self;
}

void WatchEntry_ctor(WatchEntry *self, Number param1, Number param2, Number param3, Any param4, const char *param5, const char *param6)
{
	WatchEntry *_t1;
	WatchEntry *_t2;
	WatchEntry *_t3;
	WatchEntry *_t4;
	/* super() */ (void)0;
	self->editing = false;
	AS3_STORE_WB_ANY(self->object, param4);
	AS3_STORE_FIELD(const char *, self, self->field, param5);
	AS3_STORE_FIELD(const char *, self, self->custom, param6);
	_t1 = self, AS3_STORE_FIELD(TextFormat *, AS3_NN(WatchEntry *, _t1), AS3_NN(WatchEntry *, _t1)->_whiteText, TextFormat_new("Courier", any_num(12), any_num(16777215), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL)));
	_t2 = self, AS3_STORE_FIELD(TextFormat *, AS3_NN(WatchEntry *, _t2), AS3_NN(WatchEntry *, _t2)->_blackText, TextFormat_new("Courier", any_num(12), any_num(0), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL)));
	_t3 = self, AS3_STORE_FIELD(TextField *, AS3_NN(WatchEntry *, _t3), AS3_NN(WatchEntry *, _t3)->nameDisplay, TextField_new());
	as3_shown_num(&AS3_NN(TextField *, self->nameDisplay)->y, offsetof(TextField, y), param1);
	TextField_set_multiline(self->nameDisplay, false);
	AS3_NN(TextField *, self->nameDisplay)->selectable = true;
	TextField_set_defaultTextFormat(self->nameDisplay, self->_whiteText);
	_t4 = self, AS3_STORE_FIELD(TextField *, AS3_NN(WatchEntry *, _t4), AS3_NN(WatchEntry *, _t4)->valueDisplay, TextField_new());
	as3_shown_num(&AS3_NN(TextField *, self->valueDisplay)->y, offsetof(TextField, y), param1);
	V_DisplayObject_set_height(self->valueDisplay, 15);
	TextField_set_multiline(self->valueDisplay, false);
	AS3_NN(TextField *, self->valueDisplay)->selectable = true;
	AS3_NN(TextField *, self->valueDisplay)->doubleClickEnabled = true;
	V_EventDispatcher_addEventListener(self->valueDisplay, KeyboardEvent_KEY_UP, any_fn(self, (void *)WatchEntry_onKeyUp), false, 0, false);
	V_EventDispatcher_addEventListener(self->valueDisplay, MouseEvent_MOUSE_UP, any_fn(self, (void *)WatchEntry_onMouseUp), false, 0, false);
	AS3_NN(TextField *, self->valueDisplay)->background = false;
	AS3_NN(TextField *, self->valueDisplay)->backgroundColor = 16777215;
	TextField_set_defaultTextFormat(self->valueDisplay, self->_whiteText);
	WatchEntry_updateWidth((WatchEntry *)self, param2, param3);
}

void WatchEntry_destroy(WatchEntry *self)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->object, any_obj(NULL));
	AS3_STORE_WB_ANY(self->oldValue, any_obj(NULL));
	AS3_STORE_FIELD(TextField *, self, self->nameDisplay, NULL);
	AS3_STORE_FIELD(const char *, self, self->field, NULL);
	AS3_STORE_FIELD(const char *, self, self->custom, NULL);
	V_EventDispatcher_removeEventListener(self->valueDisplay, MouseEvent_MOUSE_UP, any_fn(self, (void *)WatchEntry_onMouseUp), false);
	V_EventDispatcher_removeEventListener(self->valueDisplay, KeyboardEvent_KEY_UP, any_fn(self, (void *)WatchEntry_onKeyUp), false);
	AS3_STORE_FIELD(TextField *, self, self->valueDisplay, NULL);
}

void WatchEntry_setY(WatchEntry *self, Number param1)
{
	AS3_SELF(self);
	as3_shown_num(&AS3_NN(TextField *, self->nameDisplay)->y, offsetof(TextField, y), param1);
	as3_shown_num(&AS3_NN(TextField *, self->valueDisplay)->y, offsetof(TextField, y), param1);
}

void WatchEntry_updateWidth(WatchEntry *self, Number param1, Number param2)
{
	AS3_SELF(self);
	V_DisplayObject_set_width(self->nameDisplay, param1);
	V_DisplayObject_set_width(self->valueDisplay, param2);
	if (self->custom != NULL) {
		TextField_set_text(self->nameDisplay, self->custom);
	} else {
		TextField_set_text(self->nameDisplay, "");
		if (param1 > 120) {
			TextField_appendText((TextField *)self->nameDisplay, AS3_CAT(FlxU_getClassName(self->object, (param1 < 240)), "."));
		}
		TextField_appendText((TextField *)self->nameDisplay, self->field);
	}
}

bool WatchEntry_updateValue(WatchEntry *self)
{
	TextField *_t1;
	const char *_t2;
	AS3_SELF(self);
	if (self->editing) {
		return false;
	}
	_t1 = self->valueDisplay, TextField_set_text(_t1, (_t2 = any_to_str(dyn_index_in(NULL, self->object, any_str(self->field)))));
	return true;
	return false;
}

void WatchEntry_onMouseUp(WatchEntry *self, MouseEvent *param1)
{
	AS3_SELF(self);
	self->editing = true;
	AS3_STORE_WB_ANY(self->oldValue, dyn_index_in(NULL, self->object, any_str(self->field)));
	AS3_STORE_WB(const char *, AS3_NN(TextField *, self->valueDisplay)->type, TextFieldType_INPUT);
	TextField_setTextFormat((TextField *)self->valueDisplay, self->_blackText, (-1), (-1));
	AS3_NN(TextField *, self->valueDisplay)->background = true;
}

void WatchEntry_onKeyUp(WatchEntry *self, KeyboardEvent *param1)
{
	AS3_SELF(self);
	if ((((int64_t)(AS3_NN(KeyboardEvent *, param1)->keyCode) == (int64_t)13) || ((int64_t)(AS3_NN(KeyboardEvent *, param1)->keyCode) == (int64_t)9)) || ((int64_t)(AS3_NN(KeyboardEvent *, param1)->keyCode) == (int64_t)27)) {
		if ((int64_t)(AS3_NN(KeyboardEvent *, param1)->keyCode) == (int64_t)27) {
			WatchEntry_cancel((WatchEntry *)self);
		} else {
			WatchEntry_submit((WatchEntry *)self);
		}
	}
}

void WatchEntry_cancel(WatchEntry *self)
{
	TextField *_t1;
	const char *_t2;
	AS3_SELF(self);
	_t1 = self->valueDisplay, TextField_set_text(_t1, (_t2 = any_to_str(self->oldValue)));
	WatchEntry_doneEditing((WatchEntry *)self);
}

void WatchEntry_submit(WatchEntry *self)
{
	AS3_SELF(self);
	dyn_index_set_in(NULL, self->object, any_str(self->field), any_str(TextField_get_text(self->valueDisplay)));
	WatchEntry_doneEditing((WatchEntry *)self);
}

void WatchEntry_doneEditing(WatchEntry *self)
{
	AS3_SELF(self);
	AS3_STORE_WB(const char *, AS3_NN(TextField *, self->valueDisplay)->type, TextFieldType_DYNAMIC);
	TextField_setTextFormat((TextField *)self->valueDisplay, self->_whiteText, (-1), (-1));
	TextField_set_defaultTextFormat(self->valueDisplay, self->_whiteText);
	AS3_NN(TextField *, self->valueDisplay)->background = false;
	self->editing = false;
}

void WatchEntry_static_init(void)
{
}
