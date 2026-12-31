/* knock1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT knock1_gvt = {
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
static const As3GcRef knock1_gcRefs[] = {
	{(uint16_t)offsetof(knock1, _dyn), 0},
	{(uint16_t)offsetof(knock1, _listeners), 1},
	{(uint16_t)offsetof(knock1, _dispatchTarget), 1},
	{(uint16_t)offsetof(knock1, _pcm), 0},
	{(uint16_t)offsetof(knock1, url), 0},
	{(uint16_t)offsetof(knock1, id3), 1},
};
const As3Class knock1_class = {
	"knock1", &Sound_class, (void *(*)(void))knock1_new,
	.gvt = &knock1_gvt,
	.gcRefs = knock1_gcRefs,
	.gcRefCount = 6,
};

knock1 *knock1_new(void)
{
	if (!knock1_inited)
		knock1_static_init();
	knock1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &knock1_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	knock1_ctor(self);
	return self;
}

void knock1_ctor(knock1 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/28_knock1.mp3");
}

bool knock1_inited;
void knock1_static_init(void)
{
	if (knock1_inited)
		return;
	knock1_inited = true;
	Sound_static_init();
}
