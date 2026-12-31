/* duck1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT duck1_gvt = {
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
static const As3GcRef duck1_gcRefs[] = {
	{(uint16_t)offsetof(duck1, _dyn), 0},
	{(uint16_t)offsetof(duck1, _listeners), 1},
	{(uint16_t)offsetof(duck1, _dispatchTarget), 1},
	{(uint16_t)offsetof(duck1, _pcm), 0},
	{(uint16_t)offsetof(duck1, url), 0},
	{(uint16_t)offsetof(duck1, id3), 1},
};
const As3Class duck1_class = {
	"duck1", &Sound_class, (void *(*)(void))duck1_new,
	.gvt = &duck1_gvt,
	.gcRefs = duck1_gcRefs,
	.gcRefCount = 6,
};

duck1 *duck1_new(void)
{
	if (!duck1_inited)
		duck1_static_init();
	duck1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &duck1_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	duck1_ctor(self);
	return self;
}

void duck1_ctor(duck1 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/32_duck1.mp3");
}

bool duck1_inited;
void duck1_static_init(void)
{
	if (duck1_inited)
		return;
	duck1_inited = true;
	Sound_static_init();
}
