/* §_-2p§/§_-2N§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT __2N_gvt = {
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
static const As3GcRef __2N_gcRefs[] = {
	{(uint16_t)offsetof(__2N, _dyn), 0},
	{(uint16_t)offsetof(__2N, _listeners), 1},
	{(uint16_t)offsetof(__2N, _dispatchTarget), 1},
	{(uint16_t)offsetof(__2N, name), 0},
	{(uint16_t)offsetof(__2N, _mask), 0},
	{(uint16_t)offsetof(__2N, _maskOwner), 0},
	{(uint16_t)offsetof(__2N, _parent), 0},
	{(uint16_t)offsetof(__2N, loadedBy), 0},
	{(uint16_t)offsetof(__2N, blendMode), 0},
	{(uint16_t)offsetof(__2N, ownFilters), 0},
	{(uint16_t)offsetof(__2N, scrollRect), 0},
	{(uint16_t)offsetof(__2N, opaqueBackground), 1},
	{(uint16_t)offsetof(__2N, accessibilityProperties), 1},
	{(uint16_t)offsetof(__2N, scale9Grid), 0},
	{(uint16_t)offsetof(__2N, _clipBd), 0},
	{(uint16_t)offsetof(__2N, _filterBd), 0},
	{(uint16_t)offsetof(__2N, _filterSrcBd), 0},
	{(uint16_t)offsetof(__2N, _filterLocBd), 0},
	{(uint16_t)offsetof(__2N, _cacheBd), 0},
	{(uint16_t)offsetof(__2N, _ct), 0},
	{(uint16_t)offsetof(__2N, _hitBox), 0},
	{(uint16_t)offsetof(__2N, holder), 0},
	{(uint16_t)offsetof(__2N, focusRect), 1},
	{(uint16_t)offsetof(__2N, contextMenu), 1},
	{(uint16_t)offsetof(__2N, accessibilityImplementation), 0},
	{(uint16_t)offsetof(__2N, _children), 0},
	{(uint16_t)offsetof(__2N, _outline), 0},
	{(uint16_t)offsetof(__2N, _still), 0},
	{(uint16_t)offsetof(__2N, hitArea), 0},
	{(uint16_t)offsetof(__2N, _soundTransform), 0},
	{(uint16_t)offsetof(__2N, _graphics), 0},
	{(uint16_t)offsetof(__2N, _dropTarget), 0},
	{(uint16_t)offsetof(__2N, _swfShow), 1},
	{(uint16_t)offsetof(__2N, _swfDraw), 1},
	{(uint16_t)offsetof(__2N, _labelNames), 0},
	{(uint16_t)offsetof(__2N, _labelFrames), 0},
	{(uint16_t)offsetof(__2N, _labelNow), 0},
	{(uint16_t)offsetof(__2N, _scripts), 1},
	{(uint16_t)offsetof(__2N, _sceneNames), 0},
	{(uint16_t)offsetof(__2N, _swfDrop), 1},
	{(uint16_t)offsetof(__2N, _swfStream), 0},
	{(uint16_t)offsetof(__2N, _scenes), 0},
	{(uint16_t)offsetof(__2N, _sceneFrom), 0},
};
const As3Class __2N_class = {
	"__2N", &MovieClip_class, (void *(*)(void))__2N_new,
	.gvt = &__2N_gvt,
	.gcRefs = __2N_gcRefs,
	.gcRefCount = 43,
	.qualified = "__2p::__2N",
};

__2N *__2N_new(void)
{
	if (!__2N_inited)
		__2N_static_init();
	__2N *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__2N_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	__2N_ctor(self);
	return self;
}

void __2N_ctor(__2N *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)__2N_frame1)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any __2N_frame1(__2N *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

bool __2N_inited;
void __2N_static_init(void)
{
	if (__2N_inited)
		return;
	__2N_inited = true;
	MovieClip_static_init();
}
