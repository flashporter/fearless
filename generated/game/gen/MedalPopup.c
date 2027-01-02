/* com/newgrounds/components/MedalPopup.as (translated by as2c: do not edit, fix the tool) */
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

static Number MedalPopup__DisplayObject_get_x(void *self);
static Number MedalPopup__DisplayObject_get_y(void *self);
static Number MedalPopup__DisplayObject_get_z(void *self);
static Number MedalPopup__DisplayObject_get_rotationX(void *self);
static Number MedalPopup__DisplayObject_get_rotationY(void *self);
static Number MedalPopup__DisplayObject_get_rotationZ(void *self);
static Number MedalPopup__DisplayObject_get_scaleX(void *self);
static Number MedalPopup__DisplayObject_get_scaleY(void *self);
static Number MedalPopup__DisplayObject_get_scaleZ(void *self);

static const GameVT MedalPopup_gvt = {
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
	.DisplayObject_get_x = (void *)MedalPopup__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)MedalPopup__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)MedalPopup__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)MedalPopup__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)MedalPopup__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)MedalPopup__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)MedalPopup__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)MedalPopup__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)MedalPopup__DisplayObject_get_scaleZ,
};
static const As3GcRef MedalPopup_gcRefs[] = {
	{(uint16_t)offsetof(MedalPopup, _dyn), 0},
	{(uint16_t)offsetof(MedalPopup, _listeners), 1},
	{(uint16_t)offsetof(MedalPopup, _dispatchTarget), 1},
	{(uint16_t)offsetof(MedalPopup, name), 0},
	{(uint16_t)offsetof(MedalPopup, _mask), 0},
	{(uint16_t)offsetof(MedalPopup, _maskOwner), 0},
	{(uint16_t)offsetof(MedalPopup, _parent), 0},
	{(uint16_t)offsetof(MedalPopup, loadedBy), 0},
	{(uint16_t)offsetof(MedalPopup, blendMode), 0},
	{(uint16_t)offsetof(MedalPopup, ownFilters), 0},
	{(uint16_t)offsetof(MedalPopup, scrollRect), 0},
	{(uint16_t)offsetof(MedalPopup, opaqueBackground), 1},
	{(uint16_t)offsetof(MedalPopup, accessibilityProperties), 1},
	{(uint16_t)offsetof(MedalPopup, scale9Grid), 0},
	{(uint16_t)offsetof(MedalPopup, _clipBd), 0},
	{(uint16_t)offsetof(MedalPopup, _filterBd), 0},
	{(uint16_t)offsetof(MedalPopup, _filterSrcBd), 0},
	{(uint16_t)offsetof(MedalPopup, _filterLocBd), 0},
	{(uint16_t)offsetof(MedalPopup, _cacheBd), 0},
	{(uint16_t)offsetof(MedalPopup, _ct), 0},
	{(uint16_t)offsetof(MedalPopup, nativeProjection), 1},
	{(uint16_t)offsetof(MedalPopup, _hitBox), 0},
	{(uint16_t)offsetof(MedalPopup, holder), 0},
	{(uint16_t)offsetof(MedalPopup, focusRect), 1},
	{(uint16_t)offsetof(MedalPopup, contextMenu), 1},
	{(uint16_t)offsetof(MedalPopup, accessibilityImplementation), 0},
	{(uint16_t)offsetof(MedalPopup, _children), 0},
	{(uint16_t)offsetof(MedalPopup, _outline), 0},
	{(uint16_t)offsetof(MedalPopup, _still), 0},
	{(uint16_t)offsetof(MedalPopup, hitArea), 0},
	{(uint16_t)offsetof(MedalPopup, _soundTransform), 0},
	{(uint16_t)offsetof(MedalPopup, _graphics), 0},
	{(uint16_t)offsetof(MedalPopup, _dropTarget), 0},
	{(uint16_t)offsetof(MedalPopup, _swfShow), 1},
	{(uint16_t)offsetof(MedalPopup, _swfDraw), 1},
	{(uint16_t)offsetof(MedalPopup, _labelNames), 0},
	{(uint16_t)offsetof(MedalPopup, _labelFrames), 0},
	{(uint16_t)offsetof(MedalPopup, _labelNow), 0},
	{(uint16_t)offsetof(MedalPopup, _scripts), 1},
	{(uint16_t)offsetof(MedalPopup, _sceneNames), 0},
	{(uint16_t)offsetof(MedalPopup, _swfDrop), 1},
	{(uint16_t)offsetof(MedalPopup, _swfStream), 0},
	{(uint16_t)offsetof(MedalPopup, _scenes), 0},
	{(uint16_t)offsetof(MedalPopup, _sceneFrom), 0},
	{(uint16_t)offsetof(MedalPopup, medalPointsText), 0},
	{(uint16_t)offsetof(MedalPopup, medalIcon), 0},
	{(uint16_t)offsetof(MedalPopup, _unlockedMedal), 0},
	{(uint16_t)offsetof(MedalPopup, medalNameClip), 0},
	{(uint16_t)offsetof(MedalPopup, alwaysOnTop), 0},
	{(uint16_t)offsetof(MedalPopup, _medalScrollRect), 0},
	{(uint16_t)offsetof(MedalPopup, _medalQueue), 0},
};
const As3Class MedalPopup_class = {
	"MedalPopup", &MovieClip_class, (void *(*)(void))MedalPopup_new,
	.gvt = &MedalPopup_gvt,
	.gcRefs = MedalPopup_gcRefs,
	.gcRefCount = 51,
	.qualified = "com.newgrounds.components::MedalPopup",
};

