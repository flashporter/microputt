/* smallbell2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT smallbell2_gvt = {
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
static const As3GcRef smallbell2_gcRefs[] = {
	{(uint16_t)offsetof(smallbell2, _dyn), 0},
	{(uint16_t)offsetof(smallbell2, _listeners), 1},
	{(uint16_t)offsetof(smallbell2, _dispatchTarget), 1},
	{(uint16_t)offsetof(smallbell2, _pcm), 0},
	{(uint16_t)offsetof(smallbell2, url), 0},
	{(uint16_t)offsetof(smallbell2, id3), 1},
};
const As3Class smallbell2_class = {
	"smallbell2", &Sound_class, (void *(*)(void))smallbell2_new,
	.gvt = &smallbell2_gvt,
	.gcRefs = smallbell2_gcRefs,
	.gcRefCount = 6,
};

smallbell2 *smallbell2_new(void)
{
	if (!smallbell2_inited)
		smallbell2_static_init();
	smallbell2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &smallbell2_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	smallbell2_ctor(self);
	return self;
}

void smallbell2_ctor(smallbell2 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/10_smallbell2.mp3");
}

bool smallbell2_inited;
void smallbell2_static_init(void)
{
	if (smallbell2_inited)
		return;
	smallbell2_inited = true;
	Sound_static_init();
}
