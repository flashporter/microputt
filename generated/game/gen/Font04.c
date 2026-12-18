/* Font04.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef Font04_gcRefs[] = {
	{(uint16_t)offsetof(Font04, _dyn), 0},
	{(uint16_t)offsetof(Font04, fontName), 0},
	{(uint16_t)offsetof(Font04, fontStyle), 0},
	{(uint16_t)offsetof(Font04, fontType), 0},
};
const As3Class Font04_class = {
	"Font04", &Font_class, (void *(*)(void))Font04_new,
	.gcRefs = Font04_gcRefs,
	.gcRefCount = 4,
};

Font04 *Font04_new(void)
{
	if (!Font04_inited)
		Font04_static_init();
	Font04 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Font04_class;
	Font_fields((Font *)self);
	Font04_ctor(self);
	return self;
}

void Font04_ctor(Font04 *self)
{
	SUPER(Font_ctor((Font *)self));
	/* embedded font _assets/1_Font04_Copperplate Gothic Bold.ttf */
}

bool Font04_inited;
void Font04_static_init(void)
{
	if (Font04_inited)
		return;
	Font04_inited = true;
	Font_static_init();
}
