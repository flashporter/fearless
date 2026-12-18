/* flash/display/SimpleButton.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number SimpleButton__DisplayObject_get_x(void *self);
static Number SimpleButton__DisplayObject_get_y(void *self);
static Number SimpleButton__DisplayObject_get_z(void *self);
static Number SimpleButton__DisplayObject_get_rotationX(void *self);
static Number SimpleButton__DisplayObject_get_rotationY(void *self);
static Number SimpleButton__DisplayObject_get_rotationZ(void *self);
static Number SimpleButton__DisplayObject_get_scaleX(void *self);
static Number SimpleButton__DisplayObject_get_scaleY(void *self);
static Number SimpleButton__DisplayObject_get_scaleZ(void *self);

static const GameVT SimpleButton_gvt = {
	.DisplayObject_contentRect = (void *)DisplayObject_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)SimpleButton_renderContent,
	.DisplayObject_sigOf = (void *)DisplayObject_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_get_rotation = (void *)DisplayObject_get_rotation,
	.DisplayObject_set_rotation = (void *)DisplayObject_set_rotation,
	.DisplayObject_addBounds = (void *)SimpleButton_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)DisplayObject_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)SimpleButton_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)SimpleButton_hitTestPoint,
	.DisplayObject_mouseHitTest = (void *)SimpleButton_mouseHitTest,
	.DisplayObject_renderTree = (void *)DisplayObject_renderTree,
	.DisplayObject_contentCacheKey = (void *)DisplayObject_contentCacheKey,
	.DisplayObject_pixelContent = (void *)DisplayObject_pixelContent,
	.DisplayObject_contentRecordable = (void *)DisplayObject_contentRecordable,
	.DisplayObject_drawContent = (void *)DisplayObject_drawContent,
	.EventDispatcher_dispatchEvent = (void *)SimpleButton_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)SimpleButton_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
	.DisplayObject_get_x = (void *)SimpleButton__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)SimpleButton__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)SimpleButton__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)SimpleButton__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)SimpleButton__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)SimpleButton__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)SimpleButton__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)SimpleButton__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)SimpleButton__DisplayObject_get_scaleZ,
};
static const As3GcRef SimpleButton_gcRefs[] = {
	{(uint16_t)offsetof(SimpleButton, _listeners), 1},
	{(uint16_t)offsetof(SimpleButton, _dispatchTarget), 1},
	{(uint16_t)offsetof(SimpleButton, name), 0},
	{(uint16_t)offsetof(SimpleButton, _mask), 0},
	{(uint16_t)offsetof(SimpleButton, _maskOwner), 0},
	{(uint16_t)offsetof(SimpleButton, _parent), 0},
	{(uint16_t)offsetof(SimpleButton, loadedBy), 0},
	{(uint16_t)offsetof(SimpleButton, blendMode), 0},
	{(uint16_t)offsetof(SimpleButton, filters), 0},
	{(uint16_t)offsetof(SimpleButton, scrollRect), 0},
	{(uint16_t)offsetof(SimpleButton, opaqueBackground), 1},
	{(uint16_t)offsetof(SimpleButton, accessibilityProperties), 1},
	{(uint16_t)offsetof(SimpleButton, scale9Grid), 0},
	{(uint16_t)offsetof(SimpleButton, _clipBd), 0},
	{(uint16_t)offsetof(SimpleButton, _filterBd), 0},
	{(uint16_t)offsetof(SimpleButton, _cacheBd), 0},
	{(uint16_t)offsetof(SimpleButton, _ct), 0},
	{(uint16_t)offsetof(SimpleButton, focusRect), 1},
	{(uint16_t)offsetof(SimpleButton, contextMenu), 1},
	{(uint16_t)offsetof(SimpleButton, upState), 0},
	{(uint16_t)offsetof(SimpleButton, overState), 0},
	{(uint16_t)offsetof(SimpleButton, downState), 0},
	{(uint16_t)offsetof(SimpleButton, hitTestState), 0},
	{(uint16_t)offsetof(SimpleButton, soundTransform), 1},
};
const As3Class SimpleButton_class = {
	"SimpleButton", &InteractiveObject_class, NULL,
	.gvt = &SimpleButton_gvt,
	.gcRefs = SimpleButton_gcRefs,
	.gcRefCount = 24,
};

SimpleButton *SimpleButton_new(DisplayObject *upState, DisplayObject *overState, DisplayObject *downState, DisplayObject *hitTestState)
{
	if (!SimpleButton_inited)
		SimpleButton_static_init();
	SimpleButton *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SimpleButton_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	SimpleButton_fields((SimpleButton *)self);
	SimpleButton_ctor(self, upState, overState, downState, hitTestState);
	return self;
}

void SimpleButton_ctor(SimpleButton *self, DisplayObject *upState, DisplayObject *overState, DisplayObject *downState, DisplayObject *hitTestState)
{
	SUPER(InteractiveObject_ctor((InteractiveObject *)self));
	AS3_STORE_FIELD(DisplayObject *, self, self->upState, upState);
	AS3_STORE_FIELD(DisplayObject *, self, self->overState, overState);
	AS3_STORE_FIELD(DisplayObject *, self, self->downState, downState);
	AS3_STORE_FIELD(DisplayObject *, self, self->hitTestState, hitTestState);
}

bool SimpleButton_get_enabled(SimpleButton *self)
{
	AS3_SELF(self);
	return self->_enabled;
	return false;
}

/* Flash sets a disabled button back to its up state (Ruffle: set_enabled) */
void SimpleButton_set_enabled(SimpleButton *self, bool value)
{
	AS3_SELF(self);
	self->_enabled = value;
	if (!value) {
		self->over = false;
		self->pressed = false;
	}
}

