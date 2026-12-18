/* flash/display/SwfTimeline.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

Any SwfTimeline_symbolId = {.tag = ANY_T_NULL};
Any SwfTimeline_symbolCreate = {.tag = ANY_T_NULL};
Any SwfTimeline__voices = {.tag = ANY_T_NULL};
int32_t SwfTimeline_soundsStarted = 0;
bool SwfTimeline_deferTimelines = false;
As3Bytes *SwfTimeline__source;
As3List *SwfTimeline__characters;
As3List *SwfTimeline_BLEND_MODES;

const As3Class SwfTimeline_class = {
	"SwfTimeline", NULL, (void *(*)(void))SwfTimeline_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

SwfTimeline *SwfTimeline_new(void)
{
	if (!SwfTimeline_inited)
		SwfTimeline_static_init();
	SwfTimeline *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SwfTimeline_class;
	SwfTimeline_fields((SwfTimeline *)self);
	SwfTimeline_ctor(self);
	return self;
}

void SwfTimeline_ctor(SwfTimeline *self)
{
}

/* a frame that starts a sound is entered: flags 1 stops the sound, 2 does not start it while it plays */
void SwfTimeline_startSound(int32_t id, int32_t flags, int32_t loops)
{
	As3List *voice = NULL;
	Sound *s = NULL;
	const char *path = NULL;
	SoundChannel *channel = NULL;
	Any _t1;
	int32_t _t2;
	Any _t3;
	Any _t4;
	As3List *_t5;
	voice = ((As3List *)any_to_obj(dyn_index_in(&SwfTimeline_class, SwfTimeline__voices, any_num(id))));
	if (((flags & 1)) != 0) {
		if ((voice != NULL) && !any_is_null(List_get(voice, 0))) {
			SoundChannel_stop((SoundChannel *)(AS3_AS(any_to_inst(List_get(voice, 0)), SoundChannel)));
		}
		dyn_index_set_in(&SwfTimeline_class, SwfTimeline__voices, any_num(id), any_obj(NULL));
		return;
	}
	if (((((flags & 2)) != 0) && (voice != NULL)) && (as3_getTimer() < any_to_num(any_add(List_get(voice, 1), List_get(voice, 2))))) {
		return;
	}
	s = Sound_new(NULL, NULL);
	path = AS3_CAT("_swf/sound", as3_num_str(id), ".mp3");
	if (!(SoundBackend_exists(path))) {
		path = AS3_CAT("_swf/sound", as3_num_str(id), ".wav");
	}
	Sound_loadEmbedded((Sound *)s, path);
	channel = Sound_play((Sound *)s, 0, (int32_t)(uint32_t)(((int64_t)loops - 1)), NULL);
	SwfTimeline_soundsStarted++;
	_t1 = SwfTimeline__voices, _t2 = id, _t5 = (_t3 = any_obj(channel), _t4 = any_num(as3_getTimer()), LIST(_t3, _t4, any_num((Sound_get_length(s) * loops)))), dyn_index_set_in(&SwfTimeline_class, _t1, any_num(_t2), any_obj(_t5));
}

/* Sprite's constructor: Flash makes a symbol's content while the class's native base is constructed, so it */
/* is there when the class's own constructor goes on after super() */
void SwfTimeline_attach(Sprite *target)
{
	int32_t id = 0;
	SwfCharacter *c = NULL;
	id = AS3_INT(any_to_num(any_callv(SwfTimeline_symbolId, 1, (Any[]){any_obj(target)})));
	if (id < 0) {
		return;
	}
	c = SwfTimeline_character(id);
	if ((c != NULL) && (AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_TIMELINE)) {
		SwfClip_new(target, c);
	}
}

