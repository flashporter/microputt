/* bird2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT bird2_gvt = {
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
static const As3GcRef bird2_gcRefs[] = {
	{(uint16_t)offsetof(bird2, _dyn), 0},
	{(uint16_t)offsetof(bird2, _listeners), 1},
	{(uint16_t)offsetof(bird2, _dispatchTarget), 1},
	{(uint16_t)offsetof(bird2, _pcm), 0},
	{(uint16_t)offsetof(bird2, url), 0},
	{(uint16_t)offsetof(bird2, id3), 1},
};
const As3Class bird2_class = {
	"bird2", &Sound_class, (void *(*)(void))bird2_new,
	.gvt = &bird2_gvt,
	.gcRefs = bird2_gcRefs,
	.gcRefCount = 6,
};

bird2 *bird2_new(void)
{
	if (!bird2_inited)
		bird2_static_init();
	bird2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &bird2_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	bird2_ctor(self);
	return self;
}

void bird2_ctor(bird2 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/36_bird2.mp3");
}

bool bird2_inited;
void bird2_static_init(void)
{
	if (bird2_inited)
		return;
	bird2_inited = true;
	Sound_static_init();
}
