/* com/newgrounds/components/ScoreBrowser.as (translated by as2c: do not edit, fix the tool) */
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
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)MovieClip_sigOf,
	.DisplayObject_dropPictures = (void *)MovieClip_dropPictures,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.DisplayObject_renderLayered = (void *)DisplayObjectContainer_renderLayered,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_get_rotation = (void *)DisplayObject_get_rotation,
	.DisplayObject_set_rotation = (void *)DisplayObject_set_rotation,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_addPoints = (void *)DisplayObjectContainer_addPoints,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObjectContainer_underChildren,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)MovieClip_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_contentDrawn = (void *)Sprite_contentDrawn,
	.DisplayObject_contentPolygons = (void *)Sprite_contentPolygons,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.DisplayObject_filterReach = (void *)DisplayObjectContainer_filterReach,
	.EventDispatcher_nativeHears = (void *)MovieClip_nativeHears,
	.DisplayObjectContainer_mouseArea = (void *)Sprite_mouseArea,
	.InteractiveObject_tabByItself = (void *)Sprite_tabByItself,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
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
static const As3GcRef ScoreBrowser_gcRefs[] = {
	{(uint16_t)offsetof(ScoreBrowser, _dyn), 0},
	{(uint16_t)offsetof(ScoreBrowser, _listeners), 1},
	{(uint16_t)offsetof(ScoreBrowser, _dispatchTarget), 1},
	{(uint16_t)offsetof(ScoreBrowser, name), 0},
	{(uint16_t)offsetof(ScoreBrowser, _mask), 0},
	{(uint16_t)offsetof(ScoreBrowser, _maskOwner), 0},
	{(uint16_t)offsetof(ScoreBrowser, _parent), 0},
	{(uint16_t)offsetof(ScoreBrowser, loadedBy), 0},
	{(uint16_t)offsetof(ScoreBrowser, blendMode), 0},
	{(uint16_t)offsetof(ScoreBrowser, ownFilters), 0},
	{(uint16_t)offsetof(ScoreBrowser, scrollRect), 0},
	{(uint16_t)offsetof(ScoreBrowser, opaqueBackground), 1},
	{(uint16_t)offsetof(ScoreBrowser, accessibilityProperties), 1},
	{(uint16_t)offsetof(ScoreBrowser, scale9Grid), 0},
	{(uint16_t)offsetof(ScoreBrowser, _clipBd), 0},
	{(uint16_t)offsetof(ScoreBrowser, _filterBd), 0},
	{(uint16_t)offsetof(ScoreBrowser, _filterSrcBd), 0},
	{(uint16_t)offsetof(ScoreBrowser, _filterLocBd), 0},
	{(uint16_t)offsetof(ScoreBrowser, _cacheBd), 0},
	{(uint16_t)offsetof(ScoreBrowser, _ct), 0},
	{(uint16_t)offsetof(ScoreBrowser, nativeProjection), 1},
	{(uint16_t)offsetof(ScoreBrowser, _hitBox), 0},
	{(uint16_t)offsetof(ScoreBrowser, holder), 0},
	{(uint16_t)offsetof(ScoreBrowser, focusRect), 1},
	{(uint16_t)offsetof(ScoreBrowser, contextMenu), 1},
	{(uint16_t)offsetof(ScoreBrowser, accessibilityImplementation), 0},
	{(uint16_t)offsetof(ScoreBrowser, _children), 0},
	{(uint16_t)offsetof(ScoreBrowser, _outline), 0},
	{(uint16_t)offsetof(ScoreBrowser, _still), 0},
	{(uint16_t)offsetof(ScoreBrowser, hitArea), 0},
	{(uint16_t)offsetof(ScoreBrowser, _soundTransform), 0},
	{(uint16_t)offsetof(ScoreBrowser, _graphics), 0},
	{(uint16_t)offsetof(ScoreBrowser, _dropTarget), 0},
	{(uint16_t)offsetof(ScoreBrowser, _swfShow), 1},
	{(uint16_t)offsetof(ScoreBrowser, _swfDraw), 1},
	{(uint16_t)offsetof(ScoreBrowser, _labelNames), 0},
	{(uint16_t)offsetof(ScoreBrowser, _labelFrames), 0},
	{(uint16_t)offsetof(ScoreBrowser, _labelNow), 0},
	{(uint16_t)offsetof(ScoreBrowser, _scripts), 1},
	{(uint16_t)offsetof(ScoreBrowser, _sceneNames), 0},
	{(uint16_t)offsetof(ScoreBrowser, _swfDrop), 1},
	{(uint16_t)offsetof(ScoreBrowser, _swfStream), 0},
	{(uint16_t)offsetof(ScoreBrowser, _scenes), 0},
	{(uint16_t)offsetof(ScoreBrowser, _sceneFrom), 0},
	{(uint16_t)offsetof(ScoreBrowser, period), 0},
	{(uint16_t)offsetof(ScoreBrowser, _listItems), 0},
	{(uint16_t)offsetof(ScoreBrowser, nextButton), 0},
	{(uint16_t)offsetof(ScoreBrowser, scoreClip), 0},
	{(uint16_t)offsetof(ScoreBrowser, prevButton), 0},
	{(uint16_t)offsetof(ScoreBrowser, listBox), 0},
	{(uint16_t)offsetof(ScoreBrowser, scoreContainer), 0},
	{(uint16_t)offsetof(ScoreBrowser, _scoreBoard), 0},
	{(uint16_t)offsetof(ScoreBrowser, title), 0},
	{(uint16_t)offsetof(ScoreBrowser, pageText), 0},
	{(uint16_t)offsetof(ScoreBrowser, scoreBoardName), 0},
	{(uint16_t)offsetof(ScoreBrowser, score), 0},
	{(uint16_t)offsetof(ScoreBrowser, titleText), 0},
	{(uint16_t)offsetof(ScoreBrowser, reloadButton), 0},
};
const As3Class ScoreBrowser_class = {
	"ScoreBrowser", &MovieClip_class, (void *(*)(void))ScoreBrowser_new,
	.gvt = &ScoreBrowser_gvt,
	.gcRefs = ScoreBrowser_gcRefs,
	.gcRefCount = 58,
	.qualified = "com.newgrounds.components::ScoreBrowser",
};

