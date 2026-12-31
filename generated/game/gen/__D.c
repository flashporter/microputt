/* §_-D§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT __D_gvt = {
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
static const As3GcRef __D_gcRefs[] = {
	{(uint16_t)offsetof(__D, _dyn), 0},
	{(uint16_t)offsetof(__D, _listeners), 1},
	{(uint16_t)offsetof(__D, _dispatchTarget), 1},
	{(uint16_t)offsetof(__D, name), 0},
	{(uint16_t)offsetof(__D, _mask), 0},
	{(uint16_t)offsetof(__D, _maskOwner), 0},
	{(uint16_t)offsetof(__D, _parent), 0},
	{(uint16_t)offsetof(__D, loadedBy), 0},
	{(uint16_t)offsetof(__D, blendMode), 0},
	{(uint16_t)offsetof(__D, ownFilters), 0},
	{(uint16_t)offsetof(__D, scrollRect), 0},
	{(uint16_t)offsetof(__D, opaqueBackground), 1},
	{(uint16_t)offsetof(__D, accessibilityProperties), 1},
	{(uint16_t)offsetof(__D, scale9Grid), 0},
	{(uint16_t)offsetof(__D, _clipBd), 0},
	{(uint16_t)offsetof(__D, _filterBd), 0},
	{(uint16_t)offsetof(__D, _filterSrcBd), 0},
	{(uint16_t)offsetof(__D, _filterLocBd), 0},
	{(uint16_t)offsetof(__D, _cacheBd), 0},
	{(uint16_t)offsetof(__D, _ct), 0},
	{(uint16_t)offsetof(__D, _hitBox), 0},
	{(uint16_t)offsetof(__D, holder), 0},
	{(uint16_t)offsetof(__D, focusRect), 1},
	{(uint16_t)offsetof(__D, contextMenu), 1},
	{(uint16_t)offsetof(__D, accessibilityImplementation), 0},
	{(uint16_t)offsetof(__D, _children), 0},
	{(uint16_t)offsetof(__D, _outline), 0},
	{(uint16_t)offsetof(__D, _still), 0},
	{(uint16_t)offsetof(__D, hitArea), 0},
	{(uint16_t)offsetof(__D, _soundTransform), 0},
	{(uint16_t)offsetof(__D, _graphics), 0},
	{(uint16_t)offsetof(__D, _dropTarget), 0},
	{(uint16_t)offsetof(__D, _swfShow), 1},
	{(uint16_t)offsetof(__D, _swfDraw), 1},
	{(uint16_t)offsetof(__D, _labelNames), 0},
	{(uint16_t)offsetof(__D, _labelFrames), 0},
	{(uint16_t)offsetof(__D, _labelNow), 0},
	{(uint16_t)offsetof(__D, _scripts), 1},
	{(uint16_t)offsetof(__D, _sceneNames), 0},
	{(uint16_t)offsetof(__D, _swfDrop), 1},
	{(uint16_t)offsetof(__D, _swfStream), 0},
	{(uint16_t)offsetof(__D, _scenes), 0},
	{(uint16_t)offsetof(__D, _sceneFrom), 0},
	{(uint16_t)offsetof(__D, message), 0},
	{(uint16_t)offsetof(__D, __0a), 0},
	{(uint16_t)offsetof(__D, __3t), 0},
	{(uint16_t)offsetof(__D, __5R), 0},
	{(uint16_t)offsetof(__D, __0), 0},
	{(uint16_t)offsetof(__D, __4f), 0},
};
const As3Class __D_class = {
	"__D", &MovieClip_class, (void *(*)(void))__D_new,
	.gvt = &__D_gvt,
	.gcRefs = __D_gcRefs,
	.gcRefCount = 49,
};

__D *__D_new(void)
{
	if (!__D_inited)
		__D_static_init();
	__D *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__D_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	__D_ctor(self);
	return self;
}

void __D_ctor(__D *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

bool __D_inited;
void __D_static_init(void)
{
	if (__D_inited)
		return;
	__D_inited = true;
	MovieClip_static_init();
}
