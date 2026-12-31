/* windup2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT windup2_gvt = {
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
static const As3GcRef windup2_gcRefs[] = {
	{(uint16_t)offsetof(windup2, _dyn), 0},
	{(uint16_t)offsetof(windup2, _listeners), 1},
	{(uint16_t)offsetof(windup2, _dispatchTarget), 1},
	{(uint16_t)offsetof(windup2, _pcm), 0},
	{(uint16_t)offsetof(windup2, url), 0},
	{(uint16_t)offsetof(windup2, id3), 1},
};
const As3Class windup2_class = {
	"windup2", &Sound_class, (void *(*)(void))windup2_new,
	.gvt = &windup2_gvt,
	.gcRefs = windup2_gcRefs,
	.gcRefCount = 6,
};

windup2 *windup2_new(void)
{
	if (!windup2_inited)
		windup2_static_init();
	windup2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &windup2_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	windup2_ctor(self);
	return self;
}

void windup2_ctor(windup2 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/3_windup2.mp3");
}

bool windup2_inited;
void windup2_static_init(void)
{
	if (windup2_inited)
		return;
	windup2_inited = true;
	Sound_static_init();
}
