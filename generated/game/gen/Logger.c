/* com/newgrounds/Logger.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

uint32_t Logger_PRIORITY_INTERNAL = 0;
uint32_t Logger_PRIORITY_MESSAGE = 1;
uint32_t Logger_PRIORITY_WARNING = 2;
uint32_t Logger_PRIORITY_ERROR = 3;
uint32_t Logger_PRIORITY_MAX = 4;
const char *Logger_HEADER = "[Newgrounds API] :: ";
EventDispatcher *Logger__eventDispatcher;
uint32_t Logger__messageLevel;
uint32_t Logger__throwLevel;

const As3Class Logger_class = {
	"Logger", NULL, (void *(*)(void))Logger_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "com.newgrounds::Logger",
};

Logger *Logger_new(void)
{
	if (!Logger_inited)
		Logger_static_init();
	Logger *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Logger_class;
	Logger_ctor(self);
	return self;
}

void Logger_ctor(Logger *self)
{
	/* super() */ (void)0;
}

void Logger_logInternal(As3List *rest)
{
	Logger_log(Logger_PRIORITY_INTERNAL, rest);
}

void Logger_logMessage(As3List *rest)
{
	Logger_log(Logger_PRIORITY_MESSAGE, rest);
}

void Logger_logWarning(As3List *rest)
{
	Logger_log(Logger_PRIORITY_WARNING, rest);
}

void Logger_logError(As3List *rest)
{
	Logger_log(Logger_PRIORITY_ERROR, rest);
}

void Logger_log(uint32_t param1, As3List *param2)
{
	uint32_t _loc3_ = 0;
	_loc3_ = 0;
	if (param1 >= Logger__messageLevel) {
		_loc3_ = 0;
		while (_loc3_ < List_length(AS3_NN(As3List *, param2))) {
			As3_traceOn ? as3_trace(AS3_CAT(as3_str_add_any(Logger_HEADER, List_getU(param2, _loc3_)))) : (void)0;
			V_EventDispatcher_dispatchEvent(Logger__eventDispatcher, (Event *)APIEvent_new(APIEvent_LOG, List_getU(param2, _loc3_), NULL));
			_loc3_++;
		}
	}
	if (param1 >= Logger__throwLevel) {
		as3_throw(any_obj(Error_new(List_join(AS3_NN(As3List *, param2), "\n"), 0)));
	}
}

void Logger_addEventListener(const char *param1, Any param2)
{
	V_EventDispatcher_addEventListener(Logger__eventDispatcher, param1, param2, false, 0, false);
}

bool Logger_inited;
void Logger_static_init(void)
{
	if (Logger_inited)
		return;
	Logger_inited = true;
	Logger__eventDispatcher = EventDispatcher_new(NULL);
	Logger__messageLevel = Logger_PRIORITY_MESSAGE;
	Logger__throwLevel = Logger_PRIORITY_MAX;
}
