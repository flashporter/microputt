/* biff1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT biff1_gvt = {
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
static const As3GcRef biff1_gcRefs[] = {
	{(uint16_t)offsetof(biff1, _dyn), 0},
	{(uint16_t)offsetof(biff1, _listeners), 1},
	{(uint16_t)offsetof(biff1, _dispatchTarget), 1},
	{(uint16_t)offsetof(biff1, _pcm), 0},
	{(uint16_t)offsetof(biff1, url), 0},
	{(uint16_t)offsetof(biff1, id3), 1},
};
const As3Class biff1_class = {
	"biff1", &Sound_class, (void *(*)(void))biff1_new,
	.gvt = &biff1_gvt,
	.gcRefs = biff1_gcRefs,
	.gcRefCount = 6,
};

biff1 *biff1_new(void)
{
	if (!biff1_inited)
		biff1_static_init();
	biff1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &biff1_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	biff1_ctor(self);
	return self;
}

void biff1_ctor(biff1 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/37_biff1.mp3");
}

bool biff1_inited;
void biff1_static_init(void)
{
	if (biff1_inited)
		return;
	biff1_inited = true;
	Sound_static_init();
}
