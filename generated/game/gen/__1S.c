/* §_-3b§/§_-1S§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

typedef struct __1S_$static_static_env __1S_$static_static_env;
struct __1S_$static_static_env {
	void *up;
};
static void __1S_fn1(__1S_$static_static_env *_penv, Any param1);
static Any __1S_fn1_thunk(void *_penv, int argc, const Any *argv);
static void __1S_fn2(__1S_$static_static_env *_penv, Any param1);
static Any __1S_fn2_thunk(void *_penv, int argc, const Any *argv);

__0P *__1S__inventory;
const char *__1S___2V = "StoreShow";
const char *__1S___39 = "StoreHide";
const char *__1S___2Z = "ItemOwned";
const char *__1S_true_ = "ItemNew";
const char *__1S_if_ = "StoreItems";
const char *__1S___4C = "Error";
const char *__1S_IO_ERROR = "IOError";
const char *__1S___50 = "NoUser";

const As3Class __1S_class = {
	"__1S", NULL, (void *(*)(void))__1S_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "__3b::__1S",
};

__1S *__1S_new(void)
{
	if (!__1S_inited)
		__1S_static_init();
	__1S *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__1S_class;
	__1S_ctor(self);
	return self;
}

void __1S_ctor(__1S *self)
{
	/* super() */ (void)0;
}

void __1S_in_(const char *param1, Any param2)
{
	(__0Z_inited ? (void)0 : __0Z_static_init()), __0Z_in_(param1, param2);
}

void __1S_removeEventListener(const char *param1, Any param2)
{
	(__0Z_inited ? (void)0 : __0Z_static_init()), __0Z_removeEventListener(param1, param2);
}

void __1S_addEventListener(const char *param1, Any param2)
{
	(__0Z_inited ? (void)0 : __0Z_static_init()), __0Z_addEventListener(param1, param2);
}

void __1S___4x(void)
{
	(__b_inited ? (void)0 : __b_static_init()), __b_send("coins_getStoreItems", any_obj(NULL), any_obj(NULL), any_obj(NULL));
}

__0P *__1S_get___t(void)
{
	return __1S__inventory;
	return NULL;
}

void __1S___1b(Any param1)
{
	(__b_inited ? (void)0 : __b_static_init()), __b___2r(NULL);
	(__b_inited ? (void)0 : __b_static_init()), __b_send("coins_showStore", any_obj(Dict_of(1, "options", param1)), any_obj(NULL), any_obj(NULL));
}

void __1S___3J(Any param1)
{
	if (!(any_to_bool(param1)) || !as3_streq(any_typeof(dyn_get_site(&_dx1, NULL, param1, "item")), "string")) {
		As3_traceOn ? as3_trace("ERROR: showItem call must pass an Object with an item key") : (void)0;
		return;
	}
	(__b_inited ? (void)0 : __b_static_init()), __b___2r(NULL);
	(__b_inited ? (void)0 : __b_static_init()), __b_send("coins_showItem", any_obj(Dict_of(1, "options", param1)), any_obj(NULL), any_obj(NULL));
}

const char *__1S_implements(void)
{
	return ((__b_inited ? (void)0 : __b_static_init()), __b_implements());
	return NULL;
}

void __1S__get(Any param1)
{
	if (!(any_to_bool(param1)) || !as3_streq(any_typeof(dyn_get_site(&_dx2, NULL, param1, "item")), "string")) {
		As3_traceOn ? as3_trace("ERROR: showVideo call must pass an Object with an item key") : (void)0;
		return;
	}
	(__b_inited ? (void)0 : __b_static_init()), __b___2r(NULL);
	(__b_inited ? (void)0 : __b_static_init()), __b_send("coins_showVideo", any_obj(Dict_of(1, "options", param1)), any_obj(NULL), any_obj(NULL));
}

bool __1S_inited;
/* the statements written in the class body (outside any function) */
static void __1S_static_block(void)
{
	__1S_$static_static_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	(__0Z_inited ? (void)0 : __0Z_static_init()), __0Z_addEventListener((*((__0Z_inited ? (void)0 : __0Z_static_init()), &__0Z___L)), any_fn4(_env, (void *)__1S_fn1, __1S_fn1_thunk, 1));
	(__0Z_inited ? (void)0 : __0Z_static_init()), __0Z_addEventListener((*((__0Z_inited ? (void)0 : __0Z_static_init()), &__0Z_case_)), any_fn4(_env, (void *)__1S_fn2, __1S_fn2_thunk, 1));
}

void __1S_static_init(void)
{
	if (__1S_inited)
		return;
	__1S_inited = true;
	__1S_static_block();
}

static void __1S_fn1(__1S_$static_static_env *_penv, Any param1)
{
	(void)_penv;
	__1S__inventory = __0P_new();
}

static Any __1S_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	__1S_fn1(_penv, (argc > 0 ? argv[0] : ANY_UNDEF));
	return ANY_UNDEF;
}

static void __1S_fn2(__1S_$static_static_env *_penv, Any param1)
{
	(void)_penv;
	__1S__inventory = NULL;
}

static Any __1S_fn2_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	__1S_fn2(_penv, (argc > 0 ? argv[0] : ANY_UNDEF));
	return ANY_UNDEF;
}

