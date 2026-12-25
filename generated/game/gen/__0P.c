/* §_-3b§/§_-0P§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */
static As3DynSite _dx14; /* a dynamic access's site */
static As3DynSite _dx15; /* a dynamic access's site */
static As3DynSite _dx16; /* a dynamic access's site */
static As3DynSite _dx17; /* a dynamic access's site */
static As3DynSite _dx18; /* a dynamic access's site */
static As3DynSite _dx19; /* a dynamic access's site */
static As3DynSite _dx20; /* a dynamic access's site */
static As3DynSite _dx21; /* a dynamic access's site */
static As3DynSite _dx22; /* a dynamic access's site */
static As3DynSite _dx23; /* a dynamic access's site */
static As3DynSite _dx24; /* a dynamic access's site */

const char *__0P__for = "MochiConsumables";
const char *__0P___3N = " syncMaint\001";
const char *__0P___0l = "InvReady";
const char *__0P___5n = "InvWritten";
const char *__0P___4C = "Error";
const char *__0P_IO_ERROR = "IoError";
const char *__0P___5m = "InvValueError";
const char *__0P___3S = "InvNotReady";
__1c *__0P___j;

static const GameVT __0P_gvt = {
	.Proxy_getProperty = (void *)__0P_getProperty,
	.Proxy_setProperty = (void *)__0P_setProperty,
	.Proxy_hasProperty = (void *)__0P_hasProperty,
	.Proxy_deleteProperty = (void *)__0P_deleteProperty,
	.Proxy_nextNameIndex = (void *)__0P_nextNameIndex,
	.Proxy_nextName = (void *)__0P_nextName,
};
static const As3GcRef __0P_gcRefs[] = {
	{(uint16_t)offsetof(__0P, _dyn), 0},
	{(uint16_t)offsetof(__0P, __3a), 0},
	{(uint16_t)offsetof(__0P, __3k), 0},
	{(uint16_t)offsetof(__0P, switch_), 1},
	{(uint16_t)offsetof(__0P, try), 1},
};
const As3Class __0P_class = {
	"__0P", &Proxy_class, (void *(*)(void))__0P_new,
	.gvt = &__0P_gvt,
	.gcRefs = __0P_gcRefs,
	.gcRefCount = 5,
	.qualified = "__3b::__0P",
};

__0P *__0P_new(void)
{
	if (!__0P_inited)
		__0P_static_init();
	__0P *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__0P_class;
	Proxy_fields((Proxy *)self);
	self->__3B = NAN;
	AS3_STORE_WB_ANY(self->switch_, ANY_NULL);
	AS3_STORE_WB_ANY(self->try, ANY_NULL);
	self->__5D = NAN;
	__0P_ctor(self);
	return self;
}

void __0P_ctor(__0P *self)
{
	__0P *_t1;
	__0P *_t2;
	SUPER(Proxy_ctor((Proxy *)self));
	(__1S_inited ? (void)0 : __1S_static_init()), __1S_addEventListener((*((__1S_inited ? (void)0 : __1S_static_init()), &__1S___2Z)), any_fn(self, (void *)__0P___6_));
	(__1S_inited ? (void)0 : __1S_static_init()), __1S_addEventListener((*((__1S_inited ? (void)0 : __1S_static_init()), &__1S_true_)), any_fn(self, (void *)__0P___0L));
	(__0Z_inited ? (void)0 : __0Z_static_init()), __0Z_addEventListener((*((__0Z_inited ? (void)0 : __0Z_static_init()), &__0Z___L)), any_fn(self, (void *)__0P___1a));
	(__0Z_inited ? (void)0 : __0Z_static_init()), __0Z_addEventListener((*((__0Z_inited ? (void)0 : __0Z_static_init()), &__0Z_case_)), any_fn(self, (void *)__0P___5N));
	_t1 = self, AS3_STORE_WB_ANY(AS3_NN(__0P *, _t1)->try, any_obj(Dict_new()));
	self->__2S = false;
	self->__5D = 0;
	self->__3B = 0;
	_t2 = self, AS3_STORE_FIELD(Timer *, AS3_NN(__0P *, _t2), AS3_NN(__0P *, _t2)->__3a, Timer_new(1000, 0));
	V_EventDispatcher_addEventListener(self->__3a, TimerEvent_TIMER, any_fn(self, (void *)__0P_sync), false, 0, false);
	Timer_start((Timer *)self->__3a);
	if ((__0Z_inited ? (void)0 : __0Z_static_init()), __0Z_get___1a()) {
		__0P___1a((__0P *)self, any_obj(NULL));
	} else {
		__0P___5N((__0P *)self, any_obj(NULL));
	}
}