SwfCharacter *SwfTimeline_character(int32_t id)
{
	SwfCharacter *c = NULL;
	if (SwfTimeline__characters == NULL) {
		SwfTimeline_load();
	}
	c = AS3_ANY_TO(SwfCharacter *, (((id >= 0) && ((int64_t)id < (int64_t)(List_length(AS3_NN(As3List *, SwfTimeline__characters))))) ? List_get(SwfTimeline__characters, id) : any_obj(NULL)), &SwfCharacter_class);
	if ((c != NULL) && ((int64_t)(AS3_NN(SwfCharacter *, c)->offset) != (int64_t)0)) {
		AS3_NN(As3Bytes *, SwfTimeline__source)->position = AS3_NN(SwfCharacter *, c)->offset;
		SwfTimeline_read(SwfTimeline__source, c);
		AS3_NN(SwfCharacter *, c)->offset = 0;
	}
	return c;
	return NULL;
}

DisplayObject *SwfTimeline_create(int32_t id)
{
	SwfCharacter *c = NULL;
	DisplayObject *linked = NULL;
	MovieClip *clip = NULL;
	DisplayObject *_t1;
	DisplayObject *_t2;
	DisplayObject *_t3;
	c = SwfTimeline_character(id);
	if ((c == NULL) || (AS3_NN(SwfCharacter *, c)->kind == 0)) {
		/* unsupported character, no timeline data */
		return NULL;
	}
	if ((AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_PICTURE) && (AS3_NN(SwfCharacter *, c)->form == SwfCharacter_FORM_TEXT)) {
		return (DisplayObject *)StaticText_new(c);
	}
	if ((AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_PICTURE) && (AS3_NN(SwfCharacter *, c)->form == SwfCharacter_FORM_MORPH)) {
		return (DisplayObject *)MorphShape_new(c);
	}
	if ((AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_PICTURE) || (AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_TILED)) {
		return (DisplayObject *)SwfShape_new(c);
	}
	if (AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_EDITTEXT) {
		return (DisplayObject *)SwfTimeline_textField(c);
	}
	linked = AS3_ANY_TO(DisplayObject *, any_callv(SwfTimeline_symbolCreate, 1, (Any[]){any_num(id)}), &DisplayObject_class);
	/* its constructor attaches the timeline */
	if (linked != NULL) {
		AS3_NN(SwfCharacter *, c)->linked = true;
		return linked;
	}
	if (AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_BUTTON) {
		return (DisplayObject *)(_t1 = SwfTimeline_state(((As3List *)List_getObj(AS3_NN(SwfCharacter *, c)->states, 0))), _t2 = SwfTimeline_state(((As3List *)List_getObj(AS3_NN(SwfCharacter *, c)->states, 1))), _t3 = SwfTimeline_state(((As3List *)List_getObj(AS3_NN(SwfCharacter *, c)->states, 2))), SimpleButton_new(_t1, _t2, _t3, SwfTimeline_state(((As3List *)List_getObj(AS3_NN(SwfCharacter *, c)->states, 3)))));
	}
	clip = MovieClip_new();
	SwfClip_new((Sprite *)clip, c);
	return (DisplayObject *)clip;
	return NULL;
}

DisplayObject *SwfTimeline_state(As3List *places)
{
	Sprite *s = NULL;
	int32_t i = 0;
	SwfPlace *e = NULL;
	DisplayObject *o = NULL;
	if ((int64_t)(List_length(AS3_NN(As3List *, places))) == (int64_t)0) {
		return NULL;
	}
	s = Sprite_new();
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, places))); i++) {
		e = AS3_ITEM_TO(SwfPlace *, List_get(places, i), List_getObj(places, i), &SwfPlace_class);
		o = SwfTimeline_create(AS3_NN(SwfPlace *, e)->id);
		if (o == NULL) {
			continue;
		}
		SwfTimeline_placeOn(o, e);
		DisplayObjectContainer_addChild((DisplayObjectContainer *)s, o);
	}
	return (DisplayObject *)s;
	return NULL;
}

