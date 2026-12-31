/* hole1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT hole1_gvt = {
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
static const As3GcRef hole1_gcRefs[] = {
	{(uint16_t)offsetof(hole1, _dyn), 0},
	{(uint16_t)offsetof(hole1, _listeners), 1},
	{(uint16_t)offsetof(hole1, _dispatchTarget), 1},
	{(uint16_t)offsetof(hole1, _pcm), 0},
	{(uint16_t)offsetof(hole1, url), 0},
	{(uint16_t)offsetof(hole1, id3), 1},
};
const As3Class hole1_class = {
	"hole1", &Sound_class, (void *(*)(void))hole1_new,
	.gvt = &hole1_gvt,
	.gcRefs = hole1_gcRefs,
	.gcRefCount = 6,
};

hole1 *hole1_new(void)
{
	if (!hole1_inited)
		hole1_static_init();
	hole1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &hole1_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	hole1_ctor(self);
	return self;
}

void hole1_ctor(hole1 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/30_hole1.mp3");
}

bool hole1_inited;
void hole1_static_init(void)
{
	if (hole1_inited)
		return;
	hole1_inited = true;
	Sound_static_init();
}
