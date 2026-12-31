/* paper3.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT paper3_gvt = {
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
static const As3GcRef paper3_gcRefs[] = {
	{(uint16_t)offsetof(paper3, _dyn), 0},
	{(uint16_t)offsetof(paper3, _listeners), 1},
	{(uint16_t)offsetof(paper3, _dispatchTarget), 1},
	{(uint16_t)offsetof(paper3, _pcm), 0},
	{(uint16_t)offsetof(paper3, url), 0},
	{(uint16_t)offsetof(paper3, id3), 1},
};
const As3Class paper3_class = {
	"paper3", &Sound_class, (void *(*)(void))paper3_new,
	.gvt = &paper3_gvt,
	.gcRefs = paper3_gcRefs,
	.gcRefCount = 6,
};

paper3 *paper3_new(void)
{
	if (!paper3_inited)
		paper3_static_init();
	paper3 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &paper3_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	paper3_ctor(self);
	return self;
}

void paper3_ctor(paper3 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/22_paper3.mp3");
}

bool paper3_inited;
void paper3_static_init(void)
{
	if (paper3_inited)
		return;
	paper3_inited = true;
	Sound_static_init();
}