void __0P_in_(const char *param1, Any param2)
{
	__1c_in_((__1c *)__0P___j, param1, param2);
}

void __0P_removeEventListener(const char *param1, Any param2)
{
	__1c_removeEventListener((__1c *)__0P___j, param1, param2);
}

void __0P_addEventListener(const char *param1, Any param2)
{
	__1c_addEventListener((__1c *)__0P___j, param1, param2);
}

void __0P___0L(__0P *self, Any param1)
{
	AS3_SELF(self);
	if (!(any_to_bool(dyn_index_in(&__0P_class, any_obj(self), any_str(AS3_CAT(as3_any_add_str(dyn_get_site(&_dx1, &__0P_class, param1, "id"), __0P___3N))))))) {
		dyn_index_set_in(&__0P_class, any_obj(self), any_str(AS3_CAT(as3_any_add_str(dyn_get_site(&_dx2, &__0P_class, param1, "id"), __0P___3N))), any_num(0));
	}
	if (!(any_to_bool(dyn_index_in(&__0P_class, any_obj(self), dyn_get_site(&_dx3, &__0P_class, param1, "id"))))) {
		dyn_index_set_in(&__0P_class, any_obj(self), dyn_get_site(&_dx4, &__0P_class, param1, "id"), any_num(0));
	}
	dyn_index_set_in(&__0P_class, any_obj(self), any_str(AS3_CAT(as3_any_add_str(dyn_get_site(&_dx5, &__0P_class, param1, "id"), __0P___3N))), any_add(dyn_index_in(&__0P_class, any_obj(self), any_str(AS3_CAT(as3_any_add_str(dyn_get_site(&_dx5, &__0P_class, param1, "id"), __0P___3N)))), dyn_get_site(&_dx6, &__0P_class, param1, "count")));
	dyn_index_set_in(&__0P_class, any_obj(self), dyn_get_site(&_dx7, &__0P_class, param1, "id"), any_add(dyn_index_in(&__0P_class, any_obj(self), dyn_get_site(&_dx7, &__0P_class, param1, "id")), dyn_get_site(&_dx8, &__0P_class, param1, "count")));
	if (dyn_bool_site(&_dx10, &__0P_class, dyn_get_site(&_dx9, &__0P_class, param1, "privateProperties"), "consumable")) {
		if (!(any_to_bool(dyn_index_in(&__0P_class, any_obj(self), dyn_get_site(&_dx12, &__0P_class, dyn_get_site(&_dx11, &__0P_class, param1, "privateProperties"), "tag"))))) {
			dyn_index_set_in(&__0P_class, any_obj(self), dyn_get_site(&_dx14, &__0P_class, dyn_get_site(&_dx13, &__0P_class, param1, "privateProperties"), "tag"), any_num(0));
		}
		dyn_index_set_in(&__0P_class, any_obj(self), dyn_get_site(&_dx16, &__0P_class, dyn_get_site(&_dx15, &__0P_class, param1, "privateProperties"), "tag"), any_add(dyn_index_in(&__0P_class, any_obj(self), dyn_get_site(&_dx16, &__0P_class, dyn_get_site(&_dx15, &__0P_class, param1, "privateProperties"), "tag")), any_num((any_to_num(dyn_get_site(&_dx18, &__0P_class, dyn_get_site(&_dx17, &__0P_class, param1, "privateProperties"), "inc")) * any_to_num(dyn_get_site(&_dx19, &__0P_class, param1, "count"))))));
	}
}

void __0P_while(__0P *self)
{
	AS3_SELF(self);
	(__1S_inited ? (void)0 : __1S_static_init()), __1S_removeEventListener((*((__1S_inited ? (void)0 : __1S_static_init()), &__1S_true_)), any_fn(self, (void *)__0P___0L));
	(__0Z_inited ? (void)0 : __0Z_static_init()), __0Z_removeEventListener((*((__0Z_inited ? (void)0 : __0Z_static_init()), &__0Z___L)), any_fn(self, (void *)__0P___1a));
	(__0Z_inited ? (void)0 : __0Z_static_init()), __0Z_removeEventListener((*((__0Z_inited ? (void)0 : __0Z_static_init()), &__0Z_case_)), any_fn(self, (void *)__0P___5N));
}