/* the state drawn now */
DisplayObject *SimpleButton_currentState(SimpleButton *self)
{
	AS3_SELF(self);
	if (!self->_enabled) {
		return self->upState;
	}
	if (self->pressed) {
		return ((self->downState != NULL) ? self->downState : (((self->overState != NULL) ? self->overState : self->upState)));
	}
	if (self->over) {
		return ((self->overState != NULL) ? self->overState : self->upState);
	}
	return self->upState;
	return NULL;
}

/* the state drawn now, in this button's space */
As3List *SimpleButton_stateThrough(SimpleButton *self, DisplayObject *s, As3List *m)
{
	As3List *_t1;
	AS3_SELF(self);
	return ((s == NULL) ? NULL : DisplayObject_boundsThrough((DisplayObject *)s, (_t1 = DisplayObject_localMatrix((DisplayObject *)s), ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_concatMatrix(_t1, m)))));
	return NULL;
}

/* hitTestPoint is the geometric test of what is drawn now (DisplayObject.hitTestPoint); */
/* test the current state's bounds so invisible (alpha=0) button shapes hit without allocating. */
bool SimpleButton_hitTestLocal(SimpleButton *self, Number lx, Number ly)
{
	DisplayObject *s = NULL;
	AS3_SELF(self);
	s = SimpleButton_currentState((SimpleButton *)self);
	return ((s != NULL) && DisplayObject_hitTestBoundsFromParent((DisplayObject *)s, lx, ly));
	return false;
}

bool SimpleButton_hitTestPoint(SimpleButton *self, Number x, Number y, bool shapeFlag)
{
	As3List *b = NULL;
	DisplayObject *_t1;
	AS3_SELF(self);
	if (shapeFlag) {
		if (!(DisplayObject_stageToLocalXY((DisplayObject *)self, x, y))) {
			return false;
		}
		return V_DisplayObject_hitTestLocal(self, DisplayObject_hitLocalX, DisplayObject_hitLocalY);
	}
	b = (_t1 = SimpleButton_currentState((SimpleButton *)self), SimpleButton_stateThrough((SimpleButton *)self, _t1, DisplayObject_concatenatedMatrix((DisplayObject *)self)));
	return (((((b != NULL) && (x >= any_to_num(List_get(b, 0)))) && (x < any_to_num(List_get(b, 2)))) && (y >= any_to_num(List_get(b, 1)))) && (y < any_to_num(List_get(b, 3))));
	return false;
}

/* what the mouse goes to (mouseTargetAt): the hit area, hitTestState, in this button's */
/* space -- the states are not children of the button. No hitTestState: inactive */
bool SimpleButton_mouseHitTest(SimpleButton *self, Number x, Number y)
{
	DisplayObject *h = NULL;
	As3List *b = NULL;
	DisplayObject *_t1;
	AS3_SELF(self);
	if (!self->_enabled) {
		return false;
	}
	h = self->hitTestState;
	if ((h == NULL) || !(AS3_NN(DisplayObject *, h)->visible)) {
		return false;
	}
	b = (_t1 = h, SimpleButton_stateThrough((SimpleButton *)self, _t1, DisplayObject_concatenatedMatrix((DisplayObject *)self)));
	return (((((b != NULL) && (x >= any_to_num(List_get(b, 0)))) && (x < any_to_num(List_get(b, 2)))) && (y >= any_to_num(List_get(b, 1)))) && (y < any_to_num(List_get(b, 3))));
	return false;
}

