/* org/flixel/system/FlxReplay.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const As3GcRef FlxReplay_gcRefs[] = {
	{(uint16_t)offsetof(FlxReplay, _frames), 0},
};
const As3Class FlxReplay_class = {
	"FlxReplay", NULL, (void *(*)(void))FlxReplay_new,
	.gcRefs = FlxReplay_gcRefs,
	.gcRefCount = 1,
	.qualified = "org.flixel.system::FlxReplay",
};

FlxReplay *FlxReplay_new(void)
{
	FlxReplay *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxReplay_class;
	self->seed = NAN;
	FlxReplay_ctor(self);
	return self;
}

void FlxReplay_ctor(FlxReplay *self)
{
	/* super() */ (void)0;
	self->seed = 0;
	self->frame = 0;
	self->frameCount = 0;
	self->finished = false;
	AS3_STORE_FIELD(As3List *, self, self->_frames, NULL);
	self->_capacity = 0;
	self->_marker = 0;
}

void FlxReplay_destroy(FlxReplay *self)
{
	Number _loc1_ = NAN;
	As3List *_t1;
	Number _t2;
	AS3_SELF(self);
	if (self->_frames == NULL) {
		return;
	}
	_loc1_ = (int32_t)(uint32_t)(((int64_t)self->frameCount - 1));
	while (_loc1_ >= 0) {
		FrameRecord_destroy((FrameRecord *)(AS3_AS(any_to_inst((_t1 = self->_frames, _t2 = _loc1_--, List_getN(_t1, _t2))), FrameRecord)));
	}
	AS3_STORE_FIELD(As3List *, self, self->_frames, NULL);
}

void FlxReplay_create(FlxReplay *self, Number param1)
{
	AS3_SELF(self);
	FlxReplay_destroy((FlxReplay *)self);
	FlxReplay_init((FlxReplay *)self);
	self->seed = param1;
	FlxReplay_rewind((FlxReplay *)self);
}

void FlxReplay_load(FlxReplay *self, const char *param1)
{
	const char *_loc3_ = NULL;
	As3List *_loc2_ = NULL;
	uint32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	Number _loc6_ = NAN;
	FlxReplay *_t1;
	As3List *_t2;
	uint32_t _t3;
	As3List *_t4;
	Number _t5;
	FrameRecord *_t6;
	AS3_SELF(self);
	_loc3_ = NULL;
	FlxReplay_init((FlxReplay *)self);
	_loc2_ = as3_str_split(AS3_NN(const char *, param1), "\n", 0x7fffffff);
	_t1 = self, AS3_NN(FlxReplay *, _t1)->seed = List_getNum(_loc2_, 0);
	_loc4_ = 1;
	_loc5_ = List_length(AS3_NN(As3List *, _loc2_));
	while (_loc4_ < _loc5_) {
		_loc3_ = any_coerce_str(any_as_prim((_t2 = _loc2_, _t3 = _loc4_++, List_getU(_t2, _t3)), 's'));
		if (as3_strlen(AS3_NN(const char *, _loc3_)) > 3) {
			_t4 = self->_frames, _t5 = _loc6_ = self->frameCount++, _t6 = FrameRecord_load((FrameRecord *)(FrameRecord_new()), _loc3_), List_setN(_t4, _t5, any_obj(_t6));
			if (self->frameCount >= self->_capacity) {
				self->_capacity = AS3_INT(((Number)self->_capacity * 2));
				List_setLength(self->_frames, AS3_UINT(self->_capacity), ANY_UNDEF);
			}
		}
	}
	FlxReplay_rewind((FlxReplay *)self);
}

void FlxReplay_init(FlxReplay *self)
{
	FlxReplay *_t1;
	AS3_SELF(self);
	self->_capacity = 100;
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(FlxReplay *, _t1), AS3_NN(FlxReplay *, _t1)->_frames, List_newLength(self->_capacity));
	self->frameCount = 0;
}

const char *FlxReplay_save(FlxReplay *self)
{
	const char *_loc1_ = NULL;
	uint32_t _loc2_ = 0;
	As3List *_t1;
	uint32_t _t2;
	As3StrOwn _loc1__own = {0};
	AS3_SELF(self);
	if (self->frameCount <= 0) {
		return NULL;
	}
	_loc1_ = AS3_CAT(as3_num_str(self->seed), "\n");
	_loc2_ = 0;
	while ((int64_t)_loc2_ < (int64_t)self->frameCount) {
		_loc1_ = AS3_CAT_OWN(&_loc1__own, _loc1_, AS3_CAT(any_to_str(dyn_callv_site(&_dx1, NULL, (_t1 = self->_frames, _t2 = _loc2_++, List_getU(_t1, _t2)), "save", 0, NULL)), "\n"));
	}
	return _loc1_;
	return NULL;
}

void FlxReplay_recordFrame(FlxReplay *self)
{
	As3List *_loc1_ = NULL;
	MouseRecord *_loc2_ = NULL;
	As3List *_t1;
	int32_t _t2;
	FrameRecord *_t3;
	Number _t4;
	FrameRecord *_t5;
	AS3_SELF(self);
	_loc1_ = Input_record((Input *)FlxG_keys);
	_loc2_ = Mouse_record((Mouse *)FlxG_mouse);
	if ((_loc1_ == NULL) && (_loc2_ == NULL)) {
		++self->frame;
		return;
	}
	_t1 = self->_frames, _t2 = self->frameCount++, _t5 = (_t3 = FrameRecord_new(), _t4 = self->frame++, FrameRecord_create((FrameRecord *)_t3, _t4, _loc1_, _loc2_)), List_set(_t1, _t2, any_obj(_t5));
	if (self->frameCount >= self->_capacity) {
		self->_capacity = AS3_INT(((Number)self->_capacity * 2));
		List_setLength(self->_frames, AS3_UINT(self->_capacity), ANY_UNDEF);
	}
}

void FlxReplay_playNextFrame(FlxReplay *self)
{
	FrameRecord *_loc1_ = NULL;
	int32_t _t1;
	As3List *_t2;
	int32_t _t3;
	AS3_SELF(self);
	FlxG_resetInput();
	if (self->_marker >= self->frameCount) {
		self->finished = true;
		return;
	}
	if (_t1 = AS3_NN(FrameRecord *, (AS3_AS(any_to_inst(List_get(self->_frames, self->_marker)), FrameRecord)))->frame, (_t1 != self->frame++)) {
		return;
	}
	_loc1_ = AS3_ITEM_TO(FrameRecord *, (_t2 = self->_frames, _t3 = self->_marker++, List_get(_t2, _t3)), (_t2 = self->_frames, _t3 = self->_marker++, List_getObj(_t2, _t3)), &FrameRecord_class);
	if (AS3_NN(FrameRecord *, _loc1_)->keys != NULL) {
		Input_playback((Input *)FlxG_keys, AS3_NN(FrameRecord *, _loc1_)->keys);
	}
	if (AS3_NN(FrameRecord *, _loc1_)->mouse != NULL) {
		Mouse_playback((Mouse *)FlxG_mouse, AS3_NN(FrameRecord *, _loc1_)->mouse);
	}
}

void FlxReplay_rewind(FlxReplay *self)
{
	AS3_SELF(self);
	self->_marker = 0;
	self->frame = 0;
	self->finished = false;
}

void FlxReplay_static_init(void)
{
}