TextField *SwfTimeline_textField(SwfCharacter *c)
{
	TextField *t = NULL;
	const char *align = NULL;
	TextFormat *format = NULL;
	t = TextField_new();
	align = ((AS3_NN(SwfCharacter *, c)->align == 1) ? "right" : (((AS3_NN(SwfCharacter *, c)->align == 2) ? "center" : (((AS3_NN(SwfCharacter *, c)->align == 3) ? "justify" : "left")))));
	format = TextFormat_new(AS3_NN(SwfCharacter *, c)->font, any_num(AS3_NN(SwfCharacter *, c)->size), any_num(AS3_NN(SwfCharacter *, c)->color), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL));
	AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, format), AS3_NN(TextFormat *, format)->align, align);
	AS3_STORE_WB_ANY(AS3_NN(TextFormat *, format)->leading, any_num(AS3_NN(SwfCharacter *, c)->leading));
	AS3_STORE_WB_ANY(AS3_NN(TextFormat *, format)->bold, any_bool((((AS3_NN(SwfCharacter *, c)->flags & 128)) != 0)));
	AS3_STORE_WB_ANY(AS3_NN(TextFormat *, format)->italic, any_bool((((AS3_NN(SwfCharacter *, c)->flags & 256)) != 0)));
	TextField_set_defaultTextFormat(t, format);
	V_DisplayObject_set_width(t, AS3_NN(SwfCharacter *, c)->width);
	V_DisplayObject_set_height(t, AS3_NN(SwfCharacter *, c)->height);
	TextField_set_multiline(t, (((AS3_NN(SwfCharacter *, c)->flags & 1)) != 0));
	TextField_set_wordWrap(t, (((AS3_NN(SwfCharacter *, c)->flags & 2)) != 0));
	AS3_NN(TextField *, t)->displayAsPassword = (((AS3_NN(SwfCharacter *, c)->flags & 4)) != 0);
	AS3_NN(TextField *, t)->selectable = (((AS3_NN(SwfCharacter *, c)->flags & 8)) != 0);
	AS3_NN(TextField *, t)->embedFonts = (((AS3_NN(SwfCharacter *, c)->flags & 32)) != 0);
	AS3_NN(TextField *, t)->border = (((AS3_NN(SwfCharacter *, c)->flags & 64)) != 0);
	if (((AS3_NN(SwfCharacter *, c)->flags & 16)) != 0) {
		TextField_set_htmlText(t, AS3_NN(SwfCharacter *, c)->text);
	} else {
		TextField_set_text(t, AS3_NN(SwfCharacter *, c)->text);
	}
	AS3_NN(TextField *, t)->x = AS3_NN(SwfCharacter *, c)->x;
	AS3_NN(TextField *, t)->y = AS3_NN(SwfCharacter *, c)->y;
	return t;
	return NULL;
}

/* the placement's transform and colour; a text field's own place is its box's corner */
void SwfTimeline_placeOn(DisplayObject *o, SwfPlace *e)
{
	SwfTimeline_transformOn(o, e);
	if (AS3_NN(SwfPlace *, e)->color != NULL) {
		DisplayObject_setOwnColorTransform((DisplayObject *)o, AS3_NN(SwfPlace *, e)->color);
	}
	if (AS3_NN(SwfPlace *, e)->blend > 0) {
		AS3_STORE_FIELD(const char *, AS3_NN(DisplayObject *, o), AS3_NN(DisplayObject *, o)->blendMode, any_coerce_str(List_get(SwfTimeline_BLEND_MODES, AS3_NN(SwfPlace *, e)->blend)));
	}
}

