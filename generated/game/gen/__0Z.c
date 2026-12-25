/* §_-3b§/§_-0Z§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

typedef struct __0Z_$static_static_env __0Z_$static_static_env;
struct __0Z_$static_static_env {
	void *up;
};
static void __0Z_fn1(__0Z_$static_static_env *_penv, Any param1);
static Any __0Z_fn1_thunk(void *_penv, int argc, const Any *argv);
static void __0Z_fn2(__0Z_$static_static_env *_penv, Any param1);
static Any __0Z_fn2_thunk(void *_penv, int argc, const Any *argv);

const char *__0Z___L = "LoggedIn";
const char *__0Z_case_ = "LoggedOut";
const char *__0Z___3o = "LoginShow";
const char *__0Z___5B = "LoginHide";
const char *__0Z___0N = "LoginShown";
const char *__0Z___0n = "ProfileShow";
const char *__0Z___O = "ProfileHide";
const char *__0Z___3F = "PropertySaved";
const char *__0Z___47 = "WidgetLoaded";
const char *__0Z___2w = "UserInfo";
const char *__0Z___4C = "Error";
const char *__0Z_IO_ERROR = "IOError";
const char *__0Z___50 = "NoUser";
const char *__0Z___1m = "PropertiesSize";
__1c *__0Z___j;
Any __0Z__user_info = {.tag = ANY_T_NULL};

const As3Class __0Z_class = {
	"__0Z", NULL, (void *(*)(void))__0Z_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "__3b::__0Z",
};

__0Z *__0Z_new(void)
{
	if (!__0Z_inited)
		__0Z_static_init();
	__0Z *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__0Z_class;
	__0Z_ctor(self);
	return self;
}

void __0Z_ctor(__0Z *self)
{
	/* super() */ (void)0;
}

const char *__0Z_implements(void)
{
	return ((__b_inited ? (void)0 : __b_static_init()), __b_implements());
	return NULL;
}

void __0Z__true(Any param1)
{
	(__b_inited ? (void)0 : __b_static_init()), __b_send("coins_saveUserProperties", param1, any_obj(NULL), any_obj(NULL));
}

bool __0Z_get___1a(void)
{
	return !any_is_null(__0Z__user_info);
	return false;
}

void __0Z_in_(const char *param1, Any param2)
{
	__1c_in_((__1c *)__0Z___j, param1, param2);
}

void __0Z_addEventListener(const char *param1, Any param2)
{
	__1c_addEventListener((__1c *)__0Z___j, param1, param2);
}

void __0Z___5Z(void)
{
	(__b_inited ? (void)0 : __b_static_init()), __b_send("coins_getUserInfo", any_obj(NULL), any_obj(NULL), any_obj(NULL));
}

void __0Z___44(Any param1)
{
	(__b_inited ? (void)0 : __b_static_init()), __b___42(any_obj(NULL), true);
	(__b_inited ? (void)0 : __b_static_init()), __b___2r(NULL);
	(__b_inited ? (void)0 : __b_static_init()), __b_send("coins_showLoginWidget", any_obj(Dict_of(1, "options", param1)), any_obj(NULL), any_obj(NULL));
}

void __0Z_removeEventListener(const char *param1, Any param2)
{
	__1c_removeEventListener((__1c *)__0Z___j, param1, param2);
}

void __0Z___0Q(void)
{
	(__b_inited ? (void)0 : __b_static_init()), __b_send("coins_requestLogin", any_obj(NULL), any_obj(NULL), any_obj(NULL));
}

const char *__0Z___4v(void)
{
	if (!(any_to_bool(__0Z__user_info))) {
		return NULL;
	}
	return any_coerce_str(dyn_get_site(&_dx1, &__0Z_class, __0Z__user_info, "api_url"));
	return NULL;
}

void __0Z_function(void)
{
	(__b_inited ? (void)0 : __b_static_init()), __b_send("coins_hideLoginWidget", any_obj(NULL), any_obj(NULL), any_obj(NULL));
}

const char *__0Z_var_(void)
{
	if (!(any_to_bool(__0Z__user_info))) {
		return NULL;
	}
	return any_coerce_str(dyn_get_site(&_dx2, &__0Z_class, __0Z__user_info, "api_token"));
	return NULL;
}

bool __0Z_inited;
/* the statements written in the class body (outside any function) */
static void __0Z_static_block(void)
{
	__0Z_$static_static_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	__0Z_addEventListener(__0Z___L, any_fn4(_env, (void *)__0Z_fn1, __0Z_fn1_thunk, 1));
	__0Z_addEventListener(__0Z_case_, any_fn4(_env, (void *)__0Z_fn2, __0Z_fn2_thunk, 1));
}

void __0Z_static_init(void)
{
	if (__0Z_inited)
		return;
	__0Z_inited = true;
	__0Z___j = __1c_new();
	__0Z__user_info = any_obj(NULL);
	__0Z_static_block();
}

static void __0Z_fn1(__0Z_$static_static_env *_penv, Any param1)
{
	(void)_penv;
	__0Z__user_info = param1;
}

static Any __0Z_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	__0Z_fn1(_penv, (argc > 0 ? argv[0] : ANY_UNDEF));
	return ANY_UNDEF;
}

static void __0Z_fn2(__0Z_$static_static_env *_penv, Any param1)
{
	(void)_penv;
	__0Z__user_info = any_obj(NULL);
}

static Any __0Z_fn2_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	__0Z_fn2(_penv, (argc > 0 ? argv[0] : ANY_UNDEF));
	return ANY_UNDEF;
}

