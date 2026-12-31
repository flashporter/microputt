/* twang5.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT twang5_gvt = {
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
static const As3GcRef twang5_gcRefs[] = {
	{(uint16_t)offsetof(twang5, _dyn), 0},
	{(uint16_t)offsetof(twang5, _listeners), 1},
	{(uint16_t)offsetof(twang5, _dispatchTarget), 1},
	{(uint16_t)offsetof(twang5, _pcm), 0},
	{(uint16_t)offsetof(twang5, url), 0},
	{(uint16_t)offsetof(twang5, id3), 1},
};
const As3Class twang5_class = {
	"twang5", &Sound_class, (void *(*)(void))twang5_new,
	.gvt = &twang5_gvt,
	.gcRefs = twang5_gcRefs,
	.gcRefCount = 6,
};

twang5 *twang5_new(void)
{
	if (!twang5_inited)
		twang5_static_init();
	twang5 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &twang5_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	twang5_ctor(self);
	return self;
}

void twang5_ctor(twang5 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/5_twang5.mp3");
}

bool twang5_inited;
void twang5_static_init(void)
{
	if (twang5_inited)
		return;
	twang5_inited = true;
	Sound_static_init();
}
