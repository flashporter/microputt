/* pop1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT pop1_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef pop1_gcRefs[] = {
	{(uint16_t)offsetof(pop1, _dyn), 0},
	{(uint16_t)offsetof(pop1, _listeners), 1},
	{(uint16_t)offsetof(pop1, _dispatchTarget), 1},
	{(uint16_t)offsetof(pop1, _pcm), 0},
	{(uint16_t)offsetof(pop1, url), 0},
	{(uint16_t)offsetof(pop1, id3), 1},
};
const As3Class pop1_class = {
	"pop1", &Sound_class, (void *(*)(void))pop1_new,
	.gvt = &pop1_gvt,
	.gcRefs = pop1_gcRefs,
	.gcRefCount = 6,
};

pop1 *pop1_new(void)
{
	if (!pop1_inited)
		pop1_static_init();
	pop1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &pop1_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	pop1_ctor(self);
	return self;
}

void pop1_ctor(pop1 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/14_pop1.mp3");
}

bool pop1_inited;
void pop1_static_init(void)
{
	if (pop1_inited)
		return;
	pop1_inited = true;
	Sound_static_init();
}
