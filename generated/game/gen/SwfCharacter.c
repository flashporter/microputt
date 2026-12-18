/* flash/display/SwfCharacter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t SwfCharacter_PICTURE = 1;
int32_t SwfCharacter_TIMELINE = 2;
int32_t SwfCharacter_BUTTON = 3;
int32_t SwfCharacter_EDITTEXT = 4;
int32_t SwfCharacter_TILED = 5;
int32_t SwfCharacter_FORM_SHAPE = 0;
int32_t SwfCharacter_FORM_TEXT = 1;
int32_t SwfCharacter_FORM_MORPH = 2;
As3List *SwfCharacter_pages;
As3List *SwfCharacter_owners;
As3List *SwfCharacter_indices;
As3List *SwfCharacter_ages;
uint32_t SwfCharacter_clock = 0;
int32_t SwfCharacter_pixels = 0;
As3List *SwfCharacter_free;
As3List *SwfCharacter_masks;
As3List *SwfCharacter_maskOwners;
As3List *SwfCharacter_maskIndices;
int32_t SwfCharacter_nextMask = 0;

static const As3GcRef SwfCharacter_gcRefs[] = {
	{(uint16_t)offsetof(SwfCharacter, regions), 0},
	{(uint16_t)offsetof(SwfCharacter, frames), 0},
	{(uint16_t)offsetof(SwfCharacter, taken), 0},
	{(uint16_t)offsetof(SwfCharacter, sounds), 0},
	{(uint16_t)offsetof(SwfCharacter, labelNames), 0},
	{(uint16_t)offsetof(SwfCharacter, labelFrames), 0},
	{(uint16_t)offsetof(SwfCharacter, states), 0},
	{(uint16_t)offsetof(SwfCharacter, font), 0},
	{(uint16_t)offsetof(SwfCharacter, text), 0},
	{(uint16_t)offsetof(SwfCharacter, slots), 0},
	{(uint16_t)offsetof(SwfCharacter, maskSlots), 0},
	{(uint16_t)offsetof(SwfCharacter, _picture), 0},
};
const As3Class SwfCharacter_class = {
	"SwfCharacter", NULL, (void *(*)(void))SwfCharacter_new,
	.gcRefs = SwfCharacter_gcRefs,
	.gcRefCount = 12,
};

SwfCharacter *SwfCharacter_new(void)
{
	if (!SwfCharacter_inited)
		SwfCharacter_static_init();
	SwfCharacter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SwfCharacter_class;
	SwfCharacter_fields((SwfCharacter *)self);
	SwfCharacter_ctor(self);
	return self;
}

void SwfCharacter_ctor(SwfCharacter *self)
{
}

void SwfCharacter_evict(void)
{
	int32_t slot = 0;
	int32_t i = 0;
	SwfCharacter *old = NULL;
	BitmapData *page = NULL;
	slot = (-1);
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, SwfCharacter_pages))); i++) {
		if (!any_is_null(List_get(SwfCharacter_pages, i)) && (((slot < 0) || (any_to_num(List_get(SwfCharacter_ages, i)) < any_to_num(List_get(SwfCharacter_ages, slot)))))) {
			slot = i;
		}
	}
	old = AS3_ITEM_TO(SwfCharacter *, List_get(SwfCharacter_owners, slot), List_getObj(SwfCharacter_owners, slot), &SwfCharacter_class);
	dyn_index_set_in(&SwfCharacter_class, any_obj(AS3_NN(SwfCharacter *, old)->slots), List_get(SwfCharacter_indices, slot), any_num(0));
	page = ((BitmapData *)List_getObj(SwfCharacter_pages, slot));
	SwfCharacter_pixels = AS3_INT((SwfCharacter_pixels - ((Number)page->width * page->height)));
	List_set(SwfCharacter_pages, slot, any_obj(NULL));
	List_set(SwfCharacter_owners, slot, any_obj(NULL));
	List_push(AS3_NN(As3List *, SwfCharacter_free), any_num(slot));
}

BitmapData *SwfCharacter_tile(SwfCharacter *self, int32_t index_)
{
	int32_t slot = 0;
	BitmapData *page = NULL;
	int32_t cost = 0;
	AS3_SELF(self);
	if (self->slots == NULL) {
		AS3_STORE_FIELD(As3List *, self, self->slots, List_new());
	}
	slot = (int32_t)(uint32_t)(((int64_t)(AS3_INT(any_to_num(List_get(self->slots, index_)))) - 1));
	if (slot < 0) {
		/* Narrow edge tiles should only cost their decoded size. */
		page = NativePicture_load(AS3_CAT("_swf/", as3_num_str(self->id), "_", as3_num_str(index_)));
		cost = AS3_INT(((Number)page->width * page->height));
		while ((SwfCharacter_pixels > 0) && (((((int64_t)SwfCharacter_pixels + cost) > 3145728) || ((((int64_t)(List_length(AS3_NN(As3List *, SwfCharacter_free))) == (int64_t)0) && ((int64_t)(List_length(AS3_NN(As3List *, SwfCharacter_pages))) >= (int64_t)128)))))) {
			SwfCharacter_evict();
		}
		slot = AS3_INT((((int64_t)(List_length(AS3_NN(As3List *, SwfCharacter_free))) > (int64_t)0) ? AS3_INT(any_to_num(List_pop(AS3_NN(As3List *, SwfCharacter_free)))) : (Number)(List_length(AS3_NN(As3List *, SwfCharacter_pages)))));
		List_set(SwfCharacter_pages, slot, any_obj(page));
		SwfCharacter_pixels += cost;
		List_set(SwfCharacter_owners, slot, any_obj(self));
		List_set(SwfCharacter_indices, slot, any_num(index_));
		List_set(self->slots, index_, any_num(((int64_t)slot + 1)));
	}
	SwfCharacter_clock++;
	List_set(SwfCharacter_ages, slot, any_num(SwfCharacter_clock));
	return ((BitmapData *)List_getObj(SwfCharacter_pages, slot));
	return NULL;
}

