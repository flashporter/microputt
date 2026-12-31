/* thud1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT thud1_gvt = {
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
static const As3GcRef thud1_gcRefs[] = {
	{(uint16_t)offsetof(thud1, _dyn), 0},
	{(uint16_t)offsetof(thud1, _listeners), 1},
	{(uint16_t)offsetof(thud1, _dispatchTarget), 1},
	{(uint16_t)offsetof(thud1, _pcm), 0},
	{(uint16_t)offsetof(thud1, url), 0},
	{(uint16_t)offsetof(thud1, id3), 1},
};
const As3Class thud1_class = {
	"thud1", &Sound_class, (void *(*)(void))thud1_new,
	.gvt = &thud1_gvt,
	.gcRefs = thud1_gcRefs,
	.gcRefCount = 6,
};

thud1 *thud1_new(void)
{
	if (!thud1_inited)
		thud1_static_init();
	thud1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &thud1_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	thud1_ctor(self);
	return self;
}

void thud1_ctor(thud1 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/8_thud1.mp3");
}

bool thud1_inited;
void thud1_static_init(void)
{
	if (thud1_inited)
		return;
	thud1_inited = true;
	Sound_static_init();
}
