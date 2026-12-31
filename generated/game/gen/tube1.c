/* tube1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT tube1_gvt = {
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
static const As3GcRef tube1_gcRefs[] = {
	{(uint16_t)offsetof(tube1, _dyn), 0},
	{(uint16_t)offsetof(tube1, _listeners), 1},
	{(uint16_t)offsetof(tube1, _dispatchTarget), 1},
	{(uint16_t)offsetof(tube1, _pcm), 0},
	{(uint16_t)offsetof(tube1, url), 0},
	{(uint16_t)offsetof(tube1, id3), 1},
};
const As3Class tube1_class = {
	"tube1", &Sound_class, (void *(*)(void))tube1_new,
	.gvt = &tube1_gvt,
	.gcRefs = tube1_gcRefs,
	.gcRefCount = 6,
};

tube1 *tube1_new(void)
{
	if (!tube1_inited)
		tube1_static_init();
	tube1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &tube1_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	tube1_ctor(self);
	return self;
}

void tube1_ctor(tube1 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/6_tube1.mp3");
}

bool tube1_inited;
void tube1_static_init(void)
{
	if (tube1_inited)
		return;
	tube1_inited = true;
	Sound_static_init();
}