bool SwfCharacter_tileHit(SwfCharacter *self, int32_t index_, int32_t px, int32_t py, int32_t stride, int32_t rows)
{
	int32_t slot = 0;
	SwfCharacter *old = NULL;
	int32_t pageSlot = 0;
	int32_t expect = 0;
	As3Bytes *pre = NULL;
	As3Bytes *bits = NULL;
	int32_t bit = 0;
	As3List *_t1;
	int32_t _t2;
	As3Bytes *_t3;
	As3List *_t4;
	int32_t _t5;
	As3Bytes *_t6;
	AS3_SELF(self);
	if (self->maskSlots == NULL) {
		AS3_STORE_FIELD(As3List *, self, self->maskSlots, List_new());
	}
	slot = (int32_t)(uint32_t)(((int64_t)(AS3_INT(any_to_num(List_get(self->maskSlots, index_)))) - 1));
	if (slot < 0) {
		slot = SwfCharacter_nextMask;
		SwfCharacter_nextMask = ((int32_t)(uint32_t)((((int64_t)SwfCharacter_nextMask + 1))) & 63);
		if ((int64_t)slot < (int64_t)(List_length(AS3_NN(As3List *, SwfCharacter_masks)))) {
			old = AS3_ITEM_TO(SwfCharacter *, List_get(SwfCharacter_maskOwners, slot), List_getObj(SwfCharacter_maskOwners, slot), &SwfCharacter_class);
			dyn_index_set_in(&SwfCharacter_class, any_obj(AS3_NN(SwfCharacter *, old)->maskSlots), List_get(SwfCharacter_maskIndices, slot), any_num(0));
		}
		pageSlot = AS3_INT(((self->slots != NULL) ? (Number)(((int64_t)(AS3_INT(any_to_num(List_get(self->slots, index_)))) - 1)) : (-1)));
		if (pageSlot >= 0) {
			_t1 = SwfCharacter_masks, _t2 = slot, _t3 = NativePicture_alphaMask(((const BitmapData *)List_getObj(SwfCharacter_pages, pageSlot))), List_set(_t1, _t2, any_obj(_t3));
		} else {
			expect = ((rows > 0) ? (AS3_SAR(AS3_INT(((((Number)stride * rows) + 7))), 3)) : 0);
			pre = ((expect > 0) ? NativeFile_readBytes(AS3_CAT("_swf/", as3_num_str(self->id), "_", as3_num_str(index_), ".mask")) : NULL);
			if ((pre != NULL) && ((int64_t)(AS3_NN(As3Bytes *, pre)->length) >= (int64_t)expect)) {
				List_set(SwfCharacter_masks, slot, any_obj(pre));
			} else {
				_t4 = SwfCharacter_masks, _t5 = slot, _t6 = NativePicture_alphaMask((const BitmapData *)SwfCharacter_tile((SwfCharacter *)self, index_)), List_set(_t4, _t5, any_obj(_t6));
			}
		}
		List_set(SwfCharacter_maskOwners, slot, any_obj(self));
		List_set(SwfCharacter_maskIndices, slot, any_num(index_));
		List_set(self->maskSlots, index_, any_num(((int64_t)slot + 1)));
	}
	bits = ((As3Bytes *)List_getObj(SwfCharacter_masks, slot));
	bit = AS3_INT((((Number)py * stride) + px));
	return (((As3Bytes_get(bits, AS3_SAR(bit, 3)) & (((int32_t)((uint32_t)1 << (((bit & 7)) & 31)))))) != 0);
	return false;
}

