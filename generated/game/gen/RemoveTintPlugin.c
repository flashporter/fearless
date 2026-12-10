/* com/greensock/plugins/RemoveTintPlugin.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number RemoveTintPlugin_API = 1;

static const GameVT RemoveTintPlugin_gvt = {
	.TweenPlugin_onInitTween = (void *)TintPlugin_onInitTween,
	.TweenPlugin_killProps = (void *)TweenPlugin_killProps,
	.TweenPlugin_set_changeFactor = (void *)TintPlugin_set_changeFactor,
};
const As3Class RemoveTintPlugin_class = {
	"RemoveTintPlugin", &TintPlugin_class, (void *(*)(void))RemoveTintPlugin_new,
	.gvt = &RemoveTintPlugin_gvt,
};

RemoveTintPlugin *RemoveTintPlugin_new(void)
{
	if (!RemoveTintPlugin_inited)
		RemoveTintPlugin_static_init();
	RemoveTintPlugin *self = as3_alloc_obj(sizeof *self);
	self->klass = &RemoveTintPlugin_class;
	self->priority = 0;
	AS3_STORE_WB_ANY(self->onInitAllProps, ANY_NULL);
	AS3_STORE_WB_ANY(self->onComplete, ANY_NULL);
	AS3_STORE_WB_ANY(self->onEnable, ANY_NULL);
	AS3_STORE_WB_ANY(self->onDisable, ANY_NULL);
	self->_changeFactor = 0;
	RemoveTintPlugin_ctor(self);
	return self;
}

void RemoveTintPlugin_ctor(RemoveTintPlugin *self)
{
	SUPER(TintPlugin_ctor((TintPlugin *)self));
	AS3_STORE_FIELD(const char *, self, self->propName, "removeTint");
}

bool RemoveTintPlugin_inited;
void RemoveTintPlugin_static_init(void)
{
	if (RemoveTintPlugin_inited)
		return;
	RemoveTintPlugin_inited = true;
	TintPlugin_static_init();
}
