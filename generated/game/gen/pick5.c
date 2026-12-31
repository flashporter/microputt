/* pick5.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT pick5_gvt = {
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
static const As3GcRef pick5_gcRefs[] = {
	{(uint16_t)offsetof(pick5, _dyn), 0},
	{(uint16_t)offsetof(pick5, _listeners), 1},
	{(uint16_t)offsetof(pick5, _dispatchTarget), 1},
	{(uint16_t)offsetof(pick5, _pcm), 0},
	{(uint16_t)offsetof(pick5, url), 0},
	{(uint16_t)offsetof(pick5, id3), 1},
};
const As3Class pick5_class = {
	"pick5", &Sound_class, (void *(*)(void))pick5_new,
	.gvt = &pick5_gvt,
	.gcRefs = pick5_gcRefs,
	.gcRefCount = 6,
};

pick5 *pick5_new(void)
{
	if (!pick5_inited)
		pick5_static_init();
	pick5 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &pick5_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	pick5_ctor(self);
	return self;
}

void pick5_ctor(pick5 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/16_pick5.mp3");
}

bool pick5_inited;
void pick5_static_init(void)
{
	if (pick5_inited)
		return;
	pick5_inited = true;
	Sound_static_init();
}
