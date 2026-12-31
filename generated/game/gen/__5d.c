/* §_-5d§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT __5d_gvt = {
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
static const As3GcRef __5d_gcRefs[] = {
	{(uint16_t)offsetof(__5d, _dyn), 0},
	{(uint16_t)offsetof(__5d, _listeners), 1},
	{(uint16_t)offsetof(__5d, _dispatchTarget), 1},
	{(uint16_t)offsetof(__5d, name), 0},
	{(uint16_t)offsetof(__5d, _mask), 0},
	{(uint16_t)offsetof(__5d, _maskOwner), 0},
	{(uint16_t)offsetof(__5d, _parent), 0},
	{(uint16_t)offsetof(__5d, loadedBy), 0},
	{(uint16_t)offsetof(__5d, blendMode), 0},
	{(uint16_t)offsetof(__5d, ownFilters), 0},
	{(uint16_t)offsetof(__5d, scrollRect), 0},
	{(uint16_t)offsetof(__5d, opaqueBackground), 1},
	{(uint16_t)offsetof(__5d, accessibilityProperties), 1},
	{(uint16_t)offsetof(__5d, scale9Grid), 0},
	{(uint16_t)offsetof(__5d, _clipBd), 0},
	{(uint16_t)offsetof(__5d, _filterBd), 0},
	{(uint16_t)offsetof(__5d, _filterSrcBd), 0},
	{(uint16_t)offsetof(__5d, _filterLocBd), 0},
	{(uint16_t)offsetof(__5d, _cacheBd), 0},
	{(uint16_t)offsetof(__5d, _ct), 0},
	{(uint16_t)offsetof(__5d, _hitBox), 0},
	{(uint16_t)offsetof(__5d, holder), 0},
	{(uint16_t)offsetof(__5d, focusRect), 1},
	{(uint16_t)offsetof(__5d, contextMenu), 1},
	{(uint16_t)offsetof(__5d, accessibilityImplementation), 0},
	{(uint16_t)offsetof(__5d, _children), 0},
	{(uint16_t)offsetof(__5d, _outline), 0},
	{(uint16_t)offsetof(__5d, _still), 0},
	{(uint16_t)offsetof(__5d, hitArea), 0},
	{(uint16_t)offsetof(__5d, _soundTransform), 0},
	{(uint16_t)offsetof(__5d, _graphics), 0},
	{(uint16_t)offsetof(__5d, _dropTarget), 0},
	{(uint16_t)offsetof(__5d, _swfShow), 1},
	{(uint16_t)offsetof(__5d, _swfDraw), 1},
	{(uint16_t)offsetof(__5d, _labelNames), 0},
	{(uint16_t)offsetof(__5d, _labelFrames), 0},
	{(uint16_t)offsetof(__5d, _labelNow), 0},
	{(uint16_t)offsetof(__5d, _scripts), 1},
	{(uint16_t)offsetof(__5d, _sceneNames), 0},
	{(uint16_t)offsetof(__5d, _swfDrop), 1},
	{(uint16_t)offsetof(__5d, _swfStream), 0},
	{(uint16_t)offsetof(__5d, _scenes), 0},
	{(uint16_t)offsetof(__5d, _sceneFrom), 0},
	{(uint16_t)offsetof(__5d, rank1), 0},
	{(uint16_t)offsetof(__5d, rank2), 0},
	{(uint16_t)offsetof(__5d, rank4), 0},
	{(uint16_t)offsetof(__5d, rank5), 0},
	{(uint16_t)offsetof(__5d, __A), 0},
	{(uint16_t)offsetof(__5d, __2Y), 0},
	{(uint16_t)offsetof(__5d, __T), 0},
	{(uint16_t)offsetof(__5d, __5J), 0},
	{(uint16_t)offsetof(__5d, rank3), 0},
	{(uint16_t)offsetof(__5d, __0m), 0},
	{(uint16_t)offsetof(__5d, __3X), 0},
	{(uint16_t)offsetof(__5d, __3t), 0},
	{(uint16_t)offsetof(__5d, __28), 0},
	{(uint16_t)offsetof(__5d, __5F), 0},
	{(uint16_t)offsetof(__5d, __5R), 0},
	{(uint16_t)offsetof(__5d, scores1), 0},
	{(uint16_t)offsetof(__5d, scores3), 0},
	{(uint16_t)offsetof(__5d, scores4), 0},
	{(uint16_t)offsetof(__5d, scores5), 0},
	{(uint16_t)offsetof(__5d, __19), 0},
	{(uint16_t)offsetof(__5d, __2I), 0},
	{(uint16_t)offsetof(__5d, true_), 0},
	{(uint16_t)offsetof(__5d, __4f), 0},
	{(uint16_t)offsetof(__5d, override), 0},
};
const As3Class __5d_class = {
	"__5d", &MovieClip_class, (void *(*)(void))__5d_new,
	.gvt = &__5d_gvt,
	.gcRefs = __5d_gcRefs,
	.gcRefCount = 67,
};

__5d *__5d_new(void)
{
	if (!__5d_inited)
		__5d_static_init();
	__5d *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__5d_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	__5d_ctor(self);
	return self;
}

void __5d_ctor(__5d *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

bool __5d_inited;
void __5d_static_init(void)
{
	if (__5d_inited)
		return;
	__5d_inited = true;
	MovieClip_static_init();
}