void SwfTimeline_moveOn(DisplayObject *o, SwfPlace *before, SwfPlace *e)
{
	As3List *c = NULL;
	As3List *was = NULL;
	if ((((((AS3_NN(SwfPlace *, e)->a != AS3_NN(SwfPlace *, before)->a) || (AS3_NN(SwfPlace *, e)->b != AS3_NN(SwfPlace *, before)->b)) || (AS3_NN(SwfPlace *, e)->c != AS3_NN(SwfPlace *, before)->c)) || (AS3_NN(SwfPlace *, e)->d != AS3_NN(SwfPlace *, before)->d)) || (AS3_NN(SwfPlace *, e)->tx != AS3_NN(SwfPlace *, before)->tx)) || (AS3_NN(SwfPlace *, e)->ty != AS3_NN(SwfPlace *, before)->ty)) {
		SwfTimeline_transformOn(o, e);
	}
	c = AS3_NN(SwfPlace *, e)->color;
	was = AS3_NN(SwfPlace *, before)->color;
	if ((c == NULL) && (was != NULL)) {
		DisplayObject_setOwnColorTransform((DisplayObject *)o, LIST(any_num(1), any_num(1), any_num(1), any_num(1), any_num(0), any_num(0), any_num(0), any_num(0)));
	} else if ((c != NULL) && (((was == NULL) || !(SwfTimeline_sameColor(c, was))))) {
		DisplayObject_setOwnColorTransform((DisplayObject *)o, c);
	}
	if (AS3_NN(SwfPlace *, e)->blend != AS3_NN(SwfPlace *, before)->blend) {
		AS3_STORE_FIELD(const char *, AS3_NN(DisplayObject *, o), AS3_NN(DisplayObject *, o)->blendMode, any_coerce_str(List_get(SwfTimeline_BLEND_MODES, AS3_NN(SwfPlace *, e)->blend)));
	}
}

/* (they were compared as texts: 16 numbers written out for every object that fades, a few milliseconds a frame) */
bool SwfTimeline_sameColor(As3List *a, As3List *b)
{
	int32_t i = 0;
	if (a == b) {
		return true;
	}
	for (i = 0; i < 8; i++) {
		if (!any_eq(List_get(a, i), List_get(b, i))) {
			return false;
		}
	}
	return true;
	return false;
}

void SwfTimeline_transformOn(DisplayObject *o, SwfPlace *e)
{
	Number x = NAN;
	Number y = NAN;
	SwfCharacter *box = NULL;
	x = AS3_NN(SwfPlace *, e)->tx;
	y = AS3_NN(SwfPlace *, e)->ty;
	if (as3_is((void *)o, &TextField_class)) {
		box = SwfTimeline_character(AS3_NN(SwfPlace *, e)->id);
		x += ((AS3_NN(SwfPlace *, e)->a * AS3_NN(SwfCharacter *, box)->x) + (AS3_NN(SwfPlace *, e)->c * AS3_NN(SwfCharacter *, box)->y));
		y += ((AS3_NN(SwfPlace *, e)->b * AS3_NN(SwfCharacter *, box)->x) + (AS3_NN(SwfPlace *, e)->d * AS3_NN(SwfCharacter *, box)->y));
	}
	AS3_NN(DisplayObject *, o)->x = x;
	AS3_NN(DisplayObject *, o)->y = y;
	DisplayObject_setMatrix2x2((DisplayObject *)o, AS3_NN(SwfPlace *, e)->a, AS3_NN(SwfPlace *, e)->b, AS3_NN(SwfPlace *, e)->c, AS3_NN(SwfPlace *, e)->d);
}

