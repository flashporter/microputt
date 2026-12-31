/* knock5.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT knock5_gvt = {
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
static const As3GcRef knock5_gcRefs[] = {
	{(uint16_t)offsetof(knock5, _dyn), 0},
	{(uint16_t)offsetof(knock5, _listeners), 1},
	{(uint16_t)offsetof(knock5, _dispatchTarget), 1},
	{(uint16_t)offsetof(knock5, _pcm), 0},
	{(uint16_t)offsetof(knock5, url), 0},
	{(uint16_t)offsetof(knock5, id3), 1},
};
const As3Class knock5_class = {
	"knock5", &Sound_class, (void *(*)(void))knock5_new,
	.gvt = &knock5_gvt,
	.gcRefs = knock5_gcRefs,
	.gcRefCount = 6,
};

knock5 *knock5_new(void)
{
	if (!knock5_inited)
		knock5_static_init();
	knock5 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &knock5_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	knock5_ctor(self);
	return self;
}

void knock5_ctor(knock5 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/24_knock5.mp3");
}

bool knock5_inited;
void knock5_static_init(void)
{
	if (knock5_inited)
		return;
	knock5_inited = true;
	Sound_static_init();
}
