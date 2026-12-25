/* §_-3b§/§_-1c§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

static const As3GcRef __1c_gcRefs[] = {
	{(uint16_t)offsetof(__1c, __31), 1},
};
const As3Class __1c_class = {
	"__1c", NULL, (void *(*)(void))__1c_new,
	.gcRefs = __1c_gcRefs,
	.gcRefCount = 1,
	.qualified = "__3b::__1c",
};

__1c *__1c_new(void)
{
	__1c *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__1c_class;
	AS3_STORE_WB_ANY(self->__31, ANY_NULL);
	__1c_ctor(self);
	return self;
}

void __1c_ctor(__1c *self)
{
	/* super() */ (void)0;
	AS3_STORE_WB_ANY(self->__31, any_obj(Dict_new()));
}

void __1c_in_(__1c *self, const char *param1, Any param2)
{
	Any _loc3_ = ANY_NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	_loc3_ = any_obj(NULL);
	if (any_eq(dyn_index_in(&__1c_class, self->__31, any_str(param1)), ANY_UNDEF)) {
		return;
	}
	for (_o1 = dyn_index_in(&__1c_class, self->__31, any_str(param1)), _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc3_ = List_get(_l1, _i1);
		dyn_call_index_in(&__1c_class, dyn_index_in(&__1c_class, self->__31, any_str(param1)), _loc3_, 1, (Any[]){param2});
	}
}

void __1c_removeEventListener(__1c *self, const char *param1, Any param2)
{
	Any _loc3_ = ANY_NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	_loc3_ = any_obj(NULL);
	if (any_eq(dyn_index_in(&__1c_class, self->__31, any_str(param1)), ANY_UNDEF)) {
		dyn_index_set_in(&__1c_class, self->__31, any_str(param1), any_obj(List_new()));
		return;
	}
	for (_o1 = dyn_index_in(&__1c_class, self->__31, any_str(param1)), _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc3_ = List_get(_l1, _i1);
		if (any_eq(dyn_index_in(&__1c_class, dyn_index_in(&__1c_class, self->__31, any_str(param1)), _loc3_), param2)) {
			dyn_callv_site(&_dx1, &__1c_class, dyn_index_in(&__1c_class, self->__31, any_str(param1)), "splice", 2, (Any[]){any_num(any_to_num(_loc3_)), any_num(1)});
		}
	}
}

void __1c_addEventListener(__1c *self, const char *param1, Any param2)
{
	AS3_SELF(self);
	__1c_removeEventListener((__1c *)self, param1, param2);
	dyn_callv_site(&_dx2, &__1c_class, dyn_index_in(&__1c_class, self->__31, any_str(param1)), "push", 1, (Any[]){param2});
}

void __1c_static_init(void)
{
}
