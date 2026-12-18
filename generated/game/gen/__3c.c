/* §_-2p§/§_-3c§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT __3c_gvt = {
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
static const As3GcRef __3c_gcRefs[] = {
	{(uint16_t)offsetof(__3c, _dyn), 0},
	{(uint16_t)offsetof(__3c, _listeners), 1},
	{(uint16_t)offsetof(__3c, _dispatchTarget), 1},
	{(uint16_t)offsetof(__3c, name), 0},
	{(uint16_t)offsetof(__3c, _mask), 0},
	{(uint16_t)offsetof(__3c, _maskOwner), 0},
	{(uint16_t)offsetof(__3c, _parent), 0},
	{(uint16_t)offsetof(__3c, loadedBy), 0},
	{(uint16_t)offsetof(__3c, blendMode), 0},
	{(uint16_t)offsetof(__3c, filters), 0},
	{(uint16_t)offsetof(__3c, scrollRect), 0},
	{(uint16_t)offsetof(__3c, opaqueBackground), 1},
	{(uint16_t)offsetof(__3c, accessibilityProperties), 1},
	{(uint16_t)offsetof(__3c, scale9Grid), 0},
	{(uint16_t)offsetof(__3c, _clipBd), 0},
	{(uint16_t)offsetof(__3c, _filterBd), 0},
	{(uint16_t)offsetof(__3c, _cacheBd), 0},
	{(uint16_t)offsetof(__3c, _ct), 0},
	{(uint16_t)offsetof(__3c, focusRect), 1},
	{(uint16_t)offsetof(__3c, contextMenu), 1},
	{(uint16_t)offsetof(__3c, _children), 0},
	{(uint16_t)offsetof(__3c, hitArea), 0},
	{(uint16_t)offsetof(__3c, soundTransform), 1},
	{(uint16_t)offsetof(__3c, _graphics), 0},
	{(uint16_t)offsetof(__3c, _swfShow), 1},
	{(uint16_t)offsetof(__3c, _swfDraw), 1},
	{(uint16_t)offsetof(__3c, _labelNames), 0},
	{(uint16_t)offsetof(__3c, _labelFrames), 0},
	{(uint16_t)offsetof(__3c, _scripts), 1},
	{(uint16_t)offsetof(__3c, currentScene), 1},
	{(uint16_t)offsetof(__3c, scenes), 0},
	{(uint16_t)offsetof(__3c, text03), 0},
	{(uint16_t)offsetof(__3c, text01), 0},
	{(uint16_t)offsetof(__3c, text02), 0},
};
const As3Class __3c_class = {
	"__3c", &MovieClip_class, (void *(*)(void))__3c_new,
	.gvt = &__3c_gvt,
	.gcRefs = __3c_gcRefs,
	.gcRefCount = 34,
};

__3c *__3c_new(void)
{
	if (!__3c_inited)
		__3c_static_init();
	__3c *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__3c_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	__3c_ctor(self);
	return self;
}

void __3c_ctor(__3c *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)__3c_frame1)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any __3c_frame1(__3c *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

bool __3c_inited;
void __3c_static_init(void)
{
	if (__3c_inited)
		return;
	__3c_inited = true;
	MovieClip_static_init();
}