void SwfTimeline_load(void)
{
	As3Bytes *data = NULL;
	int32_t count = 0;
	int32_t i = 0;
	SwfCharacter *c = NULL;
	uint32_t size = 0;
	uint32_t end = 0;
	SwfCharacter *_t1;
	Number _t2;
	SwfCharacter *_t3;
	Number _t4;
	SwfCharacter *_t5;
	Number _t6;
	SwfCharacter *_t7;
	SwfTimeline__characters = List_new();
	data = NativeFile_readBytes("_swf/timeline.bin");
	if (((data == NULL) || !as3_streq(As3Bytes_readUTFBytes(data, 4), "SWTL")) || ((int64_t)(As3Bytes_readUnsignedByte(data)) != (int64_t)2)) {
		As3_traceOn ? as3_trace("SwfTimeline: no _swf/timeline.bin of version 2 in the game's files") : (void)0;
		return;
	}
	As3Bytes_readUnsignedShort(data);
	/* the stage's width and height */
	As3Bytes_readUnsignedShort(data);
	count = (int32_t)(As3Bytes_readUnsignedShort(data));
	for (i = 0; i < count; i++) {
		c = SwfCharacter_new();
		_t1 = c, (_t2 = As3Bytes_readUnsignedShort(data), AS3_NN(SwfCharacter *, _t1)->id = AS3_INT(_t2), _t2);
		_t3 = c, (_t4 = As3Bytes_readUnsignedByte(data), AS3_NN(SwfCharacter *, _t3)->kind = AS3_INT(_t4), _t4);
		size = As3Bytes_readUnsignedInt(data);
		end = (uint32_t)(((int64_t)(AS3_NN(As3Bytes *, data)->position) + size));
		if ((AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_TILED) && ((int64_t)size > (int64_t)16)) {
			AS3_STORE_FIELD(As3List *, AS3_NN(SwfCharacter *, c), AS3_NN(SwfCharacter *, c)->regions, List_new());
		}
		if (SwfTimeline_deferTimelines && (((AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_TIMELINE) || (AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_TILED)))) {
			SwfTimeline__source = data;
			AS3_NN(SwfCharacter *, c)->offset = AS3_NN(As3Bytes *, data)->position;
		} else {
			SwfTimeline_read(data, c);
			if ((AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_PICTURE) && (AS3_NN(As3Bytes *, data)->position < end)) {
				_t5 = c, (_t6 = As3Bytes_readUnsignedByte(data), AS3_NN(SwfCharacter *, _t5)->form = AS3_INT(_t6), _t6);
				if (AS3_NN(SwfCharacter *, c)->form == SwfCharacter_FORM_TEXT) {
					_t7 = c, AS3_STORE_FIELD(const char *, AS3_NN(SwfCharacter *, _t7), AS3_NN(SwfCharacter *, _t7)->text, As3Bytes_readUTF(data));
				}
			}
		}
		/* its file is read ahead, in frames with time to spare: the first show of a screen reads no file (Microputt's */
		/* score card: 17 pictures in one frame, 2026-12-18) */
		if (AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_PICTURE) {
			NativePicture_ahead(AS3_CAT("_swf/", as3_num_str(AS3_NN(SwfCharacter *, c)->id)));
		}
		AS3_NN(As3Bytes *, data)->position = end;
		while ((int64_t)(List_length(AS3_NN(As3List *, SwfTimeline__characters))) <= (int64_t)(AS3_NN(SwfCharacter *, c)->id)) {
			List_push(AS3_NN(As3List *, SwfTimeline__characters), any_obj(NULL));
		}
		List_set(SwfTimeline__characters, AS3_NN(SwfCharacter *, c)->id, any_obj(c));
	}
}

