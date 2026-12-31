/* link.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT link__gvt = {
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
static const As3GcRef link__gcRefs[] = {
	{(uint16_t)offsetof(link_, _dyn), 0},
	{(uint16_t)offsetof(link_, _listeners), 1},
	{(uint16_t)offsetof(link_, _dispatchTarget), 1},
	{(uint16_t)offsetof(link_, name), 0},
	{(uint16_t)offsetof(link_, _mask), 0},
	{(uint16_t)offsetof(link_, _maskOwner), 0},
	{(uint16_t)offsetof(link_, _parent), 0},
	{(uint16_t)offsetof(link_, loadedBy), 0},
	{(uint16_t)offsetof(link_, blendMode), 0},
	{(uint16_t)offsetof(link_, ownFilters), 0},
	{(uint16_t)offsetof(link_, scrollRect), 0},
	{(uint16_t)offsetof(link_, opaqueBackground), 1},
	{(uint16_t)offsetof(link_, accessibilityProperties), 1},
	{(uint16_t)offsetof(link_, scale9Grid), 0},
	{(uint16_t)offsetof(link_, _clipBd), 0},
	{(uint16_t)offsetof(link_, _filterBd), 0},
	{(uint16_t)offsetof(link_, _filterSrcBd), 0},
	{(uint16_t)offsetof(link_, _filterLocBd), 0},
	{(uint16_t)offsetof(link_, _cacheBd), 0},
	{(uint16_t)offsetof(link_, _ct), 0},
	{(uint16_t)offsetof(link_, _hitBox), 0},
	{(uint16_t)offsetof(link_, holder), 0},
	{(uint16_t)offsetof(link_, focusRect), 1},
	{(uint16_t)offsetof(link_, contextMenu), 1},
	{(uint16_t)offsetof(link_, accessibilityImplementation), 0},
	{(uint16_t)offsetof(link_, _children), 0},
	{(uint16_t)offsetof(link_, _outline), 0},
	{(uint16_t)offsetof(link_, _still), 0},
	{(uint16_t)offsetof(link_, hitArea), 0},
	{(uint16_t)offsetof(link_, _soundTransform), 0},
	{(uint16_t)offsetof(link_, _graphics), 0},
	{(uint16_t)offsetof(link_, _dropTarget), 0},
	{(uint16_t)offsetof(link_, _swfShow), 1},
	{(uint16_t)offsetof(link_, _swfDraw), 1},
	{(uint16_t)offsetof(link_, _labelNames), 0},
	{(uint16_t)offsetof(link_, _labelFrames), 0},
	{(uint16_t)offsetof(link_, _labelNow), 0},
	{(uint16_t)offsetof(link_, _scripts), 1},
	{(uint16_t)offsetof(link_, _sceneNames), 0},
	{(uint16_t)offsetof(link_, _swfDrop), 1},
	{(uint16_t)offsetof(link_, _swfStream), 0},
	{(uint16_t)offsetof(link_, _scenes), 0},
	{(uint16_t)offsetof(link_, _sceneFrom), 0},
	{(uint16_t)offsetof(link_, spon), 0},
	{(uint16_t)offsetof(link_, __M), 0},
};
const As3Class link__class = {
	"link", &MovieClip_class, (void *(*)(void))link__new,
	.gvt = &link__gvt,
	.gcRefs = link__gcRefs,
	.gcRefCount = 45,
};

link_ *link__new(void)
{
	if (!link__inited)
		link__static_init();
	link_ *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &link__class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	link__ctor(self);
	return self;
}

void link__ctor(link_ *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)link__frame1)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any link__frame1(link_ *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

bool link__inited;
void link__static_init(void)
{
	if (link__inited)
		return;
	link__inited = true;
	MovieClip_static_init();
}