/* Is an object of this character, once made, the same as a new one when its frame shows it again? A picture is; so */
/* is a clip of the timeline with one frame, no class, no names and no sounds, with nothing but such things in it */
/* (a clip of several frames would have to start again). Few children: SwfClip keeps no pictures of it. */
bool SwfCharacter_comesBack(SwfCharacter *self)
{
	AS3_SELF(self);
	if (self->_comesBack == 0) {
		self->_comesBack = (SwfCharacter_plain((SwfCharacter *)self) ? 1 : 2);
	}
	return (self->_comesBack == 1);
	return false;
}

bool SwfCharacter_plain(SwfCharacter *self)
{
	As3List *places = NULL;
	int32_t i = 0;
	SwfPlace *e = NULL;
	SwfCharacter *c = NULL;
	AS3_SELF(self);
	if ((self->kind == SwfCharacter_PICTURE) || (self->kind == SwfCharacter_TILED)) {
		return true;
	}
	if (((((self->kind != SwfCharacter_TIMELINE) || self->linked) || self->clips) || ((int64_t)(List_length(AS3_NN(As3List *, self->frames))) != (int64_t)1)) || (((self->sounds != NULL) && !any_is_null(List_get(self->sounds, 0))))) {
		return false;
	}
	places = ((As3List *)List_getObj(self->frames, 0));
	if ((int64_t)(List_length(AS3_NN(As3List *, places))) >= (int64_t)8) {
		return false;
	}
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, places))); i++) {
		e = AS3_ITEM_TO(SwfPlace *, List_get(places, i), List_getObj(places, i), &SwfPlace_class);
		c = ((SwfTimeline_inited ? (void)0 : SwfTimeline_static_init()), SwfTimeline_character(AS3_NN(SwfPlace *, e)->id));
		if (((AS3_NN(SwfPlace *, e)->name != NULL) || (c == NULL)) || !(SwfCharacter_comesBack((SwfCharacter *)c))) {
			return false;
		}
	}
	return true;
	return false;
}

/* read once: every instance shows the same pixels (Embed_bitmapData makes a new copy at each call) */
BitmapData *SwfCharacter_picture(SwfCharacter *self)
{
	AS3_SELF(self);
	if (self->_picture == NULL) {
		AS3_STORE_FIELD(BitmapData *, self, self->_picture, NativePicture_load(AS3_CAT("_swf/", as3_num_str(self->id))));
	}
	return self->_picture;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void SwfCharacter_fields(SwfCharacter *self)
{
	self->offset = 0;
	self->x = 0;
	self->y = 0;
	self->scale = 1;
	self->form = SwfCharacter_FORM_SHAPE;
	self->width = 0;
	self->height = 0;
	self->linked = false;
	self->_comesBack = 0;
	self->clips = false;
	self->size = NAN;
	self->leading = NAN;
}

bool SwfCharacter_inited;
void SwfCharacter_static_init(void)
{
	if (SwfCharacter_inited)
		return;
	SwfCharacter_inited = true;
	SwfCharacter_pages = List_new();
	SwfCharacter_owners = List_new();
	SwfCharacter_indices = List_new();
	SwfCharacter_ages = List_new();
	SwfCharacter_free = List_new();
	SwfCharacter_masks = List_new();
	SwfCharacter_maskOwners = List_new();
	SwfCharacter_maskIndices = List_new();
}
