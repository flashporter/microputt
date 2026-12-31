/* paper1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT paper1_gvt = {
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
static const As3GcRef paper1_gcRefs[] = {
	{(uint16_t)offsetof(paper1, _dyn), 0},
	{(uint16_t)offsetof(paper1, _listeners), 1},
	{(uint16_t)offsetof(paper1, _dispatchTarget), 1},
	{(uint16_t)offsetof(paper1, _pcm), 0},
	{(uint16_t)offsetof(paper1, url), 0},
	{(uint16_t)offsetof(paper1, id3), 1},
};
const As3Class paper1_class = {
	"paper1", &Sound_class, (void *(*)(void))paper1_new,
	.gvt = &paper1_gvt,
	.gcRefs = paper1_gcRefs,
	.gcRefCount = 6,
};

paper1 *paper1_new(void)
{
	if (!paper1_inited)
		paper1_static_init();
	paper1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &paper1_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	paper1_ctor(self);
	return self;
}

void paper1_ctor(paper1 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/23_paper1.mp3");
}

bool paper1_inited;
void paper1_static_init(void)
{
	if (paper1_inited)
		return;
	paper1_inited = true;
	Sound_static_init();
}
