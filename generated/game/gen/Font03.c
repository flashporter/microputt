/* Font03.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef Font03_gcRefs[] = {
	{(uint16_t)offsetof(Font03, _dyn), 0},
	{(uint16_t)offsetof(Font03, fontName), 0},
	{(uint16_t)offsetof(Font03, fontStyle), 0},
	{(uint16_t)offsetof(Font03, fontType), 0},
};
const As3Class Font03_class = {
	"Font03", &Font_class, (void *(*)(void))Font03_new,
	.gcRefs = Font03_gcRefs,
	.gcRefCount = 4,
};

Font03 *Font03_new(void)
{
	if (!Font03_inited)
		Font03_static_init();
	Font03 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Font03_class;
	Font_fields((Font *)self);
	Font03_ctor(self);
	return self;
}

void Font03_ctor(Font03 *self)
{
	SUPER(Font_ctor((Font *)self));
	/* embedded font _assets/45_Font03_Segoe Print.ttf */
}

bool Font03_inited;
void Font03_static_init(void)
{
	if (Font03_inited)
		return;
	Font03_inited = true;
	Font_static_init();
}
