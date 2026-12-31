/* tear1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT tear1_gvt = {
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
static const As3GcRef tear1_gcRefs[] = {
	{(uint16_t)offsetof(tear1, _dyn), 0},
	{(uint16_t)offsetof(tear1, _listeners), 1},
	{(uint16_t)offsetof(tear1, _dispatchTarget), 1},
	{(uint16_t)offsetof(tear1, _pcm), 0},
	{(uint16_t)offsetof(tear1, url), 0},
	{(uint16_t)offsetof(tear1, id3), 1},
};
const As3Class tear1_class = {
	"tear1", &Sound_class, (void *(*)(void))tear1_new,
	.gvt = &tear1_gvt,
	.gcRefs = tear1_gcRefs,
	.gcRefCount = 6,
};

tear1 *tear1_new(void)
{
	if (!tear1_inited)
		tear1_static_init();
	tear1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &tear1_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	tear1_ctor(self);
	return self;
}

void tear1_ctor(tear1 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/9_tear1.mp3");
}

bool tear1_inited;
void tear1_static_init(void)
{
	if (tear1_inited)
		return;
	tear1_inited = true;
	Sound_static_init();
}