ScoreBrowser *ScoreBrowser_new(void)
{
	if (!ScoreBrowser_inited)
		ScoreBrowser_static_init();
	ScoreBrowser *self = as3_alloc_class_obj(sizeof *self);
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
	Any _t1;
	AS3_SELF(self);
	self->i = 0;
	AS3_STORE_FIELD(MovieClip *, self, self->scoreClip, AS3_ANY_TO(MovieClip *, dyn_get_site(&_dx1, NULL, any_obj(self->scoreContainer), "score0"), &MovieClip_class));
	while (self->scoreClip != NULL) {
		AS3_STORE_FIELD(Score *, self, self->score, AS3_AS(any_to_inst(List_getU(ScoreBoard_get_scores(self->_scoreBoard), self->i)), Score));
		if (self->score != NULL) {
			if (dyn_bool_site(&_dx2, NULL, any_obj(self->scoreClip), "rankText")) {
				_t1 = dyn_get_site(&_dx3, NULL, any_obj(self->scoreClip), "rankText"), dyn_set_site(&_dx4, NULL, _t1, "text", any_str(as3_num_toString(Score_get_rank(self->score), 10)));
			}
			if (dyn_bool_site(&_dx5, NULL, any_obj(self->scoreClip), "usernameText")) {
				dyn_set_site(&_dx7, NULL, dyn_get_site(&_dx6, NULL, any_obj(self->scoreClip), "usernameText"), "text", any_str(Score_get_username(self->score)));
			}
			if (dyn_bool_site(&_dx8, NULL, any_obj(self->scoreClip), "scoreText")) {
				dyn_set_site(&_dx10, NULL, dyn_get_site(&_dx9, NULL, any_obj(self->scoreClip), "scoreText"), "text", any_str(Score_get_score(self->score)));
			}
			V_EventDispatcher_addEventListener(self->scoreClip, MouseEvent_CLICK, any_fn(self, (void *)ScoreBrowser_onScoreClick), false, 0, false);
		} else {
			if (dyn_bool_site(&_dx11, NULL, any_obj(self->scoreClip), "rankText")) {
				dyn_set_site(&_dx13, NULL, dyn_get_site(&_dx12, NULL, any_obj(self->scoreClip), "rankText"), "text", any_str(""));
			}
			if (dyn_bool_site(&_dx14, NULL, any_obj(self->scoreClip), "usernameText")) {
				dyn_set_site(&_dx16, NULL, dyn_get_site(&_dx15, NULL, any_obj(self->scoreClip), "usernameText"), "text", any_str(""));
			}
			if (dyn_bool_site(&_dx17, NULL, any_obj(self->scoreClip), "scoreText")) {
				dyn_set_site(&_dx19, NULL, dyn_get_site(&_dx18, NULL, any_obj(self->scoreClip), "scoreText"), "text", any_str(""));
			}
			AS3_NN(MovieClip *, self->scoreClip)->mouseEnabled = false;
		}
		++self->i;
		AS3_STORE_FIELD(MovieClip *, self, self->scoreClip, AS3_ANY_TO(MovieClip *, dyn_index_joined(NULL, any_obj(self->scoreContainer), "score", self->i), &MovieClip_class));
	}
	return ANY_UNDEF;
}

