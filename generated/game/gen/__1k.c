/* §_-1k§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT __1k_gvt = {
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
static const As3GcRef __1k_gcRefs[] = {
	{(uint16_t)offsetof(__1k, _dyn), 0},
	{(uint16_t)offsetof(__1k, _listeners), 1},
	{(uint16_t)offsetof(__1k, _dispatchTarget), 1},
	{(uint16_t)offsetof(__1k, name), 0},
	{(uint16_t)offsetof(__1k, _mask), 0},
	{(uint16_t)offsetof(__1k, _maskOwner), 0},
	{(uint16_t)offsetof(__1k, _parent), 0},
	{(uint16_t)offsetof(__1k, loadedBy), 0},
	{(uint16_t)offsetof(__1k, blendMode), 0},
	{(uint16_t)offsetof(__1k, ownFilters), 0},
	{(uint16_t)offsetof(__1k, scrollRect), 0},
	{(uint16_t)offsetof(__1k, opaqueBackground), 1},
	{(uint16_t)offsetof(__1k, accessibilityProperties), 1},
	{(uint16_t)offsetof(__1k, scale9Grid), 0},
	{(uint16_t)offsetof(__1k, _clipBd), 0},
	{(uint16_t)offsetof(__1k, _filterBd), 0},
	{(uint16_t)offsetof(__1k, _filterSrcBd), 0},
	{(uint16_t)offsetof(__1k, _filterLocBd), 0},
	{(uint16_t)offsetof(__1k, _cacheBd), 0},
	{(uint16_t)offsetof(__1k, _ct), 0},
	{(uint16_t)offsetof(__1k, _hitBox), 0},
	{(uint16_t)offsetof(__1k, holder), 0},
	{(uint16_t)offsetof(__1k, focusRect), 1},
	{(uint16_t)offsetof(__1k, contextMenu), 1},
	{(uint16_t)offsetof(__1k, accessibilityImplementation), 0},
	{(uint16_t)offsetof(__1k, _children), 0},
	{(uint16_t)offsetof(__1k, _outline), 0},
	{(uint16_t)offsetof(__1k, _still), 0},
	{(uint16_t)offsetof(__1k, hitArea), 0},
	{(uint16_t)offsetof(__1k, _soundTransform), 0},
	{(uint16_t)offsetof(__1k, _graphics), 0},
	{(uint16_t)offsetof(__1k, _dropTarget), 0},
	{(uint16_t)offsetof(__1k, _swfShow), 1},
	{(uint16_t)offsetof(__1k, _swfDraw), 1},
	{(uint16_t)offsetof(__1k, _labelNames), 0},
	{(uint16_t)offsetof(__1k, _labelFrames), 0},
	{(uint16_t)offsetof(__1k, _labelNow), 0},
	{(uint16_t)offsetof(__1k, _scripts), 1},
	{(uint16_t)offsetof(__1k, _sceneNames), 0},
	{(uint16_t)offsetof(__1k, _swfDrop), 1},
	{(uint16_t)offsetof(__1k, _swfStream), 0},
	{(uint16_t)offsetof(__1k, _scenes), 0},
	{(uint16_t)offsetof(__1k, _sceneFrom), 0},
	{(uint16_t)offsetof(__1k, here), 0},
	{(uint16_t)offsetof(__1k, inf), 0},
	{(uint16_t)offsetof(__1k, points), 0},
	{(uint16_t)offsetof(__1k, tabside), 0},
	{(uint16_t)offsetof(__1k, boostup), 0},
};
const As3Class __1k_class = {
	"__1k", &MovieClip_class, (void *(*)(void))__1k_new,
	.gvt = &__1k_gvt,
	.gcRefs = __1k_gcRefs,
	.gcRefCount = 48,
};

__1k *__1k_new(void)
{
	if (!__1k_inited)
		__1k_static_init();
	__1k *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__1k_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	__1k_ctor(self);
	return self;
}

void __1k_ctor(__1k *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

bool __1k_inited;
void __1k_static_init(void)
{
	if (__1k_inited)
		return;
	__1k_inited = true;
	MovieClip_static_init();
}
