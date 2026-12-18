/* §_-4L§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT __4L_gvt = {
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
static const As3GcRef __4L_gcRefs[] = {
	{(uint16_t)offsetof(__4L, _dyn), 0},
	{(uint16_t)offsetof(__4L, _listeners), 1},
	{(uint16_t)offsetof(__4L, _dispatchTarget), 1},
	{(uint16_t)offsetof(__4L, name), 0},
	{(uint16_t)offsetof(__4L, _mask), 0},
	{(uint16_t)offsetof(__4L, _maskOwner), 0},
	{(uint16_t)offsetof(__4L, _parent), 0},
	{(uint16_t)offsetof(__4L, loadedBy), 0},
	{(uint16_t)offsetof(__4L, blendMode), 0},
	{(uint16_t)offsetof(__4L, filters), 0},
	{(uint16_t)offsetof(__4L, scrollRect), 0},
	{(uint16_t)offsetof(__4L, opaqueBackground), 1},
	{(uint16_t)offsetof(__4L, accessibilityProperties), 1},
	{(uint16_t)offsetof(__4L, scale9Grid), 0},
	{(uint16_t)offsetof(__4L, _clipBd), 0},
	{(uint16_t)offsetof(__4L, _filterBd), 0},
	{(uint16_t)offsetof(__4L, _cacheBd), 0},
	{(uint16_t)offsetof(__4L, _ct), 0},
	{(uint16_t)offsetof(__4L, focusRect), 1},
	{(uint16_t)offsetof(__4L, contextMenu), 1},
	{(uint16_t)offsetof(__4L, _children), 0},
	{(uint16_t)offsetof(__4L, hitArea), 0},
	{(uint16_t)offsetof(__4L, soundTransform), 1},
	{(uint16_t)offsetof(__4L, _graphics), 0},
	{(uint16_t)offsetof(__4L, _swfShow), 1},
	{(uint16_t)offsetof(__4L, _swfDraw), 1},
	{(uint16_t)offsetof(__4L, _labelNames), 0},
	{(uint16_t)offsetof(__4L, _labelFrames), 0},
	{(uint16_t)offsetof(__4L, _scripts), 1},
	{(uint16_t)offsetof(__4L, currentScene), 1},
	{(uint16_t)offsetof(__4L, scenes), 0},
	{(uint16_t)offsetof(__4L, zone), 0},
	{(uint16_t)offsetof(__4L, flag), 0},
};
const As3Class __4L_class = {
	"__4L", &MovieClip_class, (void *(*)(void))__4L_new,
	.gvt = &__4L_gvt,
	.gcRefs = __4L_gcRefs,
	.gcRefCount = 33,
};

__4L *__4L_new(void)
{
	if (!__4L_inited)
		__4L_static_init();
	__4L *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__4L_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	__4L_ctor(self);
	return self;
}

void __4L_ctor(__4L *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)__4L_frame1), any_num(11), any_fn(self, (void *)__4L_frame12)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any __4L_frame1(__4L *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any __4L_frame12(__4L *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

bool __4L_inited;
void __4L_static_init(void)
{
	if (__4L_inited)
		return;
	__4L_inited = true;
	MovieClip_static_init();
}
