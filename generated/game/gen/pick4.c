/* pick4.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT pick4_gvt = {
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
static const As3GcRef pick4_gcRefs[] = {
	{(uint16_t)offsetof(pick4, _dyn), 0},
	{(uint16_t)offsetof(pick4, _listeners), 1},
	{(uint16_t)offsetof(pick4, _dispatchTarget), 1},
	{(uint16_t)offsetof(pick4, _pcm), 0},
	{(uint16_t)offsetof(pick4, url), 0},
	{(uint16_t)offsetof(pick4, id3), 1},
};
const As3Class pick4_class = {
	"pick4", &Sound_class, (void *(*)(void))pick4_new,
	.gvt = &pick4_gvt,
	.gcRefs = pick4_gcRefs,
	.gcRefCount = 6,
};

pick4 *pick4_new(void)
{
	if (!pick4_inited)
		pick4_static_init();
	pick4 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &pick4_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	pick4_ctor(self);
	return self;
}

void pick4_ctor(pick4 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/17_pick4.mp3");
}

bool pick4_inited;
void pick4_static_init(void)
{
	if (pick4_inited)
		return;
	pick4_inited = true;
	Sound_static_init();
}