/* the state's content and children count for the button's bounds, as a child's would */
void SimpleButton_addBounds(SimpleButton *self, Number a, Number b, Number c, Number d, Number tx, Number ty)
{
	DisplayObject *s = NULL;
	AS3_SELF(self);
	s = SimpleButton_currentState((SimpleButton *)self);
	if ((s != NULL) && AS3_NN(DisplayObject *, s)->visible) {
		DisplayObject_addBoundsAsChild((DisplayObject *)s, a, b, c, d, tx, ty);
	}
}

void SimpleButton_renderContent(SimpleButton *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	DisplayObject *s = NULL;
	const char *above = NULL;
	int32_t depth = 0;
	Matrix *cm = NULL;
	ColorTransform *cct = NULL;
	BitmapData *_t1;
	Matrix *_t2;
	AS3_SELF(self);
	s = SimpleButton_currentState((SimpleButton *)self);
	above = DisplayObject_blendFromAbove;
	if (!as3_streq(self->blendMode, "normal") && !as3_streq(self->blendMode, "layer")) {
		DisplayObject_blendFromAbove = self->blendMode;
	}
	if (((s != NULL) && AS3_NN(DisplayObject *, s)->visible) && (AS3_NN(DisplayObject *, s)->alpha > 0)) {
		depth = DisplayObject__rDepth;
		cm = ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_renderScratchM(depth));
		cct = ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_renderScratchCT(depth));
		DisplayObject__rDepth = (int32_t)(uint32_t)(((int64_t)depth + 1));
		_t1 = target, _t2 = DisplayObject_matrixInTo((DisplayObject *)s, m, cm), V_DisplayObject_renderTree(s, _t1, _t2, DisplayObject_childCTTo((DisplayObject *)s, ct, cct));
		DisplayObject__rDepth = depth;
	}
	DisplayObject_blendFromAbove = above;
}

/* The platform sends the pointer events at the object mouseTargetAt found (this */
/* button): the state changes before the listeners run, as in Flash Player. */
bool SimpleButton_dispatchEvent(SimpleButton *self, Event *event)
{
	AS3_SELF(self);
	if (as3_is((void *)event, &MouseEvent_class)) {
		SimpleButton_pointer((SimpleButton *)self, AS3_NN(MouseEvent *, (AS3_AS((void *)event, MouseEvent)))->type, AS3_NN(MouseEvent *, (AS3_AS((void *)event, MouseEvent)))->buttonDown);
	}
	return SUPER(EventDispatcher_dispatchEvent((EventDispatcher *)self, event));
	return false;
}

void SimpleButton_pointer(SimpleButton *self, const char *type, bool pressedNow)
{
	AS3_SELF(self);
	if (as3_streq(type, MouseEvent_ROLL_OVER) || as3_streq(type, MouseEvent_MOUSE_OVER)) {
		self->over = true;
		self->pressed = pressedNow;
		/* rolling back onto it with the button still down */
	} else if (as3_streq(type, MouseEvent_ROLL_OUT) || as3_streq(type, MouseEvent_MOUSE_OUT)) {
		self->over = false;
		self->pressed = false;
	} else if (as3_streq(type, MouseEvent_MOUSE_DOWN)) {
		self->pressed = true;
	} else if (as3_streq(type, MouseEvent_MOUSE_UP)) {
		self->pressed = false;
	} else if (as3_streq(type, MouseEvent_CLICK) || as3_streq(type, MouseEvent_DOUBLE_CLICK)) {
		self->pressed = false;
		self->over = true;
		/* a click only comes when the pointer went down and up on it */
	}
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void SimpleButton_fields(SimpleButton *self)
{
	self->useHandCursor = true;
	self->trackAsMenu = false;
	self->soundTransform = ANY_NULL;
	self->_enabled = true;
	self->over = false;
	self->pressed = false;
}

bool SimpleButton_inited;
void SimpleButton_static_init(void)
{
	if (SimpleButton_inited)
		return;
	SimpleButton_inited = true;
	InteractiveObject_static_init();
}

static Number SimpleButton__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number SimpleButton__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number SimpleButton__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number SimpleButton__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number SimpleButton__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number SimpleButton__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number SimpleButton__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number SimpleButton__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number SimpleButton__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