void ScoreBrowser_onScoreClick(ScoreBrowser *self, MouseEvent *param1)
{
	MovieClip *_loc2_ = NULL;
	URLRequest *_t1;
	AS3_SELF(self);
	_loc2_ = AS3_AS(any_to_inst(AS3_NN(MouseEvent *, param1)->currentTarget), MovieClip);
	if (dyn_bool_site(&_dx20, NULL, any_obj(_loc2_), "usernameText")) {
		_t1 = URLRequest_new(AS3_CAT("http://", any_to_str(dyn_get_site(&_dx22, NULL, dyn_get_site(&_dx21, NULL, any_obj(_loc2_), "usernameText"), "text")), ".newgrounds.com")), pkgfn_navigateToURL_call(_t1, "_blank");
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
		if (any_eq(_loc2_, any_obj(self->prevButton))) {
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
	AS3_SELF(self);
	if (self->_scoreBoard != NULL) {
		V_EventDispatcher_removeEventListener(self->_scoreBoard, APIEvent_SCORES_LOADED, any_fn(self, (void *)ScoreBrowser__onScoresLoaded), false);
	}
	AS3_STORE_FIELD(ScoreBoard *, self, self->_scoreBoard, ((API_inited ? (void)0 : API_static_init()), API_getScoreBoard(self->scoreBoardName)));
	if (!(self->_scoreBoard != NULL)) {
		if (!(any_to_bool(List_get(((API_inited ? (void)0 : API_static_init()), API_get_scoreBoards()), 0)))) {
			(Logger_inited ? (void)0 : Logger_static_init()), Logger_logError(LIST(any_str("No scoreboards created for this movie. You can create scoreboards on your API Settings page at http://www.newgrounds.com/account/flashapi")));
			MovieClip_gotoAndPlay((MovieClip *)self, any_str("error"), NULL);
			return;
		}
		AS3_STORE_FIELD(ScoreBoard *, self, self->_scoreBoard, AS3_ITEM_TO(ScoreBoard *, List_get(((API_inited ? (void)0 : API_static_init()), API_get_scoreBoards()), 0), List_getObj(((API_inited ? (void)0 : API_static_init()), API_get_scoreBoards()), 0), &ScoreBoard_class));
		AS3_STORE_FIELD(const char *, self, self->scoreBoardName, ScoreBoard_get_name(self->_scoreBoard));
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
		dyn_callv_site(&_dx23, NULL, any_obj(self->listBox), "hideList", 0, NULL);
	}
	MovieClip_gotoAndStop((MovieClip *)self, any_str("loading"), NULL);
	ScoreBoard_loadScores((ScoreBoard *)self->_scoreBoard);
}

Any ScoreBrowser_frame2(ScoreBrowser *self)
{
	AS3_SELF(self);
	if (self->listBox != NULL) {
		dyn_callv_site(&_dx24, NULL, any_obj(self->listBox), "setListItems", 1, (Any[]){any_obj(self->_listItems)});
		dyn_callv_site(&_dx25, NULL, any_obj(self->listBox), "setSelectedItem", 1, (Any[]){any_str(self->period)});
	}
	return ANY_UNDEF;
}

void ScoreBrowser__onListChange(ScoreBrowser *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->period, any_coerce_str(dyn_get_site(&_dx26, NULL, param1, "data")));
	ScoreBrowser_loadScores((ScoreBrowser *)self);
}

Any ScoreBrowser_frame21(ScoreBrowser *self)
{
	AS3_SELF(self);
	if (self->reloadButton != NULL) {
		V_EventDispatcher_addEventListener(self->reloadButton, MouseEvent_CLICK, any_fn(self, (void *)ScoreBrowser_onReloadClick), false, 0, false);
	}
	return ANY_UNDEF;
}

Any ScoreBrowser_frame1(ScoreBrowser *self)
{
	AS3_SELF(self);
	if (!(as3_str_truthy(self->title))) {
		AS3_STORE_FIELD(const char *, self, self->title, "High Scores");
	}
	if (!(as3_str_truthy(self->period))) {
		AS3_STORE_FIELD(const char *, self, self->period, ScoreBoard_ALL_TIME);
	}
	self->_numScores = 10;
	AS3_STORE_FIELD(As3List *, self, self->_listItems, LIST(any_str(ScoreBoard_TODAY), any_str(ScoreBoard_THIS_WEEK), any_str(ScoreBoard_THIS_MONTH), any_str(ScoreBoard_THIS_YEAR), any_str(ScoreBoard_ALL_TIME)));
	as3_shown_num(&self->x, offsetof(ScoreBrowser, x), AS3_INT(self->x));
	as3_shown_num(&self->y, offsetof(ScoreBrowser, y), AS3_INT(self->y));
	if (self->titleText != NULL) {
		TextField_set_text(self->titleText, self->title);
	}
	if (self->prevButton != NULL) {
		V_EventDispatcher_addEventListener(self->prevButton, MouseEvent_CLICK, any_fn(self, (void *)ScoreBrowser__onPageClick), false, 0, false);
	}
	if (self->nextButton != NULL) {
		V_EventDispatcher_addEventListener(self->nextButton, MouseEvent_CLICK, any_fn(self, (void *)ScoreBrowser__onPageClick), false, 0, false);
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
