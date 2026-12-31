/* com/newgrounds/ScoreBoard.as (translated by as2c: do not edit, fix the tool) */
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

const char *ScoreBoard_TODAY = "Today";
const char *ScoreBoard_THIS_WEEK = "This Week";
const char *ScoreBoard_THIS_MONTH = "This Month";
const char *ScoreBoard_THIS_YEAR = "This Year";
const char *ScoreBoard_ALL_TIME = "All-Time";

static const GameVT ScoreBoard_gvt = {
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
static const As3GcRef ScoreBoard_gcRefs[] = {
	{(uint16_t)offsetof(ScoreBoard, _listeners), 1},
	{(uint16_t)offsetof(ScoreBoard, _dispatchTarget), 1},
	{(uint16_t)offsetof(ScoreBoard, _connection), 0},
	{(uint16_t)offsetof(ScoreBoard, _name), 0},
	{(uint16_t)offsetof(ScoreBoard, _period), 0},
	{(uint16_t)offsetof(ScoreBoard, _tag), 0},
	{(uint16_t)offsetof(ScoreBoard, _scores), 0},
};
const As3Class ScoreBoard_class = {
	"ScoreBoard", &APIEventDispatcher_class, NULL,
	.gvt = &ScoreBoard_gvt,
	.gcRefs = ScoreBoard_gcRefs,
	.gcRefCount = 7,
	.qualified = "com.newgrounds::ScoreBoard",
};

ScoreBoard *ScoreBoard_new(APIConnection *param1, const char *param2, uint32_t param3)
{
	if (!ScoreBoard_inited)
		ScoreBoard_static_init();
	ScoreBoard *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ScoreBoard_class;
	EventDispatcher_fields((EventDispatcher *)self);
	AS3_STORE_FIELD(const char *, self, self->_period, "All-Time");
	self->_firstResult = 1;
	self->_numResults = 10;
	ScoreBoard_ctor(self, param1, param2, param3);
	return self;
}

void ScoreBoard_ctor(ScoreBoard *self, APIConnection *param1, const char *param2, uint32_t param3)
{
	SUPER(APIEventDispatcher_ctor((APIEventDispatcher *)self));
	AS3_STORE_FIELD(APIConnection *, self, self->_connection, param1);
	AS3_STORE_FIELD(const char *, self, self->_name, param2);
	self->_id = param3;
}

const char *ScoreBoard_get_name(ScoreBoard *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

As3List *ScoreBoard_get_scores(ScoreBoard *self)
{
	AS3_SELF(self);
	return self->_scores;
	return NULL;
}

const char *ScoreBoard_get_period(ScoreBoard *self)
{
	AS3_SELF(self);
	return self->_period;
	return NULL;
}

void ScoreBoard_set_period(ScoreBoard *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_period, param1);
}

uint32_t ScoreBoard_get_firstResult(ScoreBoard *self)
{
	AS3_SELF(self);
	return self->_firstResult;
	return 0;
}

void ScoreBoard_set_firstResult(ScoreBoard *self, uint32_t param1)
{
	ScoreBoard *_t1;
	Number _t2;
	AS3_SELF(self);
	_t1 = self, (_t2 = Math_max(1, (Number)(param1)), AS3_NN(ScoreBoard *, _t1)->_firstResult = AS3_UINT(_t2), _t2);
}

uint32_t ScoreBoard_get_numResults(ScoreBoard *self)
{
	AS3_SELF(self);
	return self->_numResults;
	return 0;
}

void ScoreBoard_set_numResults(ScoreBoard *self, uint32_t param1)
{
	AS3_SELF(self);
	self->_numResults = param1;
}

const char *ScoreBoard_get_tag(ScoreBoard *self)
{
	AS3_SELF(self);
	return self->_tag;
	return NULL;
}

void ScoreBoard_set_tag(ScoreBoard *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_tag, param1);
}

uint32_t ScoreBoard_get_page(ScoreBoard *self)
{
	AS3_SELF(self);
	return AS3_UINT((ceil(((Number)(((int64_t)self->_firstResult - 1)) / self->_numResults)) + 1));
	return 0;
}

void ScoreBoard_prevPage(ScoreBoard *self)
{
	AS3_SELF(self);
	if (ScoreBoard_get_firstResult(self) > self->_numResults) {
		ScoreBoard_set_firstResult(self, (uint32_t)(((int64_t)(ScoreBoard_get_firstResult(self)) - self->_numResults)));
	}
}

void ScoreBoard_nextPage(ScoreBoard *self)
{
	AS3_SELF(self);
	ScoreBoard_set_firstResult(self, (uint32_t)(((int64_t)(ScoreBoard_get_firstResult(self)) + self->_numResults)));
}

void ScoreBoard_loadScores(ScoreBoard *self)
{
	AS3_SELF(self);
	APIConnection_sendSimpleCommand((APIConnection *)self->_connection, "loadScores", any_fn(self, (void *)ScoreBoard_onScoresLoaded), any_obj(Dict_of(6, "publisher_id", any_num(AS3_NN(APIConnection *, self->_connection)->publisherId), "board", any_num(self->_id), "page", any_num((((Number)(((int64_t)self->_firstResult - 1)) / self->_numResults) + 1)), "num_results", any_num(self->_numResults), "period", any_str(self->_period), "tag", any_str(self->_tag))), any_obj(NULL));
}

