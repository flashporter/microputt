/* §_-2p§/§_-4E§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT __4E_gvt = {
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
static const As3GcRef __4E_gcRefs[] = {
	{(uint16_t)offsetof(__4E, _dyn), 0},
	{(uint16_t)offsetof(__4E, _listeners), 1},
	{(uint16_t)offsetof(__4E, _dispatchTarget), 1},
	{(uint16_t)offsetof(__4E, name), 0},
	{(uint16_t)offsetof(__4E, _mask), 0},
	{(uint16_t)offsetof(__4E, _maskOwner), 0},
	{(uint16_t)offsetof(__4E, _parent), 0},
	{(uint16_t)offsetof(__4E, loadedBy), 0},
	{(uint16_t)offsetof(__4E, blendMode), 0},
	{(uint16_t)offsetof(__4E, ownFilters), 0},
	{(uint16_t)offsetof(__4E, scrollRect), 0},
	{(uint16_t)offsetof(__4E, opaqueBackground), 1},
	{(uint16_t)offsetof(__4E, accessibilityProperties), 1},
	{(uint16_t)offsetof(__4E, scale9Grid), 0},
	{(uint16_t)offsetof(__4E, _clipBd), 0},
	{(uint16_t)offsetof(__4E, _filterBd), 0},
	{(uint16_t)offsetof(__4E, _filterSrcBd), 0},
	{(uint16_t)offsetof(__4E, _filterLocBd), 0},
	{(uint16_t)offsetof(__4E, _cacheBd), 0},
	{(uint16_t)offsetof(__4E, _ct), 0},
	{(uint16_t)offsetof(__4E, _hitBox), 0},
	{(uint16_t)offsetof(__4E, holder), 0},
	{(uint16_t)offsetof(__4E, focusRect), 1},
	{(uint16_t)offsetof(__4E, contextMenu), 1},
	{(uint16_t)offsetof(__4E, accessibilityImplementation), 0},
	{(uint16_t)offsetof(__4E, _children), 0},
	{(uint16_t)offsetof(__4E, _outline), 0},
	{(uint16_t)offsetof(__4E, _still), 0},
	{(uint16_t)offsetof(__4E, hitArea), 0},
	{(uint16_t)offsetof(__4E, _soundTransform), 0},
	{(uint16_t)offsetof(__4E, _graphics), 0},
	{(uint16_t)offsetof(__4E, _dropTarget), 0},
	{(uint16_t)offsetof(__4E, _swfShow), 1},
	{(uint16_t)offsetof(__4E, _swfDraw), 1},
	{(uint16_t)offsetof(__4E, _labelNames), 0},
	{(uint16_t)offsetof(__4E, _labelFrames), 0},
	{(uint16_t)offsetof(__4E, _labelNow), 0},
	{(uint16_t)offsetof(__4E, _scripts), 1},
	{(uint16_t)offsetof(__4E, _sceneNames), 0},
	{(uint16_t)offsetof(__4E, _swfDrop), 1},
	{(uint16_t)offsetof(__4E, _swfStream), 0},
	{(uint16_t)offsetof(__4E, _scenes), 0},
	{(uint16_t)offsetof(__4E, _sceneFrom), 0},
	{(uint16_t)offsetof(__4E, audio1_btn), 0},
	{(uint16_t)offsetof(__4E, audio2_btn), 0},
};
const As3Class __4E_class = {
	"__4E", &MovieClip_class, (void *(*)(void))__4E_new,
	.gvt = &__4E_gvt,
	.gcRefs = __4E_gcRefs,
	.gcRefCount = 45,
	.qualified = "__2p::__4E",
};

__4E *__4E_new(void)
{
	if (!__4E_inited)
		__4E_static_init();
	__4E *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__4E_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	__4E_ctor(self);
	return self;
}

void __4E_ctor(__4E *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)__4E_frame1)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any __4E_frame1(__4E *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

bool __4E_inited;
void __4E_static_init(void)
{
	if (__4E_inited)
		return;
	__4E_inited = true;
	MovieClip_static_init();
}
