/* pop2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT pop2_gvt = {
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
static const As3GcRef pop2_gcRefs[] = {
	{(uint16_t)offsetof(pop2, _dyn), 0},
	{(uint16_t)offsetof(pop2, _listeners), 1},
	{(uint16_t)offsetof(pop2, _dispatchTarget), 1},
	{(uint16_t)offsetof(pop2, _pcm), 0},
	{(uint16_t)offsetof(pop2, url), 0},
	{(uint16_t)offsetof(pop2, id3), 1},
};
const As3Class pop2_class = {
	"pop2", &Sound_class, (void *(*)(void))pop2_new,
	.gvt = &pop2_gvt,
	.gcRefs = pop2_gcRefs,
	.gcRefCount = 6,
};

pop2 *pop2_new(void)
{
	if (!pop2_inited)
		pop2_static_init();
	pop2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &pop2_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	pop2_ctor(self);
	return self;
}

void pop2_ctor(pop2 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/13_pop2.mp3");
}

bool pop2_inited;
void pop2_static_init(void)
{
	if (pop2_inited)
		return;
	pop2_inited = true;
	Sound_static_init();
}
