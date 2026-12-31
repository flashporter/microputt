/* pick1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT pick1_gvt = {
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
static const As3GcRef pick1_gcRefs[] = {
	{(uint16_t)offsetof(pick1, _dyn), 0},
	{(uint16_t)offsetof(pick1, _listeners), 1},
	{(uint16_t)offsetof(pick1, _dispatchTarget), 1},
	{(uint16_t)offsetof(pick1, _pcm), 0},
	{(uint16_t)offsetof(pick1, url), 0},
	{(uint16_t)offsetof(pick1, id3), 1},
};
const As3Class pick1_class = {
	"pick1", &Sound_class, (void *(*)(void))pick1_new,
	.gvt = &pick1_gvt,
	.gcRefs = pick1_gcRefs,
	.gcRefCount = 6,
};

pick1 *pick1_new(void)
{
	if (!pick1_inited)
		pick1_static_init();
	pick1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &pick1_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	pick1_ctor(self);
	return self;
}

void pick1_ctor(pick1 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/20_pick1.mp3");
}

bool pick1_inited;
void pick1_static_init(void)
{
	if (pick1_inited)
		return;
	pick1_inited = true;
	Sound_static_init();
}
