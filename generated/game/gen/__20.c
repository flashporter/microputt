/* §_-2p§/§_-20§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef __20_gcRefs[] = {
	{(uint16_t)offsetof(__20, _dyn), 0},
	{(uint16_t)offsetof(__20, fontName), 0},
	{(uint16_t)offsetof(__20, fontStyle), 0},
	{(uint16_t)offsetof(__20, fontType), 0},
};
const As3Class __20_class = {
	"__20", &Font_class, (void *(*)(void))__20_new,
	.gcRefs = __20_gcRefs,
	.gcRefCount = 4,
	.qualified = "__2p::__20",
};

__20 *__20_new(void)
{
	if (!__20_inited)
		__20_static_init();
	__20 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__20_class;
	Font_fields((Font *)self);
	__20_ctor(self);
	return self;
}

void __20_ctor(__20 *self)
{
	SUPER(Font_ctor((Font *)self));
	/* embedded font _assets/48_§_-2p§.§_-20§_Arial Black.ttf */
}

bool __20_inited;
void __20_static_init(void)
{
	if (__20_inited)
		return;
	__20_inited = true;
	Font_static_init();
}
