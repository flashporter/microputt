/* §_-2p§/§_-3E§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT __3E_gvt = {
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
static const As3GcRef __3E_gcRefs[] = {
	{(uint16_t)offsetof(__3E, _dyn), 0},
	{(uint16_t)offsetof(__3E, _listeners), 1},
	{(uint16_t)offsetof(__3E, _dispatchTarget), 1},
	{(uint16_t)offsetof(__3E, name), 0},
	{(uint16_t)offsetof(__3E, _mask), 0},
	{(uint16_t)offsetof(__3E, _maskOwner), 0},
	{(uint16_t)offsetof(__3E, _parent), 0},
	{(uint16_t)offsetof(__3E, loadedBy), 0},
	{(uint16_t)offsetof(__3E, blendMode), 0},
	{(uint16_t)offsetof(__3E, ownFilters), 0},
	{(uint16_t)offsetof(__3E, scrollRect), 0},
	{(uint16_t)offsetof(__3E, opaqueBackground), 1},
	{(uint16_t)offsetof(__3E, accessibilityProperties), 1},
	{(uint16_t)offsetof(__3E, scale9Grid), 0},
	{(uint16_t)offsetof(__3E, _clipBd), 0},
	{(uint16_t)offsetof(__3E, _filterBd), 0},
	{(uint16_t)offsetof(__3E, _filterSrcBd), 0},
	{(uint16_t)offsetof(__3E, _filterLocBd), 0},
	{(uint16_t)offsetof(__3E, _cacheBd), 0},
	{(uint16_t)offsetof(__3E, _ct), 0},
	{(uint16_t)offsetof(__3E, _hitBox), 0},
	{(uint16_t)offsetof(__3E, holder), 0},
	{(uint16_t)offsetof(__3E, focusRect), 1},
	{(uint16_t)offsetof(__3E, contextMenu), 1},
	{(uint16_t)offsetof(__3E, accessibilityImplementation), 0},
	{(uint16_t)offsetof(__3E, _children), 0},
	{(uint16_t)offsetof(__3E, _outline), 0},
	{(uint16_t)offsetof(__3E, _still), 0},
	{(uint16_t)offsetof(__3E, hitArea), 0},
	{(uint16_t)offsetof(__3E, _soundTransform), 0},
	{(uint16_t)offsetof(__3E, _graphics), 0},
	{(uint16_t)offsetof(__3E, _dropTarget), 0},
	{(uint16_t)offsetof(__3E, _swfShow), 1},
	{(uint16_t)offsetof(__3E, _swfDraw), 1},
	{(uint16_t)offsetof(__3E, _labelNames), 0},
	{(uint16_t)offsetof(__3E, _labelFrames), 0},
	{(uint16_t)offsetof(__3E, _labelNow), 0},
	{(uint16_t)offsetof(__3E, _scripts), 1},
	{(uint16_t)offsetof(__3E, _sceneNames), 0},
	{(uint16_t)offsetof(__3E, _swfDrop), 1},
	{(uint16_t)offsetof(__3E, _swfStream), 0},
	{(uint16_t)offsetof(__3E, _scenes), 0},
	{(uint16_t)offsetof(__3E, _sceneFrom), 0},
	{(uint16_t)offsetof(__3E, boost), 0},
	{(uint16_t)offsetof(__3E, checkzone), 0},
};
const As3Class __3E_class = {
	"__3E", &MovieClip_class, (void *(*)(void))__3E_new,
	.gvt = &__3E_gvt,
	.gcRefs = __3E_gcRefs,
	.gcRefCount = 45,
	.qualified = "__2p::__3E",
};

__3E *__3E_new(void)
{
	if (!__3E_inited)
		__3E_static_init();
	__3E *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__3E_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	__3E_ctor(self);
	return self;
}

void __3E_ctor(__3E *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)__3E_frame1), any_num(17), any_fn(self, (void *)__3E_frame18)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any __3E_frame1(__3E *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any __3E_frame18(__3E *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

bool __3E_inited;
void __3E_static_init(void)
{
	if (__3E_inited)
		return;
	__3E_inited = true;
	MovieClip_static_init();
}
