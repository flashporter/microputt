/* roll1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT roll1_gvt = {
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
static const As3GcRef roll1_gcRefs[] = {
	{(uint16_t)offsetof(roll1, _dyn), 0},
	{(uint16_t)offsetof(roll1, _listeners), 1},
	{(uint16_t)offsetof(roll1, _dispatchTarget), 1},
	{(uint16_t)offsetof(roll1, _pcm), 0},
	{(uint16_t)offsetof(roll1, url), 0},
	{(uint16_t)offsetof(roll1, id3), 1},
};
const As3Class roll1_class = {
	"roll1", &Sound_class, (void *(*)(void))roll1_new,
	.gvt = &roll1_gvt,
	.gcRefs = roll1_gcRefs,
	.gcRefCount = 6,
};

roll1 *roll1_new(void)
{
	if (!roll1_inited)
		roll1_static_init();
	roll1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &roll1_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	roll1_ctor(self);
	return self;
}

void roll1_ctor(roll1 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/11_roll1.mp3");
}

bool roll1_inited;
void roll1_static_init(void)
{
	if (roll1_inited)
		return;
	roll1_inited = true;
	Sound_static_init();
}
