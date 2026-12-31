/* §_-2p§/§_-3d§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT __3d_gvt = {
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
static const As3GcRef __3d_gcRefs[] = {
	{(uint16_t)offsetof(__3d, _dyn), 0},
	{(uint16_t)offsetof(__3d, _listeners), 1},
	{(uint16_t)offsetof(__3d, _dispatchTarget), 1},
	{(uint16_t)offsetof(__3d, name), 0},
	{(uint16_t)offsetof(__3d, _mask), 0},
	{(uint16_t)offsetof(__3d, _maskOwner), 0},
	{(uint16_t)offsetof(__3d, _parent), 0},
	{(uint16_t)offsetof(__3d, loadedBy), 0},
	{(uint16_t)offsetof(__3d, blendMode), 0},
	{(uint16_t)offsetof(__3d, ownFilters), 0},
	{(uint16_t)offsetof(__3d, scrollRect), 0},
	{(uint16_t)offsetof(__3d, opaqueBackground), 1},
	{(uint16_t)offsetof(__3d, accessibilityProperties), 1},
	{(uint16_t)offsetof(__3d, scale9Grid), 0},
	{(uint16_t)offsetof(__3d, _clipBd), 0},
	{(uint16_t)offsetof(__3d, _filterBd), 0},
	{(uint16_t)offsetof(__3d, _filterSrcBd), 0},
	{(uint16_t)offsetof(__3d, _filterLocBd), 0},
	{(uint16_t)offsetof(__3d, _cacheBd), 0},
	{(uint16_t)offsetof(__3d, _ct), 0},
	{(uint16_t)offsetof(__3d, _hitBox), 0},
	{(uint16_t)offsetof(__3d, holder), 0},
	{(uint16_t)offsetof(__3d, focusRect), 1},
	{(uint16_t)offsetof(__3d, contextMenu), 1},
	{(uint16_t)offsetof(__3d, accessibilityImplementation), 0},
	{(uint16_t)offsetof(__3d, _children), 0},
	{(uint16_t)offsetof(__3d, _outline), 0},
	{(uint16_t)offsetof(__3d, _still), 0},
	{(uint16_t)offsetof(__3d, hitArea), 0},
	{(uint16_t)offsetof(__3d, _soundTransform), 0},
	{(uint16_t)offsetof(__3d, _graphics), 0},
	{(uint16_t)offsetof(__3d, _dropTarget), 0},
	{(uint16_t)offsetof(__3d, _swfShow), 1},
	{(uint16_t)offsetof(__3d, _swfDraw), 1},
	{(uint16_t)offsetof(__3d, _labelNames), 0},
	{(uint16_t)offsetof(__3d, _labelFrames), 0},
	{(uint16_t)offsetof(__3d, _labelNow), 0},
	{(uint16_t)offsetof(__3d, _scripts), 1},
	{(uint16_t)offsetof(__3d, _sceneNames), 0},
	{(uint16_t)offsetof(__3d, _swfDrop), 1},
	{(uint16_t)offsetof(__3d, _swfStream), 0},
	{(uint16_t)offsetof(__3d, _scenes), 0},
	{(uint16_t)offsetof(__3d, _sceneFrom), 0},
	{(uint16_t)offsetof(__3d, textnum), 0},
};
const As3Class __3d_class = {
	"__3d", &MovieClip_class, (void *(*)(void))__3d_new,
	.gvt = &__3d_gvt,
	.gcRefs = __3d_gcRefs,
	.gcRefCount = 44,
	.qualified = "__2p::__3d",
};

__3d *__3d_new(void)
{
	if (!__3d_inited)
		__3d_static_init();
	__3d *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__3d_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	__3d_ctor(self);
	return self;
}

void __3d_ctor(__3d *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)__3d_frame1)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any __3d_frame1(__3d *self)
{
	AS3_SELF(self);
	AS3_NN(TextField *, self->textnum)->embedFonts = true;
	return ANY_UNDEF;
}

bool __3d_inited;
void __3d_static_init(void)
{
	if (__3d_inited)
		return;
	__3d_inited = true;
	MovieClip_static_init();
}
