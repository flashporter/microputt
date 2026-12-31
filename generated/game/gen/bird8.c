/* bird8.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT bird8_gvt = {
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
static const As3GcRef bird8_gcRefs[] = {
	{(uint16_t)offsetof(bird8, _dyn), 0},
	{(uint16_t)offsetof(bird8, _listeners), 1},
	{(uint16_t)offsetof(bird8, _dispatchTarget), 1},
	{(uint16_t)offsetof(bird8, _pcm), 0},
	{(uint16_t)offsetof(bird8, url), 0},
	{(uint16_t)offsetof(bird8, id3), 1},
};
const As3Class bird8_class = {
	"bird8", &Sound_class, (void *(*)(void))bird8_new,
	.gvt = &bird8_gvt,
	.gcRefs = bird8_gcRefs,
	.gcRefCount = 6,
};

bird8 *bird8_new(void)
{
	if (!bird8_inited)
		bird8_static_init();
	bird8 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &bird8_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	bird8_ctor(self);
	return self;
}

void bird8_ctor(bird8 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/34_bird8.mp3");
}

bool bird8_inited;
void bird8_static_init(void)
{
	if (bird8_inited)
		return;
	bird8_inited = true;
	Sound_static_init();
}