MedalPopup *MedalPopup_new(void)
{
	if (!MedalPopup_inited)
		MedalPopup_static_init();
	MedalPopup *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MedalPopup_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	MedalPopup_ctor(self);
	return self;
}

void MedalPopup_ctor(MedalPopup *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)MedalPopup_frame1), any_num(14), any_fn(self, (void *)MedalPopup_frame15), any_num(22), any_fn(self, (void *)MedalPopup_frame23), any_num(83), any_fn(self, (void *)MedalPopup_frame84), any_num(104), any_fn(self, (void *)MedalPopup_frame105)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

void MedalPopup_medalPopupEnterFrame(MedalPopup *self, Event *volatile param1)
{
	uint32_t volatile topIndex = 0;
	Event *volatile event = NULL;
	AS3_SELF(self);
	topIndex = 0;
	event = param1;
	if (self->_alwaysOnTop) {
		{
			As3Try _try1;
			bool _try1_pass = false;
			as3_try_enter(&_try1);
			if (setjmp(_try1.jb) == 0) {
				if (DisplayObject_get_parent((DisplayObject *)self) != NULL) {
					topIndex = (uint32_t)(((int64_t)(DisplayObjectContainer_get_numChildren(DisplayObject_get_parent((DisplayObject *)self))) - 1));
					if ((int64_t)(DisplayObjectContainer_getChildIndex((DisplayObjectContainer *)(DisplayObject_get_parent((DisplayObject *)self)), (DisplayObject *)self)) != (int64_t)topIndex) {
						DisplayObjectContainer_setChildIndex((DisplayObjectContainer *)(DisplayObject_get_parent((DisplayObject *)self)), (DisplayObject *)self, (int32_t)(topIndex));
					}
				}
				as3_try_leave();
			}
			else if (true) {
				Any error = _try1.error;
				(void)error;
				V_EventDispatcher_removeEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)MedalPopup_medalPopupEnterFrame), false);
			}
			else
				_try1_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try1_pass)
				as3_throw(_try1.error);
		}
	}
	if (self->_medalScrollRect != NULL) {
		Rectangle_offset((Rectangle *)self->_medalScrollRect, 2, 0);
		AS3_STORE_WB(Rectangle *, AS3_NN(MovieClip *, self->medalNameClip)->scrollRect, self->_medalScrollRect);
		if (Rectangle_get_left(self->_medalScrollRect) >= any_to_num(any_add(dyn_get_site(&_dx2, NULL, dyn_get_site(&_dx1, NULL, any_obj(self->medalNameClip), "textField"), "textWidth"), any_num(10)))) {
			AS3_STORE_FIELD(Rectangle *, self, self->_medalScrollRect, NULL);
			MovieClip_play((MovieClip *)self);
		}
	}
}