void SwfTimeline_read(As3Bytes *data, SwfCharacter *c)
{
	int32_t i = 0;
	int32_t n = 0;
	int32_t offset = 0;
	int32_t tw = 0;
	int32_t th = 0;
	int32_t labels = 0;
	As3List *changed = NULL;
	int32_t j = 0;
	As3List *gone = NULL;
	int32_t m = 0;
	int32_t k = 0;
	int32_t heard = 0;
	int32_t at = 0;
	As3List *start = NULL;
	SwfCharacter *_t1;
	SwfCharacter *_t2;
	SwfCharacter *_t3;
	SwfCharacter *_t4;
	SwfCharacter *_t5;
	int32_t _t6;
	Any _t7;
	Any _t8;
	SwfCharacter *_t9;
	SwfCharacter *_t10;
	SwfCharacter *_t11;
	SwfCharacter *_t12;
	SwfCharacter *_t13;
	SwfCharacter *_t14;
	SwfCharacter *_t15;
	Number _t16;
	SwfCharacter *_t17;
	Number _t18;
	SwfCharacter *_t19;
	Number _t20;
	SwfCharacter *_t21;
	SwfCharacter *_t22;
	if ((AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_PICTURE) || (AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_TILED)) {
		_t1 = c, AS3_NN(SwfCharacter *, _t1)->x = As3Bytes_readFloat(data);
		_t2 = c, AS3_NN(SwfCharacter *, _t2)->y = As3Bytes_readFloat(data);
		_t3 = c, AS3_NN(SwfCharacter *, _t3)->scale = As3Bytes_readFloat(data);
		if (AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_TILED) {
			_t4 = c, AS3_NN(SwfCharacter *, _t4)->width = (Number)(As3Bytes_readUnsignedShort(data));
			_t5 = c, AS3_NN(SwfCharacter *, _t5)->height = (Number)(As3Bytes_readUnsignedShort(data));
			if (AS3_NN(SwfCharacter *, c)->regions != NULL) {
				n = AS3_INT((_t6 = (AS3_SAR((int32_t)(uint32_t)((((int64_t)(AS3_INT(AS3_NN(SwfCharacter *, c)->width)) + 255))), 8)), ((Number)_t6 * (AS3_SAR((int32_t)(uint32_t)((((int64_t)(AS3_INT(AS3_NN(SwfCharacter *, c)->height)) + 255))), 8)))));
				for (i = 0; i < n; i++) {
					offset = (int32_t)(As3Bytes_readUnsignedShort(data));
					tw = (int32_t)(As3Bytes_readUnsignedShort(data));
					th = (int32_t)(As3Bytes_readUnsignedShort(data));
					List_push(AS3_NN(As3List *, AS3_NN(SwfCharacter *, c)->regions), any_num(offset));
					List_push(AS3_NN(As3List *, AS3_NN(SwfCharacter *, c)->regions), any_num((tw | (((int32_t)((uint32_t)th << (9 & 31)))))));
				}
			}
		}
	} else if (AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_TIMELINE) {
		n = (int32_t)(As3Bytes_readUnsignedShort(data));
		labels = (int32_t)(As3Bytes_readUnsignedShort(data));
		AS3_STORE_FIELD(As3List *, AS3_NN(SwfCharacter *, c), AS3_NN(SwfCharacter *, c)->labelNames, List_new());
		AS3_STORE_FIELD(As3List *, AS3_NN(SwfCharacter *, c), AS3_NN(SwfCharacter *, c)->labelFrames, List_new());
		for (i = 0; i < labels; i++) {
			List_push(AS3_NN(As3List *, AS3_NN(SwfCharacter *, c)->labelFrames), any_num(As3Bytes_readUnsignedShort(data)));
			List_push(AS3_NN(As3List *, AS3_NN(SwfCharacter *, c)->labelNames), any_str(As3Bytes_readUTF(data)));
		}
		AS3_STORE_FIELD(As3List *, AS3_NN(SwfCharacter *, c), AS3_NN(SwfCharacter *, c)->frames, List_new());
		AS3_STORE_FIELD(As3List *, AS3_NN(SwfCharacter *, c), AS3_NN(SwfCharacter *, c)->taken, List_new());
		for (i = 0; i < n; i++) {
			changed = SwfTimeline_places(data);
			List_push(AS3_NN(As3List *, AS3_NN(SwfCharacter *, c)->frames), any_obj(changed));
			for (j = 0; (int64_t)j < (int64_t)(List_length(AS3_NN(As3List *, changed))); j++) {
				if (AS3_NN(SwfPlace *, (AS3_AS(any_to_inst(List_get(changed, j)), SwfPlace)))->clipDepth > 0) {
					AS3_NN(SwfCharacter *, c)->clips = true;
				}
			}
			gone = List_new();
			m = (int32_t)(As3Bytes_readUnsignedShort(data));
			for (k = 0; k < m; k++) {
				List_push(AS3_NN(As3List *, gone), any_num(As3Bytes_readUnsignedShort(data)));
			}
			List_push(AS3_NN(As3List *, AS3_NN(SwfCharacter *, c)->taken), any_obj(gone));
		}
		AS3_STORE_FIELD(As3List *, AS3_NN(SwfCharacter *, c), AS3_NN(SwfCharacter *, c)->sounds, List_new());
		heard = (int32_t)(As3Bytes_readUnsignedShort(data));
		for (i = 0; i < n; i++) {
			List_push(AS3_NN(As3List *, AS3_NN(SwfCharacter *, c)->sounds), any_obj(NULL));
		}
		for (i = 0; i < heard; i++) {
			at = (int32_t)(uint32_t)(((int64_t)(As3Bytes_readUnsignedShort(data)) - 1));
			start = (_t7 = any_num(As3Bytes_readUnsignedShort(data)), _t8 = any_num(As3Bytes_readUnsignedByte(data)), LIST(_t7, _t8, any_num(As3Bytes_readUnsignedShort(data))));
			if (any_is_null(List_get(AS3_NN(SwfCharacter *, c)->sounds, at))) {
				List_set(AS3_NN(SwfCharacter *, c)->sounds, at, any_obj(List_new()));
			}
			dyn_callv_site(&_dx1, &SwfTimeline_class, List_get(AS3_NN(SwfCharacter *, c)->sounds, at), "push", 1, (Any[]){any_obj(start)});
		}
	} else if (AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_BUTTON) {
		AS3_STORE_FIELD(As3List *, AS3_NN(SwfCharacter *, c), AS3_NN(SwfCharacter *, c)->states, List_new());
		for (i = 0; i < 4; i++) {
			List_push(AS3_NN(As3List *, AS3_NN(SwfCharacter *, c)->states), any_obj(SwfTimeline_places(data)));
		}
	} else if (AS3_NN(SwfCharacter *, c)->kind == SwfCharacter_EDITTEXT) {
		_t9 = c, AS3_NN(SwfCharacter *, _t9)->x = As3Bytes_readFloat(data);
		_t10 = c, AS3_NN(SwfCharacter *, _t10)->y = As3Bytes_readFloat(data);
		_t11 = c, AS3_NN(SwfCharacter *, _t11)->width = As3Bytes_readFloat(data);
		_t12 = c, AS3_NN(SwfCharacter *, _t12)->height = As3Bytes_readFloat(data);
		_t13 = c, AS3_STORE_FIELD(const char *, AS3_NN(SwfCharacter *, _t13), AS3_NN(SwfCharacter *, _t13)->font, As3Bytes_readUTF(data));
		_t14 = c, AS3_NN(SwfCharacter *, _t14)->size = As3Bytes_readFloat(data);
		_t15 = c, (_t16 = ((int32_t)(As3Bytes_readUnsignedInt(data)) & 0xFFFFFF), AS3_NN(SwfCharacter *, _t15)->color = AS3_UINT(_t16), _t16);
		_t17 = c, (_t18 = As3Bytes_readUnsignedByte(data), AS3_NN(SwfCharacter *, _t17)->align = AS3_INT(_t18), _t18);
		_t19 = c, (_t20 = As3Bytes_readUnsignedShort(data), AS3_NN(SwfCharacter *, _t19)->flags = AS3_INT(_t20), _t20);
		_t21 = c, AS3_NN(SwfCharacter *, _t21)->leading = As3Bytes_readFloat(data);
		_t22 = c, AS3_STORE_FIELD(const char *, AS3_NN(SwfCharacter *, _t22), AS3_NN(SwfCharacter *, _t22)->text, As3Bytes_readUTF(data));
	}
}

