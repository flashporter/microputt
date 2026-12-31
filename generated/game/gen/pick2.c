/* pick2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT pick2_gvt = {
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
static const As3GcRef pick2_gcRefs[] = {
	{(uint16_t)offsetof(pick2, _dyn), 0},
	{(uint16_t)offsetof(pick2, _listeners), 1},
	{(uint16_t)offsetof(pick2, _dispatchTarget), 1},
	{(uint16_t)offsetof(pick2, _pcm), 0},
	{(uint16_t)offsetof(pick2, url), 0},
	{(uint16_t)offsetof(pick2, id3), 1},
};
const As3Class pick2_class = {
	"pick2", &Sound_class, (void *(*)(void))pick2_new,
	.gvt = &pick2_gvt,
	.gcRefs = pick2_gcRefs,
	.gcRefCount = 6,
};

pick2 *pick2_new(void)
{
	if (!pick2_inited)
		pick2_static_init();
	pick2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &pick2_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	pick2_ctor(self);
	return self;
}

void pick2_ctor(pick2 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/19_pick2.mp3");
}

bool pick2_inited;
void pick2_static_init(void)
{
	if (pick2_inited)
		return;
	pick2_inited = true;
	Sound_static_init();
}
