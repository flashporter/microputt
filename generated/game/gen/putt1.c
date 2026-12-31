/* putt1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT putt1_gvt = {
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
static const As3GcRef putt1_gcRefs[] = {
	{(uint16_t)offsetof(putt1, _dyn), 0},
	{(uint16_t)offsetof(putt1, _listeners), 1},
	{(uint16_t)offsetof(putt1, _dispatchTarget), 1},
	{(uint16_t)offsetof(putt1, _pcm), 0},
	{(uint16_t)offsetof(putt1, url), 0},
	{(uint16_t)offsetof(putt1, id3), 1},
};
const As3Class putt1_class = {
	"putt1", &Sound_class, (void *(*)(void))putt1_new,
	.gvt = &putt1_gvt,
	.gcRefs = putt1_gcRefs,
	.gcRefCount = 6,
};

putt1 *putt1_new(void)
{
	if (!putt1_inited)
		putt1_static_init();
	putt1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &putt1_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	putt1_ctor(self);
	return self;
}

void putt1_ctor(putt1 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/12_putt1.mp3");
}

bool putt1_inited;
void putt1_static_init(void)
{
	if (putt1_inited)
		return;
	putt1_inited = true;
	Sound_static_init();
}
