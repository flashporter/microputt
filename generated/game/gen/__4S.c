/* §_-3b§/§_-4S§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef __4S_gcRefs[] = {
	{(uint16_t)offsetof(__4S, __i), 0},
};
const As3Class __4S_class = {
	"__4S", NULL, NULL,
	.gcRefs = __4S_gcRefs,
	.gcRefCount = 1,
	.qualified = "__3b::__4S",
};

__4S *__4S_new(Number param1, uint32_t param2)
{
	__4S *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__4S_class;
	self->__29 = NAN;
	self->__5q = NAN;
	__4S_ctor(self, param1, param2);
	return self;
}

void __4S_ctor(__4S *self, Number param1, uint32_t param2)
{
	/* super() */ (void)0;
	self->__5q = 0;
	__4S___3z((__4S *)self, param1, param2);
}

void __4S___4c(__4S *self)
{
	uint32_t _loc1_ = 0;
	AS3_SELF(self);
	_loc1_ = AS3_UINT(AS3_INT((2147483647 * Math_random())));
	self->__29 = (AS3_INT(self->__29) ^ ((int32_t)(_loc1_) ^ AS3_INT(self->__5q)));
	self->__5q = (Number)(_loc1_);
}

void __4S_set_value(__4S *self, Number param1)
{
	AS3_SELF(self);
	__4S___3z((__4S *)self, param1, 0);
}

const char *__4S_toString(__4S *self)
{
	const char *_loc1_ = NULL;
	As3StrOwn _loc1__own = {0};
	AS3_SELF(self);
	_loc1_ = as3_fromCharCode((AS3_INT(self->__29) ^ AS3_INT(self->__5q)));
	if (self->__i != NULL) {
		_loc1_ = AS3_CAT_OWN(&_loc1__own, _loc1_, __4S_toString((__4S *)self->__i));
	}
	return _loc1_;
	return NULL;
}

void __4S___3z(__4S *self, Number param1, uint32_t param2)
{
	const char *_loc3_ = NULL;
	__4S *_t1;
	__4S *_t2;
	AS3_SELF(self);
	_loc3_ = as3_num_toString(param1, 10);
	_t1 = self, AS3_NN(__4S *, _t1)->__29 = (AS3_INT(as3_str_charCodeAt(AS3_NN(const char *, _loc3_), (Number)(param2++))) ^ AS3_INT(self->__5q));
	if ((int64_t)param2 < (int64_t)(as3_strlen(AS3_NN(const char *, _loc3_)))) {
		_t2 = self, AS3_STORE_FIELD(__4S *, AS3_NN(__4S *, _t2), AS3_NN(__4S *, _t2)->__i, __4S_new(param1, param2));
	} else {
		AS3_STORE_FIELD(__4S *, self, self->__i, NULL);
	}
	__4S___4c((__4S *)self);
}

Number __4S_get_value(__4S *self)
{
	AS3_SELF(self);
	return as3_str_num(__4S_toString((__4S *)self));
	return NAN;
}

void __4S_native(__4S *self, Number param1)
{
	AS3_SELF(self);
	__4S_set_value(self, (__4S_get_value(self) + param1));
}

void __4S_static_init(void)
{
}
