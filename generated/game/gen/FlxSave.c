/* org/flixel/FlxSave.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

uint32_t FlxSave_SUCCESS = 0;
uint32_t FlxSave_PENDING = 1;
uint32_t FlxSave_ERROR = 2;

static const As3GcRef FlxSave_gcRefs[] = {
	{(uint16_t)offsetof(FlxSave, data), 1},
	{(uint16_t)offsetof(FlxSave, name), 0},
	{(uint16_t)offsetof(FlxSave, _sharedObject), 0},
	{(uint16_t)offsetof(FlxSave, _onComplete), 1},
};
const As3Class FlxSave_class = {
	"FlxSave", NULL, (void *(*)(void))FlxSave_new,
	.gcRefs = FlxSave_gcRefs,
	.gcRefCount = 4,
	.qualified = "org.flixel::FlxSave",
};

FlxSave *FlxSave_new(void)
{
	FlxSave *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxSave_class;
	AS3_STORE_WB_ANY(self->data, ANY_NULL);
	AS3_STORE_WB_ANY(self->_onComplete, ANY_NULL);
	FlxSave_ctor(self);
	return self;
}

void FlxSave_ctor(FlxSave *self)
{
	/* super() */ (void)0;
	FlxSave_destroy((FlxSave *)self);
}

void FlxSave_destroy(FlxSave *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(SharedObject *, self, self->_sharedObject, NULL);
	AS3_STORE_FIELD(const char *, self, self->name, NULL);
	AS3_STORE_WB_ANY(self->data, any_obj(NULL));
	AS3_STORE_WB_ANY(self->_onComplete, any_obj(NULL));
	self->_closeRequested = false;
}

bool FlxSave_bind(FlxSave *self, const char *volatile param1)
{
	const char *volatile Name = NULL;
	FlxSave *_t2;
	AS3_SELF(self);
	Name = param1;
	FlxSave_destroy((FlxSave *)self);
	AS3_STORE_FIELD(const char *, self, self->name, Name);
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			_t2 = self, AS3_STORE_FIELD(SharedObject *, AS3_NN(FlxSave *, _t2), AS3_NN(FlxSave *, _t2)->_sharedObject, ((SharedObject_inited ? (void)0 : SharedObject_static_init()), SharedObject_getLocal(self->name, NULL, false)));
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)e;
			FlxG_log(any_str("ERROR: There was a problem binding to\nthe shared object data from FlxSave."));
			FlxSave_destroy((FlxSave *)self);
			return false;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	AS3_STORE_WB_ANY(self->data, AS3_NN(SharedObject *, self->_sharedObject)->data);
	return true;
	return false;
}

bool FlxSave_close(FlxSave *self, uint32_t param1, Any param2)
{
	AS3_SELF(self);
	self->_closeRequested = true;
	return FlxSave_flush((FlxSave *)self, param1, param2);
	return false;
}

bool FlxSave_flush(FlxSave *self, uint32_t volatile param1, Any volatile param2)
{
	const char *volatile result = NULL;
	uint32_t volatile MinFileSize = 0;
	Any volatile OnComplete = ANY_NULL;
	AS3_SELF(self);
	MinFileSize = param1;
	OnComplete = param2;
	if (!(FlxSave_checkBinding((FlxSave *)self))) {
		return false;
	}
	AS3_STORE_WB_ANY(self->_onComplete, OnComplete);
	result = NULL;
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			result = SharedObject_flush((SharedObject *)self->_sharedObject, (int32_t)(MinFileSize));
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)e;
			return FlxSave_onDone((FlxSave *)self, FlxSave_ERROR);
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	if (as3_streq(result, SharedObjectFlushStatus_PENDING)) {
		V_EventDispatcher_addEventListener(self->_sharedObject, NetStatusEvent_NET_STATUS, any_fn(self, (void *)FlxSave_onFlushStatus), false, 0, false);
	}
	return FlxSave_onDone((FlxSave *)self, (as3_streq(result, SharedObjectFlushStatus_FLUSHED) ? FlxSave_SUCCESS : FlxSave_PENDING));
	return false;
}

bool FlxSave_erase(FlxSave *self)
{
	AS3_SELF(self);
	if (!(FlxSave_checkBinding((FlxSave *)self))) {
		return false;
	}
	SharedObject_clear((SharedObject *)self->_sharedObject);
	return true;
	return false;
}

void FlxSave_onFlushStatus(FlxSave *self, NetStatusEvent *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_removeEventListener(self->_sharedObject, NetStatusEvent_NET_STATUS, any_fn(self, (void *)FlxSave_onFlushStatus), false);
	FlxSave_onDone((FlxSave *)self, (as3_streq(any_to_str(dyn_get_site(&_dx1, NULL, AS3_NN(NetStatusEvent *, param1)->info, "code")), "SharedObject.Flush.Success") ? FlxSave_SUCCESS : FlxSave_ERROR));
}

bool FlxSave_onDone(FlxSave *self, uint32_t param1)
{
	int _s1;
	uint32_t _t2;
	AS3_SELF(self);
	_t2 = param1;
	_s1 = (_t2 == FlxSave_PENDING) ? 0 : (_t2 == FlxSave_ERROR) ? 1 : -1;
	switch (_s1) {
	case 0:
		FlxG_log(any_str("FLIXEL: FlxSave is requesting extra storage space."));
		break;
	case 1:
		FlxG_log(any_str("ERROR: There was a problem flushing\nthe shared object data from FlxSave."));
		;
	}
	if (!any_is_null(self->_onComplete)) {
		any_callv(self->_onComplete, 1, (Any[]){any_bool((param1 == FlxSave_SUCCESS))});
	}
	if (self->_closeRequested) {
		FlxSave_destroy((FlxSave *)self);
	}
	return (param1 == FlxSave_SUCCESS);
	return false;
}

bool FlxSave_checkBinding(FlxSave *self)
{
	AS3_SELF(self);
	if (self->_sharedObject == NULL) {
		FlxG_log(any_str("FLIXEL: You must call FlxSave.bind()\nbefore you can read or write data."));
		return false;
	}
	return true;
	return false;
}

void FlxSave_static_init(void)
{
}
