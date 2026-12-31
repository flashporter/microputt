/* pencil1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT pencil1_gvt = {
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
static const As3GcRef pencil1_gcRefs[] = {
	{(uint16_t)offsetof(pencil1, _dyn), 0},
	{(uint16_t)offsetof(pencil1, _listeners), 1},
	{(uint16_t)offsetof(pencil1, _dispatchTarget), 1},
	{(uint16_t)offsetof(pencil1, _pcm), 0},
	{(uint16_t)offsetof(pencil1, url), 0},
	{(uint16_t)offsetof(pencil1, id3), 1},
};
const As3Class pencil1_class = {
	"pencil1", &Sound_class, (void *(*)(void))pencil1_new,
	.gvt = &pencil1_gvt,
	.gcRefs = pencil1_gcRefs,
	.gcRefCount = 6,
};

pencil1 *pencil1_new(void)
{
	if (!pencil1_inited)
		pencil1_static_init();
	pencil1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &pencil1_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	pencil1_ctor(self);
	return self;
}

void pencil1_ctor(pencil1 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/21_pencil1.mp3");
}

bool pencil1_inited;
void pencil1_static_init(void)
{
	if (pencil1_inited)
		return;
	pencil1_inited = true;
	Sound_static_init();
}
