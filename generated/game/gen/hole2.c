/* hole2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT hole2_gvt = {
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
static const As3GcRef hole2_gcRefs[] = {
	{(uint16_t)offsetof(hole2, _dyn), 0},
	{(uint16_t)offsetof(hole2, _listeners), 1},
	{(uint16_t)offsetof(hole2, _dispatchTarget), 1},
	{(uint16_t)offsetof(hole2, _pcm), 0},
	{(uint16_t)offsetof(hole2, url), 0},
	{(uint16_t)offsetof(hole2, id3), 1},
};
const As3Class hole2_class = {
	"hole2", &Sound_class, (void *(*)(void))hole2_new,
	.gvt = &hole2_gvt,
	.gcRefs = hole2_gcRefs,
	.gcRefCount = 6,
};

hole2 *hole2_new(void)
{
	if (!hole2_inited)
		hole2_static_init();
	hole2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &hole2_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	hole2_ctor(self);
	return self;
}

void hole2_ctor(hole2 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/29_hole2.mp3");
}

bool hole2_inited;
void hole2_static_init(void)
{
	if (hole2_inited)
		return;
	hole2_inited = true;
	Sound_static_init();
}
