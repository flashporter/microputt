/* bird9.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT bird9_gvt = {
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
static const As3GcRef bird9_gcRefs[] = {
	{(uint16_t)offsetof(bird9, _dyn), 0},
	{(uint16_t)offsetof(bird9, _listeners), 1},
	{(uint16_t)offsetof(bird9, _dispatchTarget), 1},
	{(uint16_t)offsetof(bird9, _pcm), 0},
	{(uint16_t)offsetof(bird9, url), 0},
	{(uint16_t)offsetof(bird9, id3), 1},
};
const As3Class bird9_class = {
	"bird9", &Sound_class, (void *(*)(void))bird9_new,
	.gvt = &bird9_gvt,
	.gcRefs = bird9_gcRefs,
	.gcRefCount = 6,
};

bird9 *bird9_new(void)
{
	if (!bird9_inited)
		bird9_static_init();
	bird9 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &bird9_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	bird9_ctor(self);
	return self;
}

void bird9_ctor(bird9 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/33_bird9.mp3");
}

bool bird9_inited;
void bird9_static_init(void)
{
	if (bird9_inited)
		return;
	bird9_inited = true;
	Sound_static_init();
}
