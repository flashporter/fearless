/* org/flixel/FlxSound.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

static const GameVT FlxSound_gvt = {
	.FlxBasic_destroy = (void *)FlxSound_destroy,
	.FlxBasic_preUpdate = (void *)FlxBasic_preUpdate,
	.FlxBasic_update = (void *)FlxSound_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)FlxBasic_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxSound_kill,
};
static const As3GcRef FlxSound_gcRefs[] = {
	{(uint16_t)offsetof(FlxSound, cameras), 0},
	{(uint16_t)offsetof(FlxSound, name), 0},
	{(uint16_t)offsetof(FlxSound, artist), 0},
	{(uint16_t)offsetof(FlxSound, _sound), 0},
	{(uint16_t)offsetof(FlxSound, _channel), 0},
	{(uint16_t)offsetof(FlxSound, _transform), 0},
	{(uint16_t)offsetof(FlxSound, _target), 0},
};
const As3Class FlxSound_class = {
	"FlxSound", &FlxBasic_class, (void *(*)(void))FlxSound_new,
	.gvt = &FlxSound_gvt,
	.gcRefs = FlxSound_gcRefs,
	.gcRefCount = 7,
	.qualified = "org.flixel::FlxSound",
};

FlxSound *FlxSound_new(void)
{
	FlxSound *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxSound_class;
	self->x = NAN;
	self->y = NAN;
	self->amplitude = NAN;
	self->amplitudeLeft = NAN;
	self->amplitudeRight = NAN;
	self->_position = NAN;
	self->_volume = NAN;
	self->_volumeAdjust = NAN;
	self->_radius = NAN;
	self->_fadeOutTimer = NAN;
	self->_fadeOutTotal = NAN;
	self->_fadeInTimer = NAN;
	self->_fadeInTotal = NAN;
	FlxSound_ctor(self);
	return self;
}

void FlxSound_ctor(FlxSound *self)
{
	SUPER(FlxBasic_ctor((FlxBasic *)self));
	FlxSound_createSound((FlxSound *)self);
}

void FlxSound_createSound(FlxSound *self)
{
	FlxSound *_t1;
	AS3_SELF(self);
	V_FlxBasic_destroy(self);
	self->x = 0;
	self->y = 0;
	if (self->_transform == NULL) {
		_t1 = self, AS3_STORE_FIELD(SoundTransform *, AS3_NN(FlxSound *, _t1), AS3_NN(FlxSound *, _t1)->_transform, SoundTransform_new(1, 0));
	}
	AS3_NN(SoundTransform *, self->_transform)->pan = 0;
	AS3_STORE_FIELD(Sound *, self, self->_sound, NULL);
	self->_position = 0;
	self->_volume = 1;
	self->_volumeAdjust = 1;
	self->_looped = false;
	AS3_STORE_FIELD(FlxObject *, self, self->_target, NULL);
	self->_radius = 0;
	self->_pan = false;
	self->_fadeOutTimer = 0;
	self->_fadeOutTotal = 0;
	self->_pauseOnFadeOut = false;
	self->_fadeInTimer = 0;
	self->_fadeInTotal = 0;
	self->exists = false;
	self->active = false;
	self->visible = false;
	AS3_STORE_FIELD(const char *, self, self->name, NULL);
	AS3_STORE_FIELD(const char *, self, self->artist, NULL);
	self->amplitude = 0;
	self->amplitudeLeft = 0;
	self->amplitudeRight = 0;
	self->autoDestroy = false;
}

void FlxSound_destroy(FlxSound *self)
{
	AS3_SELF(self);
	V_FlxBasic_kill(self);
	AS3_STORE_FIELD(SoundTransform *, self, self->_transform, NULL);
	AS3_STORE_FIELD(Sound *, self, self->_sound, NULL);
	AS3_STORE_FIELD(SoundChannel *, self, self->_channel, NULL);
	AS3_STORE_FIELD(FlxObject *, self, self->_target, NULL);
	AS3_STORE_FIELD(const char *, self, self->name, NULL);
	AS3_STORE_FIELD(const char *, self, self->artist, NULL);
	SUPER(FlxBasic_destroy((FlxBasic *)self));
}

void FlxSound_update(FlxSound *self)
{
	Number _loc3_ = NAN;
	Number _loc1_ = NAN;
	Number _loc2_ = NAN;
	FlxPoint *_t1;
	AS3_SELF(self);
	_loc3_ = NAN;
	if (self->_position != 0) {
		return;
	}
	_loc1_ = 1;
	_loc2_ = 1;
	if (self->_target != NULL) {
		_loc1_ = ((Number)(_t1 = FlxPoint_new(AS3_NN(FlxObject *, self->_target)->x, AS3_NN(FlxObject *, self->_target)->y), FlxU_getDistance(_t1, FlxPoint_new(self->x, self->y))) / self->_radius);
		if (_loc1_ < 0) {
			_loc1_ = 0;
		}
		if (_loc1_ > 1) {
			_loc1_ = 1;
		}
		if (self->_pan) {
			_loc3_ = ((Number)((AS3_NN(FlxObject *, self->_target)->x - self->x)) / self->_radius);
			if (_loc3_ < (-1)) {
				_loc3_ = (-1);
			} else if (_loc3_ > 1) {
				_loc3_ = 1;
			}
			AS3_NN(SoundTransform *, self->_transform)->pan = _loc3_;
		}
	}
	if (self->_fadeOutTimer > 0) {
		self->_fadeOutTimer -= FlxG_elapsed;
		if (self->_fadeOutTimer <= 0) {
			if (self->_pauseOnFadeOut) {
				FlxSound_pause((FlxSound *)self);
			} else {
				FlxSound_stop((FlxSound *)self);
			}
		}
		_loc2_ = ((Number)self->_fadeOutTimer / self->_fadeOutTotal);
		if (_loc2_ < 0) {
			_loc2_ = 0;
		}
	} else if (self->_fadeInTimer > 0) {
		self->_fadeInTimer -= FlxG_elapsed;
		_loc2_ = ((Number)self->_fadeInTimer / self->_fadeInTotal);
		if (_loc2_ < 0) {
			_loc2_ = 0;
		}
		_loc2_ = (1 - _loc2_);
	}
	self->_volumeAdjust = (_loc1_ * _loc2_);
	FlxSound_updateTransform((FlxSound *)self);
	if ((AS3_NN(SoundTransform *, self->_transform)->volume > 0) && (self->_channel != NULL)) {
		self->amplitudeLeft = ((Number)(AS3_NN(SoundChannel *, self->_channel)->leftPeak) / (AS3_NN(SoundTransform *, self->_transform)->volume));
		self->amplitudeRight = ((Number)(AS3_NN(SoundChannel *, self->_channel)->rightPeak) / (AS3_NN(SoundTransform *, self->_transform)->volume));
		self->amplitude = (((self->amplitudeLeft + self->amplitudeRight)) * 0.5);
	}
}

void FlxSound_kill(FlxSound *self)
{
	AS3_SELF(self);
	SUPER(FlxBasic_kill((FlxBasic *)self));
	if (self->_channel != NULL) {
		FlxSound_stop((FlxSound *)self);
	}
}

FlxSound *FlxSound_loadEmbedded(FlxSound *self, const void *param1, bool param2, bool param3)
{
	FlxSound *_t1;
	AS3_SELF(self);
	FlxSound_stop((FlxSound *)self);
	FlxSound_createSound((FlxSound *)self);
	_t1 = self, AS3_STORE_FIELD(Sound *, AS3_NN(FlxSound *, _t1), AS3_NN(FlxSound *, _t1)->_sound, AS3_ANY_TO(Sound *, as3_newv(param1, 0, NULL), &Sound_class));
	self->_looped = param2;
	FlxSound_updateTransform((FlxSound *)self);
	self->exists = true;
	return self;
	return NULL;
}

FlxSound *FlxSound_loadStream(FlxSound *self, const char *param1, bool param2, bool param3)
{
	FlxSound *_t1;
	AS3_SELF(self);
	FlxSound_stop((FlxSound *)self);
	FlxSound_createSound((FlxSound *)self);
	_t1 = self, AS3_STORE_FIELD(Sound *, AS3_NN(FlxSound *, _t1), AS3_NN(FlxSound *, _t1)->_sound, Sound_new(NULL, NULL));
	V_EventDispatcher_addEventListener(self->_sound, Event_ID3, any_fn(self, (void *)FlxSound_gotID3), false, 0, false);
	Sound_load((Sound *)self->_sound, URLRequest_new(param1), NULL);
	self->_looped = param2;
	FlxSound_updateTransform((FlxSound *)self);
	self->exists = true;
	return self;
	return NULL;
}

FlxSound *FlxSound_proximity(FlxSound *self, Number param1, Number param2, FlxObject *param3, Number param4, bool param5)
{
	AS3_SELF(self);
	self->x = param1;
	self->y = param2;
	AS3_STORE_FIELD(FlxObject *, self, self->_target, param3);
	self->_radius = param4;
	self->_pan = param5;
	return self;
	return NULL;
}

void FlxSound_play(FlxSound *self, bool param1)
{
	bool _loc2_ = false;
	FlxSound *_t1;
	FlxSound *_t2;
	FlxSound *_t3;
	FlxSound *_t4;
	AS3_SELF(self);
	_loc2_ = false;
	if (self->_position < 0) {
		return;
	}
	if (param1) {
		_loc2_ = self->autoDestroy;
		self->autoDestroy = false;
		FlxSound_stop((FlxSound *)self);
		self->autoDestroy = _loc2_;
	}
	if (self->_looped) {
		if (self->_position == 0) {
			if (self->_channel == NULL) {
				_t1 = self, AS3_STORE_FIELD(SoundChannel *, AS3_NN(FlxSound *, _t1), AS3_NN(FlxSound *, _t1)->_channel, Sound_play((Sound *)self->_sound, 0, 9999, self->_transform));
			}
			if (self->_channel == NULL) {
				self->exists = false;
			}
		} else {
			_t2 = self, AS3_STORE_FIELD(SoundChannel *, AS3_NN(FlxSound *, _t2), AS3_NN(FlxSound *, _t2)->_channel, Sound_play((Sound *)self->_sound, self->_position, 0, self->_transform));
			if (self->_channel == NULL) {
				self->exists = false;
			} else {
				V_EventDispatcher_addEventListener(self->_channel, Event_SOUND_COMPLETE, any_fn(self, (void *)FlxSound_looped), false, 0, false);
			}
		}
	} else if (self->_position == 0) {
		if (self->_channel == NULL) {
			_t3 = self, AS3_STORE_FIELD(SoundChannel *, AS3_NN(FlxSound *, _t3), AS3_NN(FlxSound *, _t3)->_channel, Sound_play((Sound *)self->_sound, 0, 0, self->_transform));
			if (self->_channel == NULL) {
				self->exists = false;
			} else {
				V_EventDispatcher_addEventListener(self->_channel, Event_SOUND_COMPLETE, any_fn(self, (void *)FlxSound_stopped), false, 0, false);
			}
		}
	} else {
		_t4 = self, AS3_STORE_FIELD(SoundChannel *, AS3_NN(FlxSound *, _t4), AS3_NN(FlxSound *, _t4)->_channel, Sound_play((Sound *)self->_sound, self->_position, 0, self->_transform));
		if (self->_channel == NULL) {
			self->exists = false;
		}
	}
	self->active = (self->_channel != NULL);
	self->_position = 0;
}

void FlxSound_resume(FlxSound *self)
{
	FlxSound *_t1;
	FlxSound *_t2;
	AS3_SELF(self);
	if (self->_position <= 0) {
		return;
	}
	if (self->_looped) {
		_t1 = self, AS3_STORE_FIELD(SoundChannel *, AS3_NN(FlxSound *, _t1), AS3_NN(FlxSound *, _t1)->_channel, Sound_play((Sound *)self->_sound, self->_position, 0, self->_transform));
		if (self->_channel == NULL) {
			self->exists = false;
		} else {
			V_EventDispatcher_addEventListener(self->_channel, Event_SOUND_COMPLETE, any_fn(self, (void *)FlxSound_looped), false, 0, false);
		}
	} else {
		_t2 = self, AS3_STORE_FIELD(SoundChannel *, AS3_NN(FlxSound *, _t2), AS3_NN(FlxSound *, _t2)->_channel, Sound_play((Sound *)self->_sound, self->_position, 0, self->_transform));
		if (self->_channel == NULL) {
			self->exists = false;
		}
	}
	self->active = (self->_channel != NULL);
}

void FlxSound_pause(FlxSound *self)
{
	AS3_SELF(self);
	if (self->_channel == NULL) {
		self->_position = (-1);
		return;
	}
	self->_position = SoundChannel_get_position(self->_channel);
	SoundChannel_stop((SoundChannel *)self->_channel);
	if (self->_looped) {
		while (self->_position >= Sound_get_length(self->_sound)) {
			self->_position -= Sound_get_length(self->_sound);
		}
	}
	if (self->_position <= 0) {
		self->_position = 1;
	}
	AS3_STORE_FIELD(SoundChannel *, self, self->_channel, NULL);
	self->active = false;
}

void FlxSound_stop(FlxSound *self)
{
	AS3_SELF(self);
	self->_position = 0;
	if (self->_channel != NULL) {
		SoundChannel_stop((SoundChannel *)self->_channel);
		FlxSound_stopped((FlxSound *)self, NULL);
	}
}

void FlxSound_fadeOut(FlxSound *self, Number param1, bool param2)
{
	AS3_SELF(self);
	self->_pauseOnFadeOut = param2;
	self->_fadeInTimer = 0;
	self->_fadeOutTimer = param1;
	self->_fadeOutTotal = self->_fadeOutTimer;
}

void FlxSound_fadeIn(FlxSound *self, Number param1)
{
	AS3_SELF(self);
	self->_fadeOutTimer = 0;
	self->_fadeInTimer = param1;
	self->_fadeInTotal = self->_fadeInTimer;
	FlxSound_play((FlxSound *)self, false);
}

Number FlxSound_get_volume(FlxSound *self)
{
	AS3_SELF(self);
	return self->_volume;
	return NAN;
}

void FlxSound_set_volume(FlxSound *self, Number param1)
{
	AS3_SELF(self);
	self->_volume = param1;
	if (self->_volume < 0) {
		self->_volume = 0;
	} else if (self->_volume > 1) {
		self->_volume = 1;
	}
	FlxSound_updateTransform((FlxSound *)self);
}

Number FlxSound_getActualVolume(FlxSound *self)
{
	AS3_SELF(self);
	return (self->_volume * self->_volumeAdjust);
	return NAN;
}

void FlxSound_updateTransform(FlxSound *self)
{
	AS3_SELF(self);
	AS3_NN(SoundTransform *, self->_transform)->volume = (((((FlxG_mute ? 0 : 1)) * FlxG_get_volume()) * self->_volume) * self->_volumeAdjust);
	if (self->_channel != NULL) {
		SoundChannel_set_soundTransform(self->_channel, self->_transform);
	}
}

void FlxSound_looped(FlxSound *self, Event *param1)
{
	AS3_SELF(self);
	if (self->_channel == NULL) {
		return;
	}
	V_EventDispatcher_removeEventListener(self->_channel, Event_SOUND_COMPLETE, any_fn(self, (void *)FlxSound_looped), false);
	AS3_STORE_FIELD(SoundChannel *, self, self->_channel, NULL);
	FlxSound_play((FlxSound *)self, false);
}

void FlxSound_stopped(FlxSound *self, Event *param1)
{
	AS3_SELF(self);
	if (!self->_looped) {
		V_EventDispatcher_removeEventListener(self->_channel, Event_SOUND_COMPLETE, any_fn(self, (void *)FlxSound_stopped), false);
	} else {
		V_EventDispatcher_removeEventListener(self->_channel, Event_SOUND_COMPLETE, any_fn(self, (void *)FlxSound_looped), false);
	}
	AS3_STORE_FIELD(SoundChannel *, self, self->_channel, NULL);
	self->active = false;
	if (self->autoDestroy) {
		V_FlxBasic_destroy(self);
	}
}

void FlxSound_gotID3(FlxSound *self, Event *param1)
{
	AS3_SELF(self);
	FlxG_log(any_str("got ID3 info!"));
	if (any_to_num(dyn_get_site(&_dx2, NULL, dyn_get_site(&_dx1, NULL, AS3_NN(Sound *, self->_sound)->id3, "songName"), "length")) > 0) {
		AS3_STORE_FIELD(const char *, self, self->name, any_coerce_str(dyn_get_site(&_dx3, NULL, AS3_NN(Sound *, self->_sound)->id3, "songName")));
	}
	if (any_to_num(dyn_get_site(&_dx5, NULL, dyn_get_site(&_dx4, NULL, AS3_NN(Sound *, self->_sound)->id3, "artist"), "length")) > 0) {
		AS3_STORE_FIELD(const char *, self, self->artist, any_coerce_str(dyn_get_site(&_dx6, NULL, AS3_NN(Sound *, self->_sound)->id3, "artist")));
	}
	V_EventDispatcher_removeEventListener(self->_sound, Event_ID3, any_fn(self, (void *)FlxSound_gotID3), false);
}

void FlxSound_static_init(void)
{
}
