/* knock2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT knock2_gvt = {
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
static const As3GcRef knock2_gcRefs[] = {
	{(uint16_t)offsetof(knock2, _dyn), 0},
	{(uint16_t)offsetof(knock2, _listeners), 1},
	{(uint16_t)offsetof(knock2, _dispatchTarget), 1},
	{(uint16_t)offsetof(knock2, _pcm), 0},
	{(uint16_t)offsetof(knock2, url), 0},
	{(uint16_t)offsetof(knock2, id3), 1},
};
const As3Class knock2_class = {
	"knock2", &Sound_class, (void *(*)(void))knock2_new,
	.gvt = &knock2_gvt,
	.gcRefs = knock2_gcRefs,
	.gcRefCount = 6,
};

knock2 *knock2_new(void)
{
	if (!knock2_inited)
		knock2_static_init();
	knock2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &knock2_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	knock2_ctor(self);
	return self;
}

void knock2_ctor(knock2 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/27_knock2.mp3");
}

bool knock2_inited;
void knock2_static_init(void)
{
	if (knock2_inited)
		return;
	knock2_inited = true;
	Sound_static_init();
}
