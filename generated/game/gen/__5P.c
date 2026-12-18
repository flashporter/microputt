/* §_-p§/§_-5P§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

As3List *__5P_var;
As3List *__5P_use;

const As3Class __5P_class = {
	"__5P", NULL, (void *(*)(void))__5P_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

__5P *__5P_new(void)
{
	if (!__5P_inited)
		__5P_static_init();
	__5P *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__5P_class;
	__5P_ctor(self);
	return self;
}

void __5P_ctor(__5P *self)
{
	/* super() */ (void)0;
}

const char *__5P___0X(int32_t param1, int32_t param2)
{
	const char *_loc3_ = NULL;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	Any _loc8_ = ANY_UNDEF;
	Any _loc9_ = ANY_UNDEF;
	int64_t _t1;
	int64_t _t2;
	_loc3_ = NULL;
	_loc4_ = 0;
	_loc5_ = 0;
	_loc6_ = 0;
	_loc7_ = 0;
	_loc8_ = ANY_UNDEF;
	_loc9_ = ANY_UNDEF;
	_loc3_ = "";
	_loc4_ = 0;
	_loc5_ = AS3_INT(any_to_num(dyn_get_site(&_dx1, NULL, List_get(__5P_use, ((int32_t)(uint32_t)(((int64_t)param1 - 5)) ^ 0x033B)), "length")));
	while (_loc4_ < _loc5_) {
		_loc6_ = AS3_INT(any_to_num(dyn_index_in(NULL, List_get(__5P_use, ((int32_t)(uint32_t)(((int64_t)param1 - 5)) ^ 0x033B)), any_num(_loc4_))));
		_loc4_++;
		_loc7_ = AS3_INT(any_to_num(dyn_index_in(NULL, List_get(__5P_use, ((int32_t)(uint32_t)(((int64_t)param1 - 5)) ^ 0x033B)), any_num(_loc4_))));
		_loc8_ = any_num(2654435769u);
		_loc9_ = any_num(84941944608.0);
		while (!any_eq(_loc9_, any_num(0))) {
			_loc7_ -= (_t1 = ((int64_t)((((int32_t)((uint32_t)_loc6_ << (4 & 31))) ^ (int32_t)(AS3_SHR(_loc6_, 5)))) + _loc6_), ((int32_t)(uint32_t)(_t1) ^ AS3_INT(any_to_num(any_add(_loc9_, any_num(AS3_INT(any_to_num(dyn_index_in(NULL, List_get(__5P_var, ((int32_t)(uint32_t)(((int64_t)param2 + 3)) ^ (-164))), any_num(((int32_t)(AS3_SHR(AS3_INT(any_to_num(_loc9_)), 11)) & 3)))))))))));
			_loc9_ = any_num((any_to_num(_loc9_) - any_to_num(_loc8_)));
			_loc6_ -= (_t2 = ((int64_t)((((int32_t)((uint32_t)_loc7_ << (4 & 31))) ^ (int32_t)(AS3_SHR(_loc7_, 5)))) + _loc7_), ((int32_t)(uint32_t)(_t2) ^ AS3_INT(any_to_num(any_add(_loc9_, any_num(AS3_INT(any_to_num(dyn_index_in(NULL, List_get(__5P_var, ((int32_t)(uint32_t)(((int64_t)param2 + 3)) ^ (-164))), any_num((AS3_INT(any_to_num(_loc9_)) & 3)))))))))));
		}
		_loc3_ = AS3_CAT(_loc3_, AS3_CAT(as3_fromCharCode(_loc6_), as3_fromCharCode(_loc7_)));
		_loc4_++;
	}
	if (as3_str_charCodeAt(AS3_NN(const char *, _loc3_), (Number)(((int64_t)(as3_strlen(AS3_NN(const char *, _loc3_))) - 1))) == 0) {
		_loc3_ = as3_str_substring(AS3_NN(const char *, _loc3_), 0, (Number)(((int64_t)(as3_strlen(AS3_NN(const char *, _loc3_))) - 1)));
	}
	return _loc3_;
	return NULL;
}

bool __5P_inited;
void __5P_static_init(void)
{
	if (__5P_inited)
		return;
	__5P_inited = true;
	__5P_var = LIST(any_obj(LIST(any_num(412807320), any_num((-582629387)), any_num((-1499614398)), any_num(1011617456))));
	__5P_use = LIST(any_obj(LIST(any_num(1307089001), any_num(1203078276), any_num((-1757787066)), any_num(304587740), any_num((-1973315657)), any_num(958243), any_num(1893306615), any_num(82297952))));
}
