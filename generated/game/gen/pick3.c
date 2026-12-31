/* pick3.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT pick3_gvt = {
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
static const As3GcRef pick3_gcRefs[] = {
	{(uint16_t)offsetof(pick3, _dyn), 0},
	{(uint16_t)offsetof(pick3, _listeners), 1},
	{(uint16_t)offsetof(pick3, _dispatchTarget), 1},
	{(uint16_t)offsetof(pick3, _pcm), 0},
	{(uint16_t)offsetof(pick3, url), 0},
	{(uint16_t)offsetof(pick3, id3), 1},
};
const As3Class pick3_class = {
	"pick3", &Sound_class, (void *(*)(void))pick3_new,
	.gvt = &pick3_gvt,
	.gcRefs = pick3_gcRefs,
	.gcRefCount = 6,
};

pick3 *pick3_new(void)
{
	if (!pick3_inited)
		pick3_static_init();
	pick3 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &pick3_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	pick3_ctor(self);
	return self;
}

void pick3_ctor(pick3 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/18_pick3.mp3");
}

bool pick3_inited;
void pick3_static_init(void)
{
	if (pick3_inited)
		return;
	pick3_inited = true;
	Sound_static_init();
}