As3List *SwfTimeline_places(As3Bytes *data)
{
	As3List *out = NULL;
	int32_t n = 0;
	int32_t i = 0;
	SwfPlace *e = NULL;
	int32_t flags = 0;
	int32_t k = 0;
	SwfPlace *_t1;
	Number _t2;
	SwfPlace *_t3;
	Number _t4;
	SwfPlace *_t5;
	Number _t6;
	SwfPlace *_t7;
	SwfPlace *_t8;
	SwfPlace *_t9;
	SwfPlace *_t10;
	SwfPlace *_t11;
	SwfPlace *_t12;
	SwfPlace *_t13;
	SwfPlace *_t14;
	SwfPlace *_t15;
	Number _t16;
	SwfPlace *_t17;
	Number _t18;
	out = List_new();
	n = (int32_t)(As3Bytes_readUnsignedShort(data));
	for (i = 0; i < n; i++) {
		e = SwfPlace_new();
		_t1 = e, (_t2 = As3Bytes_readUnsignedShort(data), AS3_NN(SwfPlace *, _t1)->depth = AS3_INT(_t2), _t2);
		_t3 = e, (_t4 = As3Bytes_readUnsignedShort(data), AS3_NN(SwfPlace *, _t3)->id = AS3_INT(_t4), _t4);
		_t5 = e, (_t6 = As3Bytes_readUnsignedShort(data), AS3_NN(SwfPlace *, _t5)->key = AS3_INT(_t6), _t6);
		_t7 = e, AS3_NN(SwfPlace *, _t7)->a = As3Bytes_readFloat(data);
		_t8 = e, AS3_NN(SwfPlace *, _t8)->b = As3Bytes_readFloat(data);
		_t9 = e, AS3_NN(SwfPlace *, _t9)->c = As3Bytes_readFloat(data);
		_t10 = e, AS3_NN(SwfPlace *, _t10)->d = As3Bytes_readFloat(data);
		_t11 = e, AS3_NN(SwfPlace *, _t11)->tx = As3Bytes_readFloat(data);
		_t12 = e, AS3_NN(SwfPlace *, _t12)->ty = As3Bytes_readFloat(data);
		flags = (int32_t)(As3Bytes_readUnsignedByte(data));
		if ((flags & 1) != 0) {
			AS3_STORE_FIELD(As3List *, AS3_NN(SwfPlace *, e), AS3_NN(SwfPlace *, e)->color, List_new());
			for (k = 0; k < 8; k++) {
				List_push(AS3_NN(As3List *, AS3_NN(SwfPlace *, e)->color), any_num(As3Bytes_readFloat(data)));
			}
		}
		if ((flags & 2) != 0) {
			_t13 = e, AS3_STORE_FIELD(const char *, AS3_NN(SwfPlace *, _t13), AS3_NN(SwfPlace *, _t13)->name, As3Bytes_readUTF(data));
			_t14 = e, AS3_STORE_FIELD(const char *, AS3_NN(SwfPlace *, _t14), AS3_NN(SwfPlace *, _t14)->field, As3Bytes_readUTF(data));
		}
		if ((flags & 4) != 0) {
			_t15 = e, (_t16 = As3Bytes_readUnsignedShort(data), AS3_NN(SwfPlace *, _t15)->clipDepth = AS3_INT(_t16), _t16);
		}
		if ((flags & 8) != 0) {
			_t17 = e, (_t18 = As3Bytes_readUnsignedByte(data), AS3_NN(SwfPlace *, _t17)->blend = AS3_INT(_t18), _t18);
		}
		List_push(AS3_NN(As3List *, out), any_obj(e));
	}
	return out;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void SwfTimeline_fields(SwfTimeline *self)
{
}

bool SwfTimeline_inited;
void SwfTimeline_static_init(void)
{
	if (SwfTimeline_inited)
		return;
	SwfTimeline_inited = true;
	SwfTimeline__voices = any_obj(Dict_new());
	SwfTimeline_BLEND_MODES = LIST(any_str("normal"), any_str("normal"), any_str("layer"), any_str("multiply"), any_str("screen"), any_str("lighten"), any_str("darken"), any_str("difference"), any_str("add"), any_str("subtract"), any_str("invert"), any_str("alpha"), any_str("erase"), any_str("overlay"), any_str("hardlight"));
}
