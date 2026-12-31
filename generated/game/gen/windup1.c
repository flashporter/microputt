/* windup1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT windup1_gvt = {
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
static const As3GcRef windup1_gcRefs[] = {
	{(uint16_t)offsetof(windup1, _dyn), 0},
	{(uint16_t)offsetof(windup1, _listeners), 1},
	{(uint16_t)offsetof(windup1, _dispatchTarget), 1},
	{(uint16_t)offsetof(windup1, _pcm), 0},
	{(uint16_t)offsetof(windup1, url), 0},
	{(uint16_t)offsetof(windup1, id3), 1},
};
const As3Class windup1_class = {
	"windup1", &Sound_class, (void *(*)(void))windup1_new,
	.gvt = &windup1_gvt,
	.gcRefs = windup1_gcRefs,
	.gcRefCount = 6,
};

windup1 *windup1_new(void)
{
	if (!windup1_inited)
		windup1_static_init();
	windup1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &windup1_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	windup1_ctor(self);
	return self;
}

void windup1_ctor(windup1 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/4_windup1.mp3");
}

bool windup1_inited;
void windup1_static_init(void)
{
	if (windup1_inited)
		return;
	windup1_inited = true;
	Sound_static_init();
}
