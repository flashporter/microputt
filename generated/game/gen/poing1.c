/* poing1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT poing1_gvt = {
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
static const As3GcRef poing1_gcRefs[] = {
	{(uint16_t)offsetof(poing1, _dyn), 0},
	{(uint16_t)offsetof(poing1, _listeners), 1},
	{(uint16_t)offsetof(poing1, _dispatchTarget), 1},
	{(uint16_t)offsetof(poing1, _pcm), 0},
	{(uint16_t)offsetof(poing1, url), 0},
	{(uint16_t)offsetof(poing1, id3), 1},
};
const As3Class poing1_class = {
	"poing1", &Sound_class, (void *(*)(void))poing1_new,
	.gvt = &poing1_gvt,
	.gcRefs = poing1_gcRefs,
	.gcRefCount = 6,
};

poing1 *poing1_new(void)
{
	if (!poing1_inited)
		poing1_static_init();
	poing1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &poing1_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	poing1_ctor(self);
	return self;
}

void poing1_ctor(poing1 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/15_poing1.mp3");
}

bool poing1_inited;
void poing1_static_init(void)
{
	if (poing1_inited)
		return;
	poing1_inited = true;
	Sound_static_init();
}