Any __0P_getProperty(__0P *self, Any param1)
{
	AS3_SELF(self);
	if (any_is_null(self->switch_)) {
		__0P_in_(__0P___4C, any_obj(Dict_of(1, "type", any_str(__0P___3S))));
		return any_num((-1));
	}
	if (any_to_bool(dyn_index_in(&__0P_class, self->switch_, param1))) {
		return any_num(__4S_get_value(((__4S *)any_cast(dyn_index_in(&__0P_class, self->switch_, param1), &__4S_class))));
	}
	return ANY_UNDEF;
	return ANY_UNDEF;
}

void __0P___1a(__0P *self, Any param1)
{
	AS3_SELF(self);
	(__2d_inited ? (void)0 : __2d_static_init()), __2d_get(__0P__for, any_fn(self, (void *)__0P___4D));
}

bool __0P_hasProperty(__0P *self, Any param1)
{
	AS3_SELF(self);
	if (any_is_null(self->switch_)) {
		__0P_in_(__0P___4C, any_obj(Dict_of(1, "type", any_str(__0P___3S))));
		return false;
	}
	if (any_eq(dyn_index_in(&__0P_class, self->switch_, param1), ANY_UNDEF)) {
		return false;
	}
	return true;
	return false;
}

int32_t __0P_nextNameIndex(__0P *self, int32_t param1)
{
	AS3_SELF(self);
	return (((int64_t)param1 >= (int64_t)(List_length(AS3_NN(As3List *, self->__3k)))) ? 0 : (int32_t)(uint32_t)(((int64_t)param1 + 1)));
	return 0;
}

void __0P___1y(__0P *self, __2d *param1)
{
	AS3_SELF(self);
	self->__2S = false;
	if (AS3_NN(__2d *, param1)->error != NULL) {
		__0P_in_(__0P___4C, any_obj(Dict_of(2, "type", any_str(__0P_IO_ERROR), "error", any_obj(AS3_NN(__2d *, param1)->error))));
		self->__5D = (-1);
	}
	__0P_in_(__0P___5n, any_obj(Dict_new()));
}

void __0P_setProperty(__0P *self, Any param1, Any param2)
{
	__4S *_loc3_ = NULL;
	Any _t1;
	Any _t2;
	__4S *_t3;
	AS3_SELF(self);
	_loc3_ = NULL;
	if (any_is_null(self->switch_)) {
		__0P_in_(__0P___4C, any_obj(Dict_of(1, "type", any_str(__0P___3S))));
		return;
	}
	if (!(any_is_num(param2))) {
		__0P_in_(__0P___4C, any_obj(Dict_of(3, "type", any_str(__0P___5m), "error", any_str("Invalid type"), "arg", param2)));
		return;
	}
	if (any_to_bool(dyn_index_in(&__0P_class, self->switch_, param1))) {
		_loc3_ = ((__4S *)any_cast(dyn_index_in(&__0P_class, self->switch_, param1), &__4S_class));
		if (any_eq(any_num(__4S_get_value(_loc3_)), param2)) {
			return;
		}
		__4S_set_value(_loc3_, any_to_num(param2));
	} else {
		List_push(AS3_NN(As3List *, self->__3k), param1);
		_t1 = self->switch_, _t2 = param1, _t3 = __4S_new(any_to_num(param2), 0), dyn_index_set_in(&__0P_class, _t1, _t2, any_obj(_t3));
	}
	++self->__3B;
}

void __0P___6_(__0P *self, Any param1)
{
	AS3_SELF(self);
	dyn_index_set_in(&__0P_class, self->try, dyn_get_site(&_dx22, &__0P_class, param1, "id"), any_obj(Dict_of(2, "properties", dyn_get_site(&_dx20, &__0P_class, param1, "properties"), "count", dyn_get_site(&_dx21, &__0P_class, param1, "count"))));
}

