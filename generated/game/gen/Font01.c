/* Font01.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef Font01_gcRefs[] = {
	{(uint16_t)offsetof(Font01, _dyn), 0},
	{(uint16_t)offsetof(Font01, fontName), 0},
	{(uint16_t)offsetof(Font01, fontStyle), 0},
	{(uint16_t)offsetof(Font01, fontType), 0},
};
const As3Class Font01_class = {
	"Font01", &Font_class, (void *(*)(void))Font01_new,
	.gcRefs = Font01_gcRefs,
	.gcRefCount = 4,
};

Font01 *Font01_new(void)
{
	if (!Font01_inited)
		Font01_static_init();
	Font01 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Font01_class;
	Font_fields((Font *)self);
	Font01_ctor(self);
	return self;
}

void Font01_ctor(Font01 *self)
{
	SUPER(Font_ctor((Font *)self));
	/* embedded font _assets/2_Font01_Century Gothic.ttf */
}

bool Font01_inited;
void Font01_static_init(void)
{
	if (Font01_inited)
		return;
	Font01_inited = true;
	Font_static_init();
}