void ScoreBoard_postScore(ScoreBoard *self, Number param1, const char *param2)
{
	AS3_SELF(self);
	if (isnan((Number)param1)) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str(AS3_CAT("Cannot post invalid score: ", as3_num_str(param1)))));
		V_EventDispatcher_dispatchEvent(self, (Event *)APIEvent_new(APIEvent_SCORE_POSTED, any_obj(NULL), APIEvent_ERROR_INVALID_ARGUMENT));
		return;
	}
	(Logger_inited ? (void)0 : Logger_static_init()), Logger_logMessage(LIST(any_str(AS3_CAT("Posting a score of ", as3_num_str(param1), " by ", AS3_NN(APIConnection *, self->_connection)->username, " to scoreboard \"", self->_name, "\"..."))));
	APIConnection_sendSimpleCommand((APIConnection *)self->_connection, "postScore", any_fn(self, (void *)ScoreBoard_onScorePosted), any_obj(NULL), any_obj(Dict_of(4, "user_name", any_str(AS3_NN(APIConnection *, self->_connection)->username), "board", any_num(self->_id), "value", any_num(param1), "tag", any_str(param2))));
}

void ScoreBoard_onScoresLoaded(ScoreBoard *self, APIEvent *param1)
{
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	Any _loc5_ = ANY_NULL;
	Any _loc2_ = ANY_NULL;
	As3List *_t1;
	uint32_t _t2;
	Score *_t3;
	AS3_SELF(self);
	_loc3_ = 0;
	_loc4_ = 0;
	_loc5_ = any_obj(NULL);
	_loc2_ = APIEvent_get_data(param1);
	AS3_STORE_FIELD(As3List *, self, self->_scores, List_new());
	if (dyn_bool_site(&_dx1, &ScoreBoard_class, _loc2_, "first_result")) {
		_loc3_ = AS3_UINT(any_to_num(dyn_get_site(&_dx2, &ScoreBoard_class, _loc2_, "first_result")));
	} else {
		_loc3_ = self->_firstResult;
	}
	if (dyn_bool_site(&_dx3, &ScoreBoard_class, _loc2_, "scores")) {
		_loc4_ = 0;
		while (_loc4_ < any_to_num(dyn_get_site(&_dx5, &ScoreBoard_class, dyn_get_site(&_dx4, &ScoreBoard_class, _loc2_, "scores"), "length"))) {
			_loc5_ = dyn_index_in(&ScoreBoard_class, dyn_get_site(&_dx6, &ScoreBoard_class, _loc2_, "scores"), any_num(_loc4_));
			if (any_to_bool(_loc5_)) {
				_t1 = self->_scores, _t2 = _loc4_, _t3 = Score_new(_loc3_, any_coerce_str(dyn_get_site(&_dx7, &ScoreBoard_class, _loc5_, "username")), any_coerce_str(dyn_get_site(&_dx8, &ScoreBoard_class, _loc5_, "value")), any_to_num(dyn_get_site(&_dx9, &ScoreBoard_class, _loc5_, "numeric_value")), any_coerce_str(dyn_get_site(&_dx10, &ScoreBoard_class, _loc5_, "tag"))), List_setU(_t1, _t2, any_obj(_t3));
			}
			_loc4_++;
			_loc3_++;
		}
	}
	V_EventDispatcher_dispatchEvent(self, (Event *)APIEvent_new(APIEvent_SCORES_LOADED, any_obj(self), NULL));
}

void ScoreBoard_onScorePosted(ScoreBoard *self, APIEvent *param1)
{
	Any _loc2_ = ANY_NULL;
	Any _loc3_ = ANY_NULL;
	AS3_SELF(self);
	_loc2_ = any_obj(NULL);
	_loc3_ = any_obj(NULL);
	if (APIEvent_get_success(param1)) {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logMessage(LIST(any_str("Score posted!")));
		_loc2_ = APIEvent_get_data(param1);
		_loc3_ = any_obj(Dict_new());
		dyn_set_site(&_dx12, &ScoreBoard_class, _loc3_, "score", dyn_get_site(&_dx11, &ScoreBoard_class, _loc2_, "value"));
		dyn_set_site(&_dx13, &ScoreBoard_class, _loc3_, "scoreBoard", any_obj(self));
	} else {
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str(AS3_CAT("Error posting score: ", APIEvent_get_error(param1)))));
	}
	V_EventDispatcher_dispatchEvent(self, (Event *)APIEvent_new(APIEvent_SCORE_POSTED, _loc3_, APIEvent_get_error(param1)));
}

const char *ScoreBoard_toString(ScoreBoard *self)
{
	AS3_SELF(self);
	return AS3_CAT("Scoreboard: ", self->_name);
	return NULL;
}

bool ScoreBoard_inited;
void ScoreBoard_static_init(void)
{
	if (ScoreBoard_inited)
		return;
	ScoreBoard_inited = true;
	APIEventDispatcher_static_init();
}