void __0P_sync(__0P *self, Event *param1)
{
	const char *_loc3_ = NULL;
	Any _loc2_ = ANY_NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	Any _t2;
	const char *_t3;
	Number _t4;
	AS3_SELF(self);
	_loc3_ = NULL;
	if (self->__2S || (self->__3B == self->__5D)) {
		return;
	}
	self->__5D = self->__3B;
	_loc2_ = any_obj(Dict_new());
	for (_o1 = self->switch_, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc3_ = any_coerce_str(List_get(_l1, _i1));
		_t2 = _loc2_, _t3 = _loc3_, _t4 = __4S_get_value(((__4S *)any_cast(dyn_index_in(&__0P_class, self->switch_, any_str(_loc3_)), &__4S_class))), dyn_index_set_in(&__0P_class, _t2, any_str(_t3), any_num(_t4));
	}
	(__2d_inited ? (void)0 : __2d_static_init()), __2d_put(__0P__for, _loc2_, any_fn(self, (void *)__0P___1y));
	self->__2S = true;
}

const char *__0P_nextName(__0P *self, int32_t param1)
{
	AS3_SELF(self);
	return any_coerce_str(List_getN(self->__3k, (Number)(((int64_t)param1 - 1))));
	return NULL;
}

bool __0P_deleteProperty(__0P *self, Any param1)
{
	AS3_SELF(self);
	if (!(any_to_bool(dyn_index_in(&__0P_class, self->switch_, param1)))) {
		return false;
	}
	List_spliceDrop(AS3_NN(As3List *, self->__3k), List_indexOf(AS3_NN(As3List *, self->__3k), param1), 1, NULL);
	dyn_delete(self->switch_, param1);
	return true;
	return false;
}

void __0P___4D(__0P *self, __2d *param1)
{
	const char *_loc2_ = NULL;
	Number _loc3_ = NAN;
	__0P *_t1;
	uint32_t _i2;
	As3List *_l2;
	Any _o2;
	uint32_t _d2;
	Any _t3;
	const char *_t4;
	__4S *_t5;
	uint32_t _i6;
	As3List *_l6;
	Any _o6;
	uint32_t _d6;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = NAN;
	if (AS3_NN(__2d *, param1)->error != NULL) {
		__0P_in_(__0P___4C, any_obj(Dict_of(2, "type", any_str(__0P_IO_ERROR), "error", any_obj(AS3_NN(__2d *, param1)->error))));
		return;
	}
	AS3_STORE_WB_ANY(self->switch_, any_obj(Dict_new()));
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(__0P *, _t1), AS3_NN(__0P *, _t1)->__3k, List_new());
	if (any_to_bool(AS3_NN(__2d *, param1)->data)) {
		for (_o2 = AS3_NN(__2d *, param1)->data, _d2 = as3_dictDeletes, _l2 = any_keys(_o2), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
			if (any_key_gone(_o2, _l2, _i2, _d2)) {
				continue;
			}
			_loc2_ = any_coerce_str(List_get(_l2, _i2));
			List_push(AS3_NN(As3List *, self->__3k), any_str(_loc2_));
			_t3 = self->switch_, _t4 = _loc2_, _t5 = __4S_new(any_to_num(dyn_index_in(&__0P_class, AS3_NN(__2d *, param1)->data, any_str(_loc2_))), 0), dyn_index_set_in(&__0P_class, _t3, any_str(_t4), any_obj(_t5));
		}
	}
	for (_o6 = self->try, _d6 = as3_dictDeletes, _l6 = any_keys(_o6), _i6 = 0; _l6 != NULL && _i6 < _l6->length; _i6++) {
		if (any_key_gone(_o6, _l6, _i6, _d6)) {
			continue;
		}
		_loc2_ = any_coerce_str(List_get(_l6, _i6));
		_loc3_ = any_to_num(dyn_get_site(&_dx23, &__0P_class, dyn_index_in(&__0P_class, self->try, any_str(_loc2_)), "count"));
		if (any_to_bool(dyn_index_in(&__0P_class, self->switch_, any_str(AS3_CAT(_loc2_, __0P___3N))))) {
			_loc3_ -= any_to_num(dyn_index_in(&__0P_class, self->switch_, any_str(_loc2_)));
		}
		if (_loc3_ != 0) {
			__0P___0L((__0P *)self, any_obj(Dict_of(3, "id", any_str(_loc2_), "count", any_num(_loc3_), "properties", dyn_get_site(&_dx24, &__0P_class, dyn_index_in(&__0P_class, self->try, any_str(_loc2_)), "properties"))));
		}
	}
	__0P_in_(__0P___0l, any_obj(Dict_new()));
}

void __0P___5N(__0P *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->switch_, any_obj(NULL));
}

bool __0P_inited;
void __0P_static_init(void)
{
	if (__0P_inited)
		return;
	__0P_inited = true;
	__0P___j = __1c_new();
}
