/* §_-2p§/§_-5K§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT __5K_gvt = {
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
static const As3GcRef __5K_gcRefs[] = {
	{(uint16_t)offsetof(__5K, _dyn), 0},
	{(uint16_t)offsetof(__5K, _listeners), 1},
	{(uint16_t)offsetof(__5K, _dispatchTarget), 1},
	{(uint16_t)offsetof(__5K, name), 0},
	{(uint16_t)offsetof(__5K, _mask), 0},
	{(uint16_t)offsetof(__5K, _maskOwner), 0},
	{(uint16_t)offsetof(__5K, _parent), 0},
	{(uint16_t)offsetof(__5K, loadedBy), 0},
	{(uint16_t)offsetof(__5K, blendMode), 0},
	{(uint16_t)offsetof(__5K, ownFilters), 0},
	{(uint16_t)offsetof(__5K, scrollRect), 0},
	{(uint16_t)offsetof(__5K, opaqueBackground), 1},
	{(uint16_t)offsetof(__5K, accessibilityProperties), 1},
	{(uint16_t)offsetof(__5K, scale9Grid), 0},
	{(uint16_t)offsetof(__5K, _clipBd), 0},
	{(uint16_t)offsetof(__5K, _filterBd), 0},
	{(uint16_t)offsetof(__5K, _filterSrcBd), 0},
	{(uint16_t)offsetof(__5K, _filterLocBd), 0},
	{(uint16_t)offsetof(__5K, _cacheBd), 0},
	{(uint16_t)offsetof(__5K, _ct), 0},
	{(uint16_t)offsetof(__5K, _hitBox), 0},
	{(uint16_t)offsetof(__5K, holder), 0},
	{(uint16_t)offsetof(__5K, focusRect), 1},
	{(uint16_t)offsetof(__5K, contextMenu), 1},
	{(uint16_t)offsetof(__5K, accessibilityImplementation), 0},
	{(uint16_t)offsetof(__5K, _children), 0},
	{(uint16_t)offsetof(__5K, _outline), 0},
	{(uint16_t)offsetof(__5K, _still), 0},
	{(uint16_t)offsetof(__5K, hitArea), 0},
	{(uint16_t)offsetof(__5K, _soundTransform), 0},
	{(uint16_t)offsetof(__5K, _graphics), 0},
	{(uint16_t)offsetof(__5K, _dropTarget), 0},
	{(uint16_t)offsetof(__5K, _swfShow), 1},
	{(uint16_t)offsetof(__5K, _swfDraw), 1},
	{(uint16_t)offsetof(__5K, _labelNames), 0},
	{(uint16_t)offsetof(__5K, _labelFrames), 0},
	{(uint16_t)offsetof(__5K, _labelNow), 0},
	{(uint16_t)offsetof(__5K, _scripts), 1},
	{(uint16_t)offsetof(__5K, _sceneNames), 0},
	{(uint16_t)offsetof(__5K, _swfDrop), 1},
	{(uint16_t)offsetof(__5K, _swfStream), 0},
	{(uint16_t)offsetof(__5K, _scenes), 0},
	{(uint16_t)offsetof(__5K, _sceneFrom), 0},
	{(uint16_t)offsetof(__5K, textnum), 0},
};
const As3Class __5K_class = {
	"__5K", &MovieClip_class, (void *(*)(void))__5K_new,
	.gvt = &__5K_gvt,
	.gcRefs = __5K_gcRefs,
	.gcRefCount = 44,
	.qualified = "__2p::__5K",
};

__5K *__5K_new(void)
{
	if (!__5K_inited)
		__5K_static_init();
	__5K *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__5K_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	__5K_ctor(self);
	return self;
}

void __5K_ctor(__5K *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)__5K_frame1)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any __5K_frame1(__5K *self)
{
	AS3_SELF(self);
	AS3_NN(TextField *, self->textnum)->embedFonts = true;
	return ANY_UNDEF;
}

bool __5K_inited;
void __5K_static_init(void)
{
	if (__5K_inited)
		return;
	__5K_inited = true;
	MovieClip_static_init();
}
