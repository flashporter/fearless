/* ToolTip.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT ToolTip_gvt = {
	.FlxBasic_destroy = (void *)FlxGroup_destroy,
	.FlxBasic_preUpdate = (void *)FlxGroup_preUpdate,
	.FlxBasic_update = (void *)ToolTip_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)FlxGroup_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxGroup_kill,
};
static const As3GcRef ToolTip_gcRefs[] = {
	{(uint16_t)offsetof(ToolTip, cameras), 0},
	{(uint16_t)offsetof(ToolTip, members), 0},
	{(uint16_t)offsetof(ToolTip, _sortIndex), 0},
	{(uint16_t)offsetof(ToolTip, curobj), 1},
	{(uint16_t)offsetof(ToolTip, tip), 0},
	{(uint16_t)offsetof(ToolTip, tip2), 0},
	{(uint16_t)offsetof(ToolTip, mpos), 0},
};
const As3Class ToolTip_class = {
	"ToolTip", &FlxGroup_class, (void *(*)(void))ToolTip_new,
	.gvt = &ToolTip_gvt,
	.gcRefs = ToolTip_gcRefs,
	.gcRefCount = 7,
};

ToolTip *ToolTip_new(void)
{
	ToolTip *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ToolTip_class;
	self->length = NAN;
	AS3_STORE_WB_ANY(self->curobj, any_obj(NULL));
	ToolTip_ctor(self);
	return self;
}

void ToolTip_ctor(ToolTip *self)
{
	ToolTip *_t1;
	ToolTip *_t2;
	ToolTip *_t3;
	SUPER(FlxGroup_ctor((FlxGroup *)self, 2));
	_t1 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(ToolTip *, _t1), AS3_NN(ToolTip *, _t1)->mpos, FlxPoint_new(0, 0));
	_t2 = self, AS3_STORE_FIELD(FlxText *, AS3_NN(ToolTip *, _t2), AS3_NN(ToolTip *, _t2)->tip, FlxText_setFormat((FlxText *)(FlxText_new(0, 0, 350, NULL, true)), NULL, 8, 16777215, NULL, 0, 0, false));
	_t3 = self, AS3_STORE_FIELD(FlxText *, AS3_NN(ToolTip *, _t3), AS3_NN(ToolTip *, _t3)->tip2, FlxText_setFormat((FlxText *)(FlxText_new(0, 0, 350, NULL, true)), NULL, 8, 16777215, NULL, 0, 0, false));
	ToolTip_Reset((ToolTip *)self);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->tip);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->tip2);
}

void ToolTip_Reset(ToolTip *self)
{
	AS3_SELF(self);
	self->delay = 0;
	AS3_STORE_WB_ANY(self->curobj, any_obj(NULL));
	FlxSprite_set_alpha((FlxSprite *)self->tip, 0);
	V_FlxSprite_set_color(self->tip2, 16052955);
	FlxSprite_set_alpha((FlxSprite *)self->tip2, 0);
	AS3_NN(FlxText *, self->tip2)->visible = false;
}

void ToolTip_Set(ToolTip *self, Any param1, const char *param2, const char *param3)
{
	AS3_SELF(self);
	if (!any_eq(self->curobj, param1)) {
		self->delay = 0;
		AS3_STORE_WB_ANY(self->curobj, param1);
		FlxSprite_set_alpha((FlxSprite *)self->tip, 0);
		FlxSprite_set_alpha((FlxSprite *)self->tip2, 0);
		FlxText_set_text(self->tip, param2);
		FlxText_setFormat((FlxText *)self->tip, NULL, 8, 15589041, NULL, 0, 4286935168u, true);
		if (!as3_streq(param3, "")) {
			FlxText_set_text(self->tip2, param3);
			AS3_NN(FlxText *, self->tip2)->visible = true;
			FlxText_setFormat((FlxText *)self->tip2, NULL, 8, 16052955, NULL, 0, 4286935168u, true);
		} else {
			AS3_NN(FlxText *, self->tip2)->visible = false;
		}
	}
}

void ToolTip_Unset(ToolTip *self, Any param1)
{
	AS3_SELF(self);
	if (any_eq(self->curobj, param1)) {
		AS3_STORE_WB_ANY(self->curobj, any_obj(NULL));
	}
}

void ToolTip_update(ToolTip *self)
{
	AS3_SELF(self);
	if (self->visible) {
		if (!any_is_null(self->curobj)) {
			--self->delay;
			if (self->delay <= 0) {
				Mouse_getScreenPosition((Mouse *)FlxG_mouse, NULL, self->mpos);
				AS3_NN(FlxText *, self->tip)->x = ((AS3_NN(FlxPoint *, self->mpos)->x - AS3_NN(FlxText *, self->tip)->width) - 5);
				AS3_NN(FlxText *, self->tip)->y = AS3_NN(FlxPoint *, self->mpos)->y;
				if (FlxSprite_get_alpha((FlxSprite *)self->tip) < 0.8) {
					FlxSprite_set_alpha((FlxSprite *)self->tip, (FlxSprite_get_alpha((FlxSprite *)self->tip) + 0.1));
				}
				if (AS3_NN(FlxText *, self->tip2)->visible) {
					AS3_NN(FlxText *, self->tip2)->x = ((AS3_NN(FlxPoint *, self->mpos)->x - AS3_NN(FlxText *, self->tip2)->width) - 5);
					AS3_NN(FlxText *, self->tip2)->y = (AS3_NN(FlxText *, self->tip)->y - 14);
					if (FlxSprite_get_alpha((FlxSprite *)self->tip2) < 0.8) {
						FlxSprite_set_alpha((FlxSprite *)self->tip2, (FlxSprite_get_alpha((FlxSprite *)self->tip2) + 0.1));
					}
				}
			}
		} else {
			if (FlxSprite_get_alpha((FlxSprite *)self->tip) > 0) {
				FlxSprite_set_alpha((FlxSprite *)self->tip, (FlxSprite_get_alpha((FlxSprite *)self->tip) - 0.1));
			}
			if (AS3_NN(FlxText *, self->tip2)->visible) {
				if (FlxSprite_get_alpha((FlxSprite *)self->tip2) > 0) {
					FlxSprite_set_alpha((FlxSprite *)self->tip2, (FlxSprite_get_alpha((FlxSprite *)self->tip2) - 0.1));
				}
			}
		}
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

void ToolTip_static_init(void)
{
}
