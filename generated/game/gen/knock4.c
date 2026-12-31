/* knock4.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT knock4_gvt = {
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
static const As3GcRef knock4_gcRefs[] = {
	{(uint16_t)offsetof(knock4, _dyn), 0},
	{(uint16_t)offsetof(knock4, _listeners), 1},
	{(uint16_t)offsetof(knock4, _dispatchTarget), 1},
	{(uint16_t)offsetof(knock4, _pcm), 0},
	{(uint16_t)offsetof(knock4, url), 0},
	{(uint16_t)offsetof(knock4, id3), 1},
};
const As3Class knock4_class = {
	"knock4", &Sound_class, (void *(*)(void))knock4_new,
	.gvt = &knock4_gvt,
	.gcRefs = knock4_gcRefs,
	.gcRefCount = 6,
};

knock4 *knock4_new(void)
{
	if (!knock4_inited)
		knock4_static_init();
	knock4 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &knock4_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	knock4_ctor(self);
	return self;
}

void knock4_ctor(knock4 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/25_knock4.mp3");
}

bool knock4_inited;
void knock4_static_init(void)
{
	if (knock4_inited)
		return;
	knock4_inited = true;
	Sound_static_init();
}
