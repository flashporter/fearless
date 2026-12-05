/* com/newgrounds/components/ScoreBrowser.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number ScoreBrowser__DisplayObject_get_x(void *self);
static Number ScoreBrowser__DisplayObject_get_y(void *self);
static Number ScoreBrowser__DisplayObject_get_z(void *self);
static Number ScoreBrowser__DisplayObject_get_rotationX(void *self);
static Number ScoreBrowser__DisplayObject_get_rotationY(void *self);
static Number ScoreBrowser__DisplayObject_get_rotationZ(void *self);
static Number ScoreBrowser__DisplayObject_get_scaleX(void *self);
static Number ScoreBrowser__DisplayObject_get_scaleY(void *self);
static Number ScoreBrowser__DisplayObject_get_scaleZ(void *self);

static const GameVT ScoreBrowser_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_get_rotation = (void *)DisplayObject_get_rotation,
	.DisplayObject_set_rotation = (void *)DisplayObject_set_rotation,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
	.DisplayObject_get_x = (void *)ScoreBrowser__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)ScoreBrowser__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)ScoreBrowser__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)ScoreBrowser__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)ScoreBrowser__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)ScoreBrowser__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)ScoreBrowser__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)ScoreBrowser__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)ScoreBrowser__DisplayObject_get_scaleZ,
};
const As3Class ScoreBrowser_class = {
	"ScoreBrowser", &MovieClip_class, (void *(*)(void))ScoreBrowser_new,
	.gvt = &ScoreBrowser_gvt,
};

ScoreBrowser *ScoreBrowser_new(void)
{
	if (!ScoreBrowser_inited)
		ScoreBrowser_static_init();
	ScoreBrowser *self = as3_alloc_obj(sizeof *self);
	self->klass = &ScoreBrowser_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	ScoreBrowser_ctor(self);
	return self;
}

void ScoreBrowser_ctor(ScoreBrowser *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)ScoreBrowser_frame1), any_num(1), any_fn(self, (void *)ScoreBrowser_frame2), any_num(10), any_fn(self, (void *)ScoreBrowser_frame11), any_num(20), any_fn(self, (void *)ScoreBrowser_frame21), any_num(29), any_fn(self, (void *)ScoreBrowser_frame30)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any ScoreBrowser_frame11(ScoreBrowser *self)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	static As3DynSite _ds6;
	static As3DynSite _ds7;
	static As3DynSite _ds8;
	static As3DynSite _ds9;
	static As3DynSite _ds10;
	static As3DynSite _ds11;
	static As3DynSite _ds12;
	static As3DynSite _ds13;
	static As3DynSite _ds14;
	static As3DynSite _ds15;
	static As3DynSite _ds16;
	static As3DynSite _ds17;
	static As3DynSite _ds18;
	static As3DynSite _ds19;
	AS3_SELF(self);
	self->i = 0;
	AS3_STORE_WB(MovieClip *, self->scoreClip, ((MovieClip *)any_to_obj(dyn_get_site(&_ds1, NULL, any_obj(self->scoreContainer), "score0"))));
	while (self->scoreClip != NULL) {
		AS3_STORE_WB(Score *, self->score, AS3_AS(any_to_inst(List_get(ScoreBoard_get_scores(self->_scoreBoard), (int32_t)(self->i))), Score));
		if (self->score != NULL) {
			if (dyn_bool_site(&_ds2, NULL, any_obj(self->scoreClip), "rankText")) {
				dyn_set_site(&_ds3, NULL, dyn_get_site(&_ds4, NULL, any_obj(self->scoreClip), "rankText"), "text", any_str(as3_num_toString(Score_get_rank(self->score), 10)));
			}
			if (dyn_bool_site(&_ds5, NULL, any_obj(self->scoreClip), "usernameText")) {
				dyn_set_site(&_ds6, NULL, dyn_get_site(&_ds7, NULL, any_obj(self->scoreClip), "usernameText"), "text", any_str(Score_get_username(self->score)));
			}
			if (dyn_bool_site(&_ds8, NULL, any_obj(self->scoreClip), "scoreText")) {
				dyn_set_site(&_ds9, NULL, dyn_get_site(&_ds10, NULL, any_obj(self->scoreClip), "scoreText"), "text", any_str(Score_get_score(self->score)));
			}
			V_EventDispatcher_addEventListener(self->scoreClip, MouseEvent_CLICK, any_fn(self, (void *)ScoreBrowser_onScoreClick), false, 0, false);
		} else {
			if (dyn_bool_site(&_ds11, NULL, any_obj(self->scoreClip), "rankText")) {
				dyn_set_site(&_ds12, NULL, dyn_get_site(&_ds13, NULL, any_obj(self->scoreClip), "rankText"), "text", any_str(""));
			}
			if (dyn_bool_site(&_ds14, NULL, any_obj(self->scoreClip), "usernameText")) {
				dyn_set_site(&_ds15, NULL, dyn_get_site(&_ds16, NULL, any_obj(self->scoreClip), "usernameText"), "text", any_str(""));
			}
			if (dyn_bool_site(&_ds17, NULL, any_obj(self->scoreClip), "scoreText")) {
				dyn_set_site(&_ds18, NULL, dyn_get_site(&_ds19, NULL, any_obj(self->scoreClip), "scoreText"), "text", any_str(""));
			}
			AS3_NN(MovieClip *, self->scoreClip)->mouseEnabled = false;
		}
		++self->i;
		AS3_STORE_WB(MovieClip *, self->scoreClip, ((MovieClip *)any_to_obj(dyn_index_in(NULL, any_obj(self->scoreContainer), any_str(AS3_CAT("score", as3_num_str(self->i)))))));
	}
	return ANY_UNDEF;
}

void ScoreBrowser_onScoreClick(ScoreBrowser *self, MouseEvent *param1)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	MovieClip *_loc2_ = NULL;
	URLRequest *_t1;
	AS3_SELF(self);
	_loc2_ = AS3_AS(any_to_inst(AS3_NN(MouseEvent *, param1)->currentTarget), MovieClip);
	if (dyn_bool_site(&_ds1, NULL, any_obj(_loc2_), "usernameText")) {
		_t1 = URLRequest_new(AS3_CAT("http://", any_to_str(dyn_get_site(&_ds2, NULL, dyn_get_site(&_ds3, NULL, any_obj(_loc2_), "usernameText"), "text")), ".newgrounds.com")), pkgfn_navigateToURL_call(_t1, "_blank");
	}
}

void ScoreBrowser_onReloadClick(ScoreBrowser *self, MouseEvent *param1)
{
	AS3_SELF(self);
	ScoreBrowser_loadScores((ScoreBrowser *)self);
}

void ScoreBrowser__onPageClick(ScoreBrowser *self, MouseEvent *param1)
{
	Any _loc2_ = ANY_UNDEF;
	AS3_SELF(self);
	_loc2_ = AS3_NN(MouseEvent *, param1)->currentTarget;
	if ((self->_scoreBoard != NULL) && !self->_loading) {
		if (any_eq(_loc2_, self->prevButton)) {
			ScoreBoard_prevPage((ScoreBoard *)self->_scoreBoard);
		} else {
			ScoreBoard_nextPage((ScoreBoard *)self->_scoreBoard);
		}
		ScoreBrowser_loadScores((ScoreBrowser *)self);
	}
}

Any ScoreBrowser_frame30(ScoreBrowser *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

void ScoreBrowser__onScoresLoaded(ScoreBrowser *self, APIEvent *param1)
{
	AS3_SELF(self);
	self->_loading = false;
	if (self->listBox != NULL) {
		AS3_NN(MovieClip *, self->listBox)->mouseChildren = true;
	}
	if (APIEvent_get_success(param1)) {
		MovieClip_gotoAndStop((MovieClip *)self, any_str("scores"), NULL);
	} else {
		MovieClip_gotoAndPlay((MovieClip *)self, any_str("error"), NULL);
	}
}

void ScoreBrowser_loadScores(ScoreBrowser *self)
{
	static As3DynSite _ds1;
	AS3_SELF(self);
	if (self->_scoreBoard != NULL) {
		V_EventDispatcher_removeEventListener(self->_scoreBoard, APIEvent_SCORES_LOADED, any_fn(self, (void *)ScoreBrowser__onScoresLoaded), false);
	}
	AS3_STORE_WB(ScoreBoard *, self->_scoreBoard, ((API_inited ? (void)0 : API_static_init()), API_getScoreBoard(self->scoreBoardName)));
	if (!(self->_scoreBoard != NULL)) {
		if (!(any_to_bool(List_get(((API_inited ? (void)0 : API_static_init()), API_get_scoreBoards()), 0)))) {
			(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str("No scoreboards created for this movie. You can create scoreboards on your API Settings page at http://www.newgrounds.com/account/flashapi")));
			MovieClip_gotoAndPlay((MovieClip *)self, any_str("error"), NULL);
			return;
		}
		AS3_STORE_WB(ScoreBoard *, self->_scoreBoard, ((ScoreBoard *)List_getObj(((API_inited ? (void)0 : API_static_init()), API_get_scoreBoards()), 0)));
		AS3_STORE_WB(const char *, self->scoreBoardName, ScoreBoard_get_name(self->_scoreBoard));
		(Logger_inited ? (void)0 : Logger_static_init()), Logger_logWarning(LIST(any_str(AS3_CAT("No scoreboard name set in the Score Browser component. Defaulting to scoreboard \"", ScoreBoard_get_name(self->_scoreBoard), "\"."))));
	}
	V_EventDispatcher_addEventListener(self->_scoreBoard, APIEvent_SCORES_LOADED, any_fn(self, (void *)ScoreBrowser__onScoresLoaded), false, 0, false);
	ScoreBoard_set_numResults(self->_scoreBoard, self->_numScores);
	ScoreBoard_set_period(self->_scoreBoard, self->period);
	if (self->pageText != NULL) {
		TextField_set_text(self->pageText, AS3_CAT("Page ", as3_num_str(ScoreBoard_get_page(self->_scoreBoard))));
	}
	self->_loading = true;
	if (self->listBox != NULL) {
		AS3_NN(MovieClip *, self->listBox)->mouseChildren = false;
		dyn_callv_site(&_ds1, NULL, any_obj(self->listBox), "hideList", 0, NULL);
	}
	MovieClip_gotoAndStop((MovieClip *)self, any_str("loading"), NULL);
	ScoreBoard_loadScores((ScoreBoard *)self->_scoreBoard);
}

Any ScoreBrowser_frame2(ScoreBrowser *self)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	AS3_SELF(self);
	if (self->listBox != NULL) {
		dyn_callv_site(&_ds1, NULL, any_obj(self->listBox), "setListItems", 1, (Any[]){any_obj(self->_listItems)});
		dyn_callv_site(&_ds2, NULL, any_obj(self->listBox), "setSelectedItem", 1, (Any[]){any_str(self->period)});
	}
	return ANY_UNDEF;
}

void ScoreBrowser__onListChange(ScoreBrowser *self, Any param1)
{
	static As3DynSite _ds1;
	AS3_SELF(self);
	AS3_STORE_WB(const char *, self->period, any_coerce_str(dyn_get_site(&_ds1, NULL, param1, "data")));
	ScoreBrowser_loadScores((ScoreBrowser *)self);
}

Any ScoreBrowser_frame21(ScoreBrowser *self)
{
	static As3DynSite _ds1;
	AS3_SELF(self);
	if (any_to_bool(self->reloadButton)) {
		dyn_callv_site(&_ds1, NULL, self->reloadButton, "addEventListener", 2, (Any[]){any_str(MouseEvent_CLICK), any_fn(self, (void *)ScoreBrowser_onReloadClick)});
	}
	return ANY_UNDEF;
}

Any ScoreBrowser_frame1(ScoreBrowser *self)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	AS3_SELF(self);
	if (!(as3_str_truthy(self->title))) {
		AS3_STORE_WB(const char *, self->title, "High Scores");
	}
	if (!(as3_str_truthy(self->period))) {
		AS3_STORE_WB(const char *, self->period, ScoreBoard_ALL_TIME);
	}
	self->_numScores = 10;
	AS3_STORE_WB(As3List *, self->_listItems, LIST(any_str(ScoreBoard_TODAY), any_str(ScoreBoard_THIS_WEEK), any_str(ScoreBoard_THIS_MONTH), any_str(ScoreBoard_THIS_YEAR), any_str(ScoreBoard_ALL_TIME)));
	self->x = AS3_INT(self->x);
	self->y = AS3_INT(self->y);
	if (self->titleText != NULL) {
		TextField_set_text(self->titleText, self->title);
	}
	if (any_to_bool(self->prevButton)) {
		dyn_callv_site(&_ds1, NULL, self->prevButton, "addEventListener", 2, (Any[]){any_str(MouseEvent_CLICK), any_fn(self, (void *)ScoreBrowser__onPageClick)});
	}
	if (any_to_bool(self->nextButton)) {
		dyn_callv_site(&_ds2, NULL, self->nextButton, "addEventListener", 2, (Any[]){any_str(MouseEvent_CLICK), any_fn(self, (void *)ScoreBrowser__onPageClick)});
	}
	MovieClip_gotoAndPlay((MovieClip *)self, any_str("error"), NULL);
	ScoreBrowser_loadScores((ScoreBrowser *)self);
	return ANY_UNDEF;
}

bool ScoreBrowser_inited;
void ScoreBrowser_static_init(void)
{
	if (ScoreBrowser_inited)
		return;
	ScoreBrowser_inited = true;
	MovieClip_static_init();
}

static Number ScoreBrowser__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number ScoreBrowser__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number ScoreBrowser__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number ScoreBrowser__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number ScoreBrowser__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number ScoreBrowser__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number ScoreBrowser__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number ScoreBrowser__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number ScoreBrowser__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
