/* §_-2p§/§_-3i§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT __3i_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)MovieClip_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_renderTree = (void *)MovieClip_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef __3i_gcRefs[] = {
	{(uint16_t)offsetof(__3i, _dyn), 0},
	{(uint16_t)offsetof(__3i, _listeners), 1},
	{(uint16_t)offsetof(__3i, _dispatchTarget), 1},
	{(uint16_t)offsetof(__3i, name), 0},
	{(uint16_t)offsetof(__3i, _mask), 0},
	{(uint16_t)offsetof(__3i, _maskOwner), 0},
	{(uint16_t)offsetof(__3i, _parent), 0},
	{(uint16_t)offsetof(__3i, loadedBy), 0},
	{(uint16_t)offsetof(__3i, blendMode), 0},
	{(uint16_t)offsetof(__3i, filters), 0},
	{(uint16_t)offsetof(__3i, scrollRect), 0},
	{(uint16_t)offsetof(__3i, opaqueBackground), 1},
	{(uint16_t)offsetof(__3i, accessibilityProperties), 1},
	{(uint16_t)offsetof(__3i, scale9Grid), 0},
	{(uint16_t)offsetof(__3i, _clipBd), 0},
	{(uint16_t)offsetof(__3i, _filterBd), 0},
	{(uint16_t)offsetof(__3i, _cacheBd), 0},
	{(uint16_t)offsetof(__3i, _ct), 0},
	{(uint16_t)offsetof(__3i, focusRect), 1},
	{(uint16_t)offsetof(__3i, contextMenu), 1},
	{(uint16_t)offsetof(__3i, _children), 0},
	{(uint16_t)offsetof(__3i, hitArea), 0},
	{(uint16_t)offsetof(__3i, soundTransform), 1},
	{(uint16_t)offsetof(__3i, _graphics), 0},
	{(uint16_t)offsetof(__3i, _swfShow), 1},
	{(uint16_t)offsetof(__3i, _swfDraw), 1},
	{(uint16_t)offsetof(__3i, _labelNames), 0},
	{(uint16_t)offsetof(__3i, _labelFrames), 0},
	{(uint16_t)offsetof(__3i, _scripts), 1},
	{(uint16_t)offsetof(__3i, currentScene), 1},
	{(uint16_t)offsetof(__3i, scenes), 0},
};
const As3Class __3i_class = {
	"__3i", &MovieClip_class, (void *(*)(void))__3i_new,
	.gvt = &__3i_gvt,
	.gcRefs = __3i_gcRefs,
	.gcRefCount = 31,
};

__3i *__3i_new(void)
{
	if (!__3i_inited)
		__3i_static_init();
	__3i *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__3i_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	__3i_ctor(self);
	return self;
}

void __3i_ctor(__3i *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(5), any_fn(self, (void *)__3i___Y)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any __3i___Y(__3i *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

bool __3i_inited;
void __3i_static_init(void)
{
	if (__3i_inited)
		return;
	__3i_inited = true;
	MovieClip_static_init();
}
