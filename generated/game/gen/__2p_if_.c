/* §_-2p§/§if§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT __2p_if__gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)MovieClip_sigOf,
	.DisplayObject_dropPictures = (void *)MovieClip_dropPictures,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.DisplayObject_renderLayered = (void *)DisplayObjectContainer_renderLayered,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_addPoints = (void *)DisplayObjectContainer_addPoints,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObjectContainer_underChildren,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)MovieClip_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_contentDrawn = (void *)Sprite_contentDrawn,
	.DisplayObject_contentPolygons = (void *)Sprite_contentPolygons,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.DisplayObject_filterReach = (void *)DisplayObjectContainer_filterReach,
	.EventDispatcher_nativeHears = (void *)MovieClip_nativeHears,
	.DisplayObjectContainer_mouseArea = (void *)Sprite_mouseArea,
	.InteractiveObject_tabByItself = (void *)Sprite_tabByItself,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef __2p_if__gcRefs[] = {
	{(uint16_t)offsetof(__2p_if_, _dyn), 0},
	{(uint16_t)offsetof(__2p_if_, _listeners), 1},
	{(uint16_t)offsetof(__2p_if_, _dispatchTarget), 1},
	{(uint16_t)offsetof(__2p_if_, name), 0},
	{(uint16_t)offsetof(__2p_if_, _mask), 0},
	{(uint16_t)offsetof(__2p_if_, _maskOwner), 0},
	{(uint16_t)offsetof(__2p_if_, _parent), 0},
	{(uint16_t)offsetof(__2p_if_, loadedBy), 0},
	{(uint16_t)offsetof(__2p_if_, blendMode), 0},
	{(uint16_t)offsetof(__2p_if_, ownFilters), 0},
	{(uint16_t)offsetof(__2p_if_, scrollRect), 0},
	{(uint16_t)offsetof(__2p_if_, opaqueBackground), 1},
	{(uint16_t)offsetof(__2p_if_, accessibilityProperties), 1},
	{(uint16_t)offsetof(__2p_if_, scale9Grid), 0},
	{(uint16_t)offsetof(__2p_if_, _clipBd), 0},
	{(uint16_t)offsetof(__2p_if_, _filterBd), 0},
	{(uint16_t)offsetof(__2p_if_, _filterSrcBd), 0},
	{(uint16_t)offsetof(__2p_if_, _filterLocBd), 0},
	{(uint16_t)offsetof(__2p_if_, _cacheBd), 0},
	{(uint16_t)offsetof(__2p_if_, _ct), 0},
	{(uint16_t)offsetof(__2p_if_, _hitBox), 0},
	{(uint16_t)offsetof(__2p_if_, holder), 0},
	{(uint16_t)offsetof(__2p_if_, focusRect), 1},
	{(uint16_t)offsetof(__2p_if_, contextMenu), 1},
	{(uint16_t)offsetof(__2p_if_, accessibilityImplementation), 0},
	{(uint16_t)offsetof(__2p_if_, _children), 0},
	{(uint16_t)offsetof(__2p_if_, _outline), 0},
	{(uint16_t)offsetof(__2p_if_, _still), 0},
	{(uint16_t)offsetof(__2p_if_, hitArea), 0},
	{(uint16_t)offsetof(__2p_if_, _soundTransform), 0},
	{(uint16_t)offsetof(__2p_if_, _graphics), 0},
	{(uint16_t)offsetof(__2p_if_, _dropTarget), 0},
	{(uint16_t)offsetof(__2p_if_, _swfShow), 1},
	{(uint16_t)offsetof(__2p_if_, _swfDraw), 1},
	{(uint16_t)offsetof(__2p_if_, _labelNames), 0},
	{(uint16_t)offsetof(__2p_if_, _labelFrames), 0},
	{(uint16_t)offsetof(__2p_if_, _labelNow), 0},
	{(uint16_t)offsetof(__2p_if_, _scripts), 1},
	{(uint16_t)offsetof(__2p_if_, _sceneNames), 0},
	{(uint16_t)offsetof(__2p_if_, _swfDrop), 1},
	{(uint16_t)offsetof(__2p_if_, _swfStream), 0},
	{(uint16_t)offsetof(__2p_if_, _scenes), 0},
	{(uint16_t)offsetof(__2p_if_, _sceneFrom), 0},
	{(uint16_t)offsetof(__2p_if_, boost), 0},
};
const As3Class __2p_if__class = {
	"if", &MovieClip_class, (void *(*)(void))__2p_if__new,
	.gvt = &__2p_if__gvt,
	.gcRefs = __2p_if__gcRefs,
	.gcRefCount = 44,
	.qualified = "__2p::if",
};

__2p_if_ *__2p_if__new(void)
{
	if (!__2p_if__inited)
		__2p_if__static_init();
	__2p_if_ *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__2p_if__class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	__2p_if__ctor(self);
	return self;
}

void __2p_if__ctor(__2p_if_ *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(44), any_fn(self, (void *)__2p_if____4e)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any __2p_if____4e(__2p_if_ *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

bool __2p_if__inited;
void __2p_if__static_init(void)
{
	if (__2p_if__inited)
		return;
	__2p_if__inited = true;
	MovieClip_static_init();
}
