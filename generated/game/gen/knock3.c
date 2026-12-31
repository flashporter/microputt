/* knock3.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT knock3_gvt = {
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
static const As3GcRef knock3_gcRefs[] = {
	{(uint16_t)offsetof(knock3, _dyn), 0},
	{(uint16_t)offsetof(knock3, _listeners), 1},
	{(uint16_t)offsetof(knock3, _dispatchTarget), 1},
	{(uint16_t)offsetof(knock3, _pcm), 0},
	{(uint16_t)offsetof(knock3, url), 0},
	{(uint16_t)offsetof(knock3, id3), 1},
};
const As3Class knock3_class = {
	"knock3", &Sound_class, (void *(*)(void))knock3_new,
	.gvt = &knock3_gvt,
	.gcRefs = knock3_gcRefs,
	.gcRefCount = 6,
};

knock3 *knock3_new(void)
{
	if (!knock3_inited)
		knock3_static_init();
	knock3 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &knock3_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	knock3_ctor(self);
	return self;
}

void knock3_ctor(knock3 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/26_knock3.mp3");
}

bool knock3_inited;
void knock3_static_init(void)
{
	if (knock3_inited)
		return;
	knock3_inited = true;
	Sound_static_init();
}
