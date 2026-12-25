/* flash/display/SwfSymbols.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

As3Dict *SwfSymbols__ids;

const As3Class SwfSymbols_class = {
	"SwfSymbols", NULL, (void *(*)(void))SwfSymbols_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.display::SwfSymbols",
};

SwfSymbols *SwfSymbols_new(void)
{
	if (!SwfSymbols_inited)
		SwfSymbols_static_init();
	SwfSymbols *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SwfSymbols_class;
	SwfSymbols_ctor(self);
	return self;
}

void SwfSymbols_ctor(SwfSymbols *self)
{
}

/* asked for every object that is made: the table is walked once for a class (GROW CUBE: 200 classes, 4% of its */
/* time in Azahar) */
int32_t SwfSymbols_idOf(Any o)
{
	Any made = ANY_NULL;
	Any id = ANY_UNDEF;
	made = dyn_get_site(&_dx1, &SwfSymbols_class, o, "constructor");
	id = Dict_get(SwfSymbols__ids, made);
	if (any_strict_eq(id, ANY_UNDEF)) {
		id = any_num(SwfSymbols_find(o));
		if (!any_is_null(made)) {
			Dict_set(SwfSymbols__ids, made, id);
		}
	}
	return AS3_INT(any_to_num(id));
	return 0;
}

int32_t SwfSymbols_find(Any o)
{
	int32_t id = 0;
	id = (-1);
	if (id < 0) {
		id = SwfSymbols_find0(o);
	}
	return id;
	return 0;
}

int32_t SwfSymbols_find0(Any o)
{
	if (as3_is(any_to_inst(o), &__5K_class)) {
		return 47;
	}
	if (as3_is(any_to_inst(o), &__3d_class)) {
		return 50;
	}
	if (as3_is(any_to_inst(o), &__3c_class)) {
		return 53;
	}
	if (as3_is(any_to_inst(o), &__4L_class)) {
		return 56;
	}
	if (as3_is(any_to_inst(o), &__0t_class)) {
		return 89;
	}
	if (as3_is(any_to_inst(o), &__2N_class)) {
		return 138;
	}
	if (as3_is(any_to_inst(o), &__3E_class)) {
		return 149;
	}
	if (as3_is(any_to_inst(o), &__5d_class)) {
		return 161;
	}
	if (as3_is(any_to_inst(o), &__D_class)) {
		return 167;
	}
	if (as3_is(any_to_inst(o), &link__class)) {
		return 170;
	}
	if (as3_is(any_to_inst(o), &__2p_if__class)) {
		return 174;
	}
	if (as3_is(any_to_inst(o), &__1k_class)) {
		return 175;
	}
	if (as3_is(any_to_inst(o), &__35_class)) {
		return 262;
	}
	if (as3_is(any_to_inst(o), &__3i_class)) {
		return 270;
	}
	if (as3_is(any_to_inst(o), &__4E_class)) {
		return 279;
	}
	if (as3_is(any_to_inst(o), &__10_class)) {
		return 291;
	}
	if (as3_is(any_to_inst(o), &__c_class)) {
		return 0;
	}
	return (-1);
	return 0;
}

DisplayObject *SwfSymbols_create(int32_t id)
{
	switch (id) {
	case 47:
		return (DisplayObject *)__5K_new();
	case 50:
		return (DisplayObject *)__3d_new();
	case 53:
		return (DisplayObject *)__3c_new();
	case 56:
		return (DisplayObject *)__4L_new();
	case 89:
		return (DisplayObject *)__0t_new();
	case 138:
		return (DisplayObject *)__2N_new();
	case 149:
		return (DisplayObject *)__3E_new();
	case 161:
		return (DisplayObject *)__5d_new();
	case 167:
		return (DisplayObject *)__D_new();
	case 170:
		return (DisplayObject *)link__new();
	case 174:
		return (DisplayObject *)__2p_if__new();
	case 175:
		return (DisplayObject *)__1k_new();
	case 262:
		return (DisplayObject *)__35_new();
	case 270:
		return (DisplayObject *)__3i_new();
	case 279:
		return (DisplayObject *)__4E_new();
	case 291:
		return (DisplayObject *)__10_new();
		;
	}
	return NULL;
	return NULL;
}

/* the class a symbol is linked to: SwfTimeline.create asks for it to give the object its parent before */
/* its constructor body runs (DisplayObject.adoptingParent; T_SwfTimeline's SwfParentCase) */
const void *SwfSymbols_classOf(int32_t id)
{
	switch (id) {
	case 47:
		return &__5K_class;
	case 50:
		return &__3d_class;
	case 53:
		return &__3c_class;
	case 56:
		return &__4L_class;
	case 89:
		return &__0t_class;
	case 138:
		return &__2N_class;
	case 149:
		return &__3E_class;
	case 161:
		return &__5d_class;
	case 167:
		return &__D_class;
	case 170:
		return &link__class;
	case 174:
		return &__2p_if__class;
	case 175:
		return &__1k_class;
	case 262:
		return &__35_class;
	case 270:
		return &__3i_class;
	case 279:
		return &__4E_class;
	case 291:
		return &__10_class;
		;
	}
	return NULL;
	return NULL;
}

As3List *SwfSymbols_linked(void)
{
	return LIST(any_class(&Font04_class), any_class(&Font01_class), any_class(&windup2_class), any_class(&windup1_class), any_class(&twang5_class), any_class(&tube1_class), any_class(&thud2_class), any_class(&thud1_class), any_class(&tear1_class), any_class(&smallbell2_class), any_class(&roll1_class), any_class(&putt1_class), any_class(&pop2_class), any_class(&pop1_class), any_class(&poing1_class), any_class(&pick5_class), any_class(&pick4_class), any_class(&pick3_class), any_class(&pick2_class), any_class(&pick1_class), any_class(&pencil1_class), any_class(&paper3_class), any_class(&paper1_class), any_class(&knock5_class), any_class(&knock4_class), any_class(&knock3_class), any_class(&knock2_class), any_class(&knock1_class), any_class(&hole2_class), any_class(&hole1_class), any_class(&guitar5_class), any_class(&duck1_class), any_class(&bird9_class), any_class(&bird8_class), any_class(&bird7_class), any_class(&bird2_class), any_class(&biff1_class), any_class(&Font03_class), any_class(&__20_class));
	return NULL;
}

bool SwfSymbols_inited;
/* the statements written in the class body (outside any function) */
static void SwfSymbols_static_block(void)
{
	SwfTimeline_symbolId = any_fn(NULL, (void *)SwfSymbols_idOf);
	SwfTimeline_symbolCreate = any_fn(NULL, (void *)SwfSymbols_create);
	SwfTimeline_symbolClass = any_fn(NULL, (void *)SwfSymbols_classOf);
	Sprite_swfAttach = any_fn(NULL, (void *)SwfTimeline_attach);
}

void SwfSymbols_static_init(void)
{
	if (SwfSymbols_inited)
		return;
	SwfSymbols_inited = true;
	SwfSymbols_static_block();
	SwfSymbols__ids = Dict_new();
}
