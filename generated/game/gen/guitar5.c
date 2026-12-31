/* guitar5.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT guitar5_gvt = {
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
static const As3GcRef guitar5_gcRefs[] = {
	{(uint16_t)offsetof(guitar5, _dyn), 0},
	{(uint16_t)offsetof(guitar5, _listeners), 1},
	{(uint16_t)offsetof(guitar5, _dispatchTarget), 1},
	{(uint16_t)offsetof(guitar5, _pcm), 0},
	{(uint16_t)offsetof(guitar5, url), 0},
	{(uint16_t)offsetof(guitar5, id3), 1},
};
const As3Class guitar5_class = {
	"guitar5", &Sound_class, (void *(*)(void))guitar5_new,
	.gvt = &guitar5_gvt,
	.gcRefs = guitar5_gcRefs,
	.gcRefCount = 6,
};

guitar5 *guitar5_new(void)
{
	if (!guitar5_inited)
		guitar5_static_init();
	guitar5 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &guitar5_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	guitar5_ctor(self);
	return self;
}

void guitar5_ctor(guitar5 *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/31_guitar5.mp3");
}

bool guitar5_inited;
void guitar5_static_init(void)
{
	if (guitar5_inited)
		return;
	guitar5_inited = true;
	Sound_static_init();
}
