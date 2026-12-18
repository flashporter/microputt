/* §_-2p§/§_-0t§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT __0t_gvt = {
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
static const As3GcRef __0t_gcRefs[] = {
	{(uint16_t)offsetof(__0t, _dyn), 0},
	{(uint16_t)offsetof(__0t, _listeners), 1},
	{(uint16_t)offsetof(__0t, _dispatchTarget), 1},
	{(uint16_t)offsetof(__0t, name), 0},
	{(uint16_t)offsetof(__0t, _mask), 0},
	{(uint16_t)offsetof(__0t, _maskOwner), 0},
	{(uint16_t)offsetof(__0t, _parent), 0},
	{(uint16_t)offsetof(__0t, loadedBy), 0},
	{(uint16_t)offsetof(__0t, blendMode), 0},
	{(uint16_t)offsetof(__0t, filters), 0},
	{(uint16_t)offsetof(__0t, scrollRect), 0},
	{(uint16_t)offsetof(__0t, opaqueBackground), 1},
	{(uint16_t)offsetof(__0t, accessibilityProperties), 1},
	{(uint16_t)offsetof(__0t, scale9Grid), 0},
	{(uint16_t)offsetof(__0t, _clipBd), 0},
	{(uint16_t)offsetof(__0t, _filterBd), 0},
	{(uint16_t)offsetof(__0t, _cacheBd), 0},
	{(uint16_t)offsetof(__0t, _ct), 0},
	{(uint16_t)offsetof(__0t, focusRect), 1},
	{(uint16_t)offsetof(__0t, contextMenu), 1},
	{(uint16_t)offsetof(__0t, _children), 0},
	{(uint16_t)offsetof(__0t, hitArea), 0},
	{(uint16_t)offsetof(__0t, soundTransform), 1},
	{(uint16_t)offsetof(__0t, _graphics), 0},
	{(uint16_t)offsetof(__0t, _swfShow), 1},
	{(uint16_t)offsetof(__0t, _swfDraw), 1},
	{(uint16_t)offsetof(__0t, _labelNames), 0},
	{(uint16_t)offsetof(__0t, _labelFrames), 0},
	{(uint16_t)offsetof(__0t, _scripts), 1},
	{(uint16_t)offsetof(__0t, currentScene), 1},
	{(uint16_t)offsetof(__0t, scenes), 0},
	{(uint16_t)offsetof(__0t, restart_btn), 0},
	{(uint16_t)offsetof(__0t, confirm_btn), 0},
	{(uint16_t)offsetof(__0t, clock), 0},
};
const As3Class __0t_class = {
	"__0t", &MovieClip_class, (void *(*)(void))__0t_new,
	.gvt = &__0t_gvt,
	.gcRefs = __0t_gcRefs,
	.gcRefCount = 34,
};

__0t *__0t_new(void)
{
	if (!__0t_inited)
		__0t_static_init();
	__0t *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__0t_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	__0t_ctor(self);
	return self;
}

void __0t_ctor(__0t *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)__0t_frame1)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any __0t_frame1(__0t *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

bool __0t_inited;
void __0t_static_init(void)
{
	if (__0t_inited)
		return;
	__0t_inited = true;
	MovieClip_static_init();
}
