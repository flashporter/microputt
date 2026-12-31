/* thud2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT thud2_gvt = {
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
static const As3GcRef thud2_gcRefs[] = {
	{(uint16_t)offsetof(thud2, _dyn), 0},
	{(uint16_t)offsetof(thud2, _listeners), 1},
	{(uint16_t)offsetof(thud2, _dispatchTarget), 1},
	{(uint16_t)offsetof(thud2, _pcm), 0},
	{(uint16_t)offsetof(thud2, url), 0},
	{(uint16_t)offsetof(thud2, id3), 1},
};
const As3Class thud2_class = {
	"thud2", &Sound_class, (void *(*)(void))thud2_new,
	.gvt = &thud2_gvt,
	.gcRefs = thud2_gcRefs,
	.gcRefCount = 6,
};

thud2 *thud2_new(void)
{
	if (!thud2_inited)
		thud2_static_init();
	thud2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &thud2_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	thud2_ctor(self);
	return self;
}

void thud2_ctor(thud2 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/7_thud2.mp3");
}

bool thud2_inited;
void thud2_static_init(void)
{
	if (thud2_inited)
		return;
	thud2_inited = true;
	Sound_static_init();
}
