/* §_-0h§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */

int32_t __0h_a;
SoundChannel *__0h_null_;
Sound *__0h_do_;
SoundTransform *__0h___2K;
__0h *__0h___57;
int32_t __0h_set_ = 2;
As3List *__0h___1r;

const As3Class __0h_class = {
	"__0h", NULL, (void *(*)(void))__0h_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

__0h *__0h_new(void)
{
	if (!__0h_inited)
		__0h_static_init();
	__0h *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__0h_class;
	__0h_ctor(self);
	return self;
}

void __0h_ctor(__0h *self)
{
	As3List *_t1;
	int32_t _t2;
	SoundChannel *_t3;
	/* super() */ (void)0;
	__0h___2K = SoundTransform_new(1, 0);
	__0h_null_ = SoundChannel_new();
	__0h_a = 0;
	while (__0h_a <= __0h_set_) {
		_t1 = __0h___1r, _t2 = __0h_a, _t3 = SoundChannel_new(), List_set(_t1, _t2, any_obj(_t3));
		++__0h_a;
	}
	__0h___57 = self;
}

void __0h___1X(int32_t param1, Number param2)
{
	AS3_NN(SoundTransform *, __0h___2K)->volume = param2;
	dyn_set_site(&_dx1, &__0h_class, List_get(__0h___1r, param1), "soundTransform", any_obj(__0h___2K));
}

void __0h___4M(int32_t param1)
{
	dyn_callv_site(&_dx2, &__0h_class, List_get(__0h___1r, param1), "stop", 0, NULL);
}

void __0h___5k(int32_t param1, Number param2)
{
	AS3_NN(SoundTransform *, __0h___2K)->pan = param2;
	dyn_set_site(&_dx3, &__0h_class, List_get(__0h___1r, param1), "soundTransform", any_obj(__0h___2K));
}

void __0h___38(const char *param1, int32_t param2, Number param3, int32_t param4, Number param5, int32_t param6)
{
	const void *_loc7_ = NULL;
	Any _t1;
	As3List *_t2;
	int32_t _t3;
	SoundChannel *_t4;
	AS3_NN(SoundTransform *, __0h___2K)->volume = param3;
	AS3_NN(SoundTransform *, __0h___2K)->pan = param5;
	if (param6 > 0) {
		param1 = AS3_CAT(param1, as3_num_str(AS3_INT(((Math_random() * param6) + 1))));
	}
	_loc7_ = ((_t1 = any_classref(as3_getDefinitionByName(param1))), _t1.tag == ANY_T_CLASS ? any_to_classref(_t1) : NULL);
	__0h_do_ = AS3_ANY_TO(Sound *, as3_newv(_loc7_, 0, NULL), &Sound_class);
	if (param4 == (-1)) {
		param4 = 2147483647;
	}
	_t2 = __0h___1r, _t3 = param2, _t4 = Sound_play((Sound *)__0h_do_, 0, param4, __0h___2K), List_set(_t2, _t3, any_obj(_t4));
}

bool __0h_inited;
void __0h_static_init(void)
{
	if (__0h_inited)
		return;
	__0h_inited = true;
	__0h___1r = List_newLength(__0h_set_);
}
