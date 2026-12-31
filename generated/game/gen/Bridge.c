/* com/newgrounds/Bridge.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Bridge_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef Bridge_gcRefs[] = {
	{(uint16_t)offsetof(Bridge, _listeners), 1},
	{(uint16_t)offsetof(Bridge, _dispatchTarget), 1},
	{(uint16_t)offsetof(Bridge, _inConnection), 0},
	{(uint16_t)offsetof(Bridge, _outConnection), 0},
	{(uint16_t)offsetof(Bridge, _widgetId), 0},
};
const As3Class Bridge_class = {
	"Bridge", &EventDispatcher_class, NULL,
	.gvt = &Bridge_gvt,
	.gcRefs = Bridge_gcRefs,
	.gcRefCount = 5,
	.qualified = "com.newgrounds::Bridge",
};

Bridge *Bridge_new(const char *param1)
{
	if (!Bridge_inited)
		Bridge_static_init();
	Bridge *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Bridge_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Bridge_ctor(self, param1);
	return self;
}

void Bridge_ctor(Bridge *self, const char *param1)
{
	Bridge *_t1;
	Bridge *_t2;
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	AS3_STORE_FIELD(const char *, self, self->_widgetId, param1);
	_t1 = self, AS3_STORE_FIELD(LocalConnection *, AS3_NN(Bridge *, _t1), AS3_NN(Bridge *, _t1)->_inConnection, LocalConnection_new());
	_t2 = self, AS3_STORE_FIELD(LocalConnection *, AS3_NN(Bridge *, _t2), AS3_NN(Bridge *, _t2)->_outConnection, LocalConnection_new());
	LocalConnection_set_client(self->_inConnection, any_obj(self));
	LocalConnection_allowDomain((LocalConnection *)self->_inConnection, LIST(any_str("www.newgrounds.com")));
	LocalConnection_allowInsecureDomain((LocalConnection *)self->_inConnection, LIST(any_str("www.newgrounds.com")));
	LocalConnection_connect((LocalConnection *)self->_inConnection, AS3_CAT("_rec_", self->_widgetId));
	V_EventDispatcher_addEventListener(self->_outConnection, StatusEvent_STATUS, any_fn(self, (void *)Bridge_onStatus), false, 0, false);
	(Logger_inited ? (void)0 : Logger_static_init()), Logger_addEventListener(APIEvent_LOG, any_fn(self, (void *)Bridge_onLogMessage));
}

const char *Bridge_get_widgetId(Bridge *self)
{
	AS3_SELF(self);
	return self->_widgetId;
	return NULL;
}

void Bridge_onLogMessage(Bridge *self, APIEvent *volatile param1)
{
	const char *_t2;
	AS3_SELF(self);
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			_t2 = self->_widgetId, LocalConnection_send((LocalConnection *)self->_outConnection, _t2, "sendEvent", LIST(any_str("trace"), any_str(any_String(APIEvent_get_data(param1)))));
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
}

void Bridge_sendEvent(Bridge *self, const char *volatile param1, Any volatile param2)
{
	AS3_SELF(self);
	if (self->_outConnection != NULL) {
		param2 = any_obj(Dict_of(1, "data", param2));
		{
			As3Try _try1;
			bool _try1_pass = false;
			as3_try_enter(&_try1);
			if (setjmp(_try1.jb) == 0) {
				LocalConnection_send((LocalConnection *)self->_outConnection, self->_widgetId, "sendEvent", LIST(any_str(param1), param2));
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
	}
}

void Bridge_receiveEvent(Bridge *self, const char *volatile param1)
{
	Any volatile _loc2_ = ANY_NULL;
	AS3_SELF(self);
	_loc2_ = any_obj(NULL);
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			_loc2_ = com_newgrounds_encoders_json_JSON_decode(param1);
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
	V_EventDispatcher_dispatchEvent(self, (Event *)APIEvent_new(APIEvent_BRIDGE_EVENT_RECEIVED, _loc2_, (any_is_null(_loc2_) ? APIEvent_ERROR_UNKNOWN : NULL)));
}

void Bridge_onStatus(Bridge *self, Event *param1)
{
	AS3_SELF(self);
}

bool Bridge_inited;
void Bridge_static_init(void)
{
	if (Bridge_inited)
		return;
	Bridge_inited = true;
	EventDispatcher_static_init();
}