Any MedalPopup_frame15(MedalPopup *self)
{
	TextField *_t1;
	const char *_t2;
	AS3_SELF(self);
	if (self->_unlockedMedal != NULL) {
		if ((self->medalNameClip != NULL) && dyn_bool_site(&_dx3, NULL, any_obj(self->medalNameClip), "textField")) {
			dyn_set_site(&_dx5, NULL, dyn_get_site(&_dx4, NULL, any_obj(self->medalNameClip), "textField"), "text", any_str(Medal_get_name(self->_unlockedMedal)));
		}
		if (self->medalPointsText != NULL) {
			_t1 = self->medalPointsText, TextField_set_text(_t1, (_t2 = as3_num_toString(Medal_get_value(self->_unlockedMedal), 10)));
		}
		if (dyn_num_site(&_dx7, NULL, dyn_get_site(&_dx6, NULL, any_obj(self->medalNameClip), "textField"), "textWidth") > V_DisplayObject_get_width(self->medalNameClip)) {
			AS3_STORE_FIELD(Rectangle *, self, self->_medalScrollRect, Rectangle_alloc((-(V_DisplayObject_get_width(self->medalNameClip))), 0, V_DisplayObject_get_width(self->medalNameClip), V_DisplayObject_get_height(self->medalNameClip)));
			dyn_set_site(&_dx9, NULL, dyn_get_site(&_dx8, NULL, any_obj(self->medalNameClip), "textField"), "width", any_num(1000));
			AS3_STORE_WB(Rectangle *, AS3_NN(MovieClip *, self->medalNameClip)->scrollRect, self->_medalScrollRect);
		}
		V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)MedalPopup_medalPopupEnterFrame), false, 0, false);
	}
	return ANY_UNDEF;
}

void MedalPopup_onMedalUnlocked(MedalPopup *self, APIEvent *param1)
{
	AS3_SELF(self);
	if (APIEvent_get_success(param1)) {
		List_push(AS3_NN(As3List *, self->_medalQueue), APIEvent_get_data(param1));
		MedalPopup_showNextUnlock((MedalPopup *)self);
	}
}

Any MedalPopup_frame84(MedalPopup *self)
{
	AS3_SELF(self);
	if (self->_medalScrollRect != NULL) {
		MovieClip_stop((MovieClip *)self);
	}
	return ANY_UNDEF;
}

Any MedalPopup_frame1(MedalPopup *self)
{
	AS3_SELF(self);
	MovieClip_gotoAndStop((MovieClip *)self, any_str("hidden"), NULL);
	(API_inited ? (void)0 : API_static_init()), API_addEventListener(APIEvent_MEDAL_UNLOCKED, any_fn(self, (void *)MedalPopup_onMedalUnlocked), 0, true);
	as3_shown_num(&self->x, offsetof(MedalPopup, x), AS3_INT(self->x));
	as3_shown_num(&self->y, offsetof(MedalPopup, y), AS3_INT(self->y));
	AS3_STORE_FIELD(As3List *, self, self->_medalQueue, List_new());
	self->_alwaysOnTop = true;
	if (as3_str_truthy(self->alwaysOnTop)) {
		self->_alwaysOnTop = as3_streq(self->alwaysOnTop, "true");
	}
	return ANY_UNDEF;
}

Any MedalPopup_frame23(MedalPopup *self)
{
	AS3_SELF(self);
	if ((self->_unlockedMedal != NULL) && (self->medalIcon != NULL)) {
		Medal_attachIcon((Medal *)self->_unlockedMedal, (DisplayObjectContainer *)self->medalIcon);
	}
	return ANY_UNDEF;
}

void MedalPopup_showNextUnlock(MedalPopup *self)
{
	AS3_SELF(self);
	if (self->_unlockedMedal != NULL) {
		return;
	}
	if (!(List_length(AS3_NN(As3List *, self->_medalQueue)) != 0)) {
		MovieClip_gotoAndStop((MovieClip *)self, any_str("hidden"), NULL);
		V_EventDispatcher_removeEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)MedalPopup_medalPopupEnterFrame), false);
		return;
	}
	AS3_STORE_FIELD(Medal *, self, self->_unlockedMedal, ((Medal *)any_cast(List_shift(AS3_NN(As3List *, self->_medalQueue)), &Medal_class)));
	MovieClip_gotoAndPlay((MovieClip *)self, any_str("medalUnlocked"), NULL);
}

Any MedalPopup_frame105(MedalPopup *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	AS3_STORE_FIELD(Medal *, self, self->_unlockedMedal, NULL);
	MedalPopup_showNextUnlock((MedalPopup *)self);
	return ANY_UNDEF;
}

bool MedalPopup_inited;
void MedalPopup_static_init(void)
{
	if (MedalPopup_inited)
		return;
	MedalPopup_inited = true;
	MovieClip_static_init();
}

static Number MedalPopup__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number MedalPopup__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number MedalPopup__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number MedalPopup__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number MedalPopup__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number MedalPopup__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number MedalPopup__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number MedalPopup__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number MedalPopup__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
