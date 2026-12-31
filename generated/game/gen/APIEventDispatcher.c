/* com/newgrounds/APIEventDispatcher.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */

EventDispatcher *APIEventDispatcher__globalDispatcher;
Sprite *APIEventDispatcher__ticker;
As3List *APIEventDispatcher__eventQueue;

static const GameVT APIEventDispatcher_gvt = {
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
static const As3GcRef APIEventDispatcher_gcRefs[] = {
	{(uint16_t)offsetof(APIEventDispatcher, _listeners), 1},
	{(uint16_t)offsetof(APIEventDispatcher, _dispatchTarget), 1},
};
const As3Class APIEventDispatcher_class = {
	"APIEventDispatcher", &EventDispatcher_class, (void *(*)(void))APIEventDispatcher_new,
	.gvt = &APIEventDispatcher_gvt,
	.gcRefs = APIEventDispatcher_gcRefs,
	.gcRefCount = 2,
	.qualified = "com.newgrounds::APIEventDispatcher",
};

APIEventDispatcher *APIEventDispatcher_new(void)
{
	if (!APIEventDispatcher_inited)
		APIEventDispatcher_static_init();
	APIEventDispatcher *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &APIEventDispatcher_class;
	EventDispatcher_fields((EventDispatcher *)self);
	APIEventDispatcher_ctor(self);
	return self;
}

void APIEventDispatcher_ctor(APIEventDispatcher *self)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
}

EventDispatcher *APIEventDispatcher_get_globalDispatcher(void)
{
	return APIEventDispatcher__globalDispatcher;
	return NULL;
}

void APIEventDispatcher_set_globalDispatcher(EventDispatcher *param1)
{
	APIEventDispatcher__globalDispatcher = param1;
}

As3List *APIEventDispatcher_initEventQueue(void)
{
	APIEventDispatcher__ticker = Sprite_new();
	V_EventDispatcher_addEventListener(APIEventDispatcher__ticker, Event_ENTER_FRAME, any_fn(NULL, (void *)APIEventDispatcher_runEventQueue), false, 0, false);
	return List_new();
	return NULL;
}

void APIEventDispatcher_runEventQueue(Any param1)
{
	As3List *_loc3_ = NULL;
	uint32_t _loc4_ = 0;
	Any _loc5_ = ANY_NULL;
	uint32_t _loc2_ = 0;
	_loc3_ = NULL;
	_loc4_ = 0;
	_loc5_ = any_obj(NULL);
	_loc2_ = List_length(AS3_NN(As3List *, APIEventDispatcher__eventQueue));
	if (_loc2_ != 0) {
		_loc3_ = APIEventDispatcher__eventQueue;
		APIEventDispatcher__eventQueue = List_new();
		_loc4_ = 0;
		while (_loc4_ < _loc2_) {
			_loc5_ = List_getU(_loc3_, _loc4_);
			dyn_callv_site(&_dx2, &APIEventDispatcher_class, dyn_get_site(&_dx1, &APIEventDispatcher_class, _loc5_, "dispatcher"), "actualDispatchEvent", 1, (Any[]){dyn_get_site(&_dx3, &APIEventDispatcher_class, _loc5_, "event")});
			_loc4_++;
		}
	}
}

bool APIEventDispatcher_dispatchEvent(APIEventDispatcher *self, Event *param1)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, APIEventDispatcher__eventQueue), any_obj(Dict_of(2, "dispatcher", any_obj(self), "event", any_obj(param1))));
	return true;
	return false;
}

void APIEventDispatcher_actualDispatchEvent(APIEventDispatcher *self, Event *param1)
{
	bool _loc2_ = false;
	AS3_SELF(self);
	_loc2_ = SUPER(EventDispatcher_dispatchEvent((EventDispatcher *)self, param1));
	if ((APIEventDispatcher__globalDispatcher != NULL) && ((void *)self != (void *)APIEventDispatcher__globalDispatcher)) {
		V_EventDispatcher_dispatchEvent(APIEventDispatcher__globalDispatcher, param1);
	}
}

bool APIEventDispatcher_inited;
void APIEventDispatcher_static_init(void)
{
	if (APIEventDispatcher_inited)
		return;
	APIEventDispatcher_inited = true;
	EventDispatcher_static_init();
	APIEventDispatcher__eventQueue = APIEventDispatcher_initEventQueue();
}
