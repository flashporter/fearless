/* com/newgrounds/Score.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef Score_gcRefs[] = {
	{(uint16_t)offsetof(Score, _username), 0},
	{(uint16_t)offsetof(Score, _score), 0},
	{(uint16_t)offsetof(Score, _tag), 0},
};
const As3Class Score_class = {
	"Score", NULL, NULL,
	.gcRefs = Score_gcRefs,
	.gcRefCount = 3,
	.qualified = "com.newgrounds::Score",
};

Score *Score_new(uint32_t param1, const char *param2, const char *param3, Number param4, const char *param5)
{
	Score *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Score_class;
	self->_numericValue = NAN;
	Score_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void Score_ctor(Score *self, uint32_t param1, const char *param2, const char *param3, Number param4, const char *param5)
{
	/* super() */ (void)0;
	self->_rank = param1;
	AS3_STORE_FIELD(const char *, self, self->_username, param2);
	AS3_STORE_FIELD(const char *, self, self->_score, param3);
	self->_numericValue = param4;
	AS3_STORE_FIELD(const char *, self, self->_tag, param5);
}

Number Score_get_numericValue(Score *self)
{
	AS3_SELF(self);
	return self->_numericValue;
	return NAN;
}

uint32_t Score_get_rank(Score *self)
{
	AS3_SELF(self);
	return self->_rank;
	return 0;
}

const char *Score_get_score(Score *self)
{
	AS3_SELF(self);
	return self->_score;
	return NULL;
}

const char *Score_get_tag(Score *self)
{
	AS3_SELF(self);
	return self->_tag;
	return NULL;
}

const char *Score_get_username(Score *self)
{
	AS3_SELF(self);
	return self->_username;
	return NULL;
}

const char *Score_toString(Score *self)
{
	AS3_SELF(self);
	return AS3_CAT(as3_num_str(self->_rank), ".\t", self->_username, "\t", self->_score);
	return NULL;
}

void Score_static_init(void)
{
}
