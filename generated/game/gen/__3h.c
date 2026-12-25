/* §_-3b§/§_-3h§.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx25; /* a dynamic access's site */
static As3DynSite _dx26; /* a dynamic access's site */
static As3DynSite _dx27; /* a dynamic access's site */
static As3DynSite _dx28; /* a dynamic access's site */
static As3DynSite _dx29; /* a dynamic access's site */
static As3DynSite _dx30; /* a dynamic access's site */
static As3DynSite _dx31; /* a dynamic access's site */
static As3DynSite _dx32; /* a dynamic access's site */
static As3DynSite _dx33; /* a dynamic access's site */
static As3DynSite _dx34; /* a dynamic access's site */
static As3DynSite _dx35; /* a dynamic access's site */
static As3DynSite _dx36; /* a dynamic access's site */
static As3DynSite _dx37; /* a dynamic access's site */
static As3DynSite _dx38; /* a dynamic access's site */
static As3DynSite _dx39; /* a dynamic access's site */
static As3DynSite _dx40; /* a dynamic access's site */
static As3DynSite _dx41; /* a dynamic access's site */
static As3DynSite _dx42; /* a dynamic access's site */
static As3DynSite _dx43; /* a dynamic access's site */
static As3DynSite _dx44; /* a dynamic access's site */
static As3DynSite _dx45; /* a dynamic access's site */
static As3DynSite _dx46; /* a dynamic access's site */
static As3DynSite _dx47; /* a dynamic access's site */
static As3DynSite _dx48; /* a dynamic access's site */
static As3DynSite _dx49; /* a dynamic access's site */
static As3DynSite _dx50; /* a dynamic access's site */

typedef struct __3h___3l_env __3h___3l_env;
struct __3h___3l_env {
	void *up;
};
static void __3h_fn1(__3h___3l_env *_penv);
static Any __3h_fn1_thunk(void *_penv, int argc, const Any *argv);

const char *__3h_boardID;
Any __3h_set = {.tag = ANY_T_NULL};
Any __3h___3p = {.tag = ANY_T_NULL};

const As3Class __3h_class = {
	"__3h", NULL, (void *(*)(void))__3h_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "__3b::__3h",
};

__3h *__3h_new(void)
{
	__3h *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__3h_class;
	__3h_ctor(self);
	return self;
}

void __3h_ctor(__3h *self)
{
	/* super() */ (void)0;
}

void __3h___3l(Any param1)
{
	Number n = NAN;
	Any options = ANY_NULL;
	const char *_t1;
	const char *_t2;
	const char *_t3;
	__3h___3l_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	n = NAN;
	options = param1;
	if (!any_is_null(options)) {
		dyn_delete(options, any_str("clip"));
		(__b_inited ? (void)0 : __b_static_init()), __b___42(any_obj(NULL), true);
		(__b_inited ? (void)0 : __b_static_init()), __b___2r(NULL);
		if (!any_is_null(dyn_get_site(&_dx1, &__3h_class, options, "name"))) {
			if (as3_is(any_to_inst(dyn_get_site(&_dx2, &__3h_class, options, "name")), &TextField_class)) {
				if (any_to_num(dyn_get_site(&_dx5, &__3h_class, dyn_get_site(&_dx4, &__3h_class, dyn_get_site(&_dx3, &__3h_class, options, "name"), "text"), "length")) > 0) {
					dyn_set_site(&_dx8, &__3h_class, options, "name", dyn_get_site(&_dx7, &__3h_class, dyn_get_site(&_dx6, &__3h_class, options, "name"), "text"));
				}
			}
		}
		if (!any_is_null(dyn_get_site(&_dx9, &__3h_class, options, "score"))) {
			if (as3_is(any_to_inst(dyn_get_site(&_dx10, &__3h_class, options, "score")), &TextField_class)) {
				if (any_to_num(dyn_get_site(&_dx13, &__3h_class, dyn_get_site(&_dx12, &__3h_class, dyn_get_site(&_dx11, &__3h_class, options, "score"), "text"), "length")) > 0) {
					dyn_set_site(&_dx16, &__3h_class, options, "score", dyn_get_site(&_dx15, &__3h_class, dyn_get_site(&_dx14, &__3h_class, options, "score"), "text"));
				}
			} else if (as3_is(any_to_inst(dyn_get_site(&_dx17, &__3h_class, options, "score")), &__4S_class)) {
				dyn_set_site(&_dx20, &__3h_class, options, "score", dyn_get_site(&_dx19, &__3h_class, dyn_get_site(&_dx18, &__3h_class, options, "score"), "value"));
			}
			n = any_to_num(dyn_get_site(&_dx21, &__3h_class, options, "score"));
			if (isnan((Number)n)) {
				_t1 = AS3_CAT("ERROR: Submitted score '", any_to_str(dyn_get_site(&_dx22, &__3h_class, options, "score")), "' will be rejected, score is 'Not a Number'"), (As3_traceOn ? as3_trace(_t1) : (void)0);
			} else if ((n == (-INFINITY)) || (n == INFINITY)) {
				_t2 = AS3_CAT("ERROR: Submitted score '", any_to_str(dyn_get_site(&_dx23, &__3h_class, options, "score")), "' will be rejected, score is an infinite"), (As3_traceOn ? as3_trace(_t2) : (void)0);
			} else {
				if (as3_floor(n) != n) {
					_t3 = AS3_CAT("WARNING: Submitted score '", any_to_str(dyn_get_site(&_dx24, &__3h_class, options, "score")), "' will be truncated"), (As3_traceOn ? as3_trace(_t3) : (void)0);
				}
				dyn_set_site(&_dx25, &__3h_class, options, "score", any_num(n));
			}
		}
		if (!any_is_null(dyn_get_site(&_dx26, &__3h_class, options, "onDisplay"))) {
			dyn_callv_site(&_dx27, &__3h_class, options, "onDisplay", 0, NULL);
		} else if (!any_is_null(((__b_inited ? (void)0 : __b_static_init()), __b_get_clip()))) {
			if (as3_is(any_to_inst(((__b_inited ? (void)0 : __b_static_init()), __b_get_clip())), &MovieClip_class)) {
				dyn_callv_site(&_dx28, &__3h_class, ((__b_inited ? (void)0 : __b_static_init()), __b_get_clip()), "stop", 0, NULL);
			} else {
				As3_traceOn ? as3_trace("Warning: Container is not a MovieClip, cannot call default onDisplay.") : (void)0;
			}
		}
	} else {
		options = any_obj(Dict_new());
		if (as3_is(any_to_inst(((__b_inited ? (void)0 : __b_static_init()), __b_get_clip())), &MovieClip_class)) {
			dyn_callv_site(&_dx29, &__3h_class, ((__b_inited ? (void)0 : __b_static_init()), __b_get_clip()), "stop", 0, NULL);
		} else {
			As3_traceOn ? as3_trace("Warning: Container is not a MovieClip, cannot call default onDisplay.") : (void)0;
		}
	}
	if (!any_is_null(dyn_get_site(&_dx30, &__3h_class, options, "onClose"))) {
		__3h___3p = dyn_get_site(&_dx31, &__3h_class, options, "onClose");
	} else {
		__3h___3p = any_fn4(_env, (void *)__3h_fn1, __3h_fn1_thunk, 0);
	}
	if (!any_is_null(dyn_get_site(&_dx33, &__3h_class, options, "onError"))) {
		__3h_set = dyn_get_site(&_dx34, &__3h_class, options, "onError");
	} else {
		__3h_set = any_obj(NULL);
	}
	if (any_is_null(dyn_get_site(&_dx35, &__3h_class, options, "boardID"))) {
		if (__3h_boardID != NULL) {
			dyn_set_site(&_dx36, &__3h_class, options, "boardID", any_str(__3h_boardID));
		}
	}
	(__b_inited ? (void)0 : __b_static_init()), __b___G(any_coerce_str(dyn_get_site(&_dx37, &__3h_class, options, "boardID")), true);
	As3_traceOn ? as3_trace("[MochiScores] NOTE: Security Sandbox Violation errors below are normal") : (void)0;
	(__b_inited ? (void)0 : __b_static_init()), __b_send("scores_showLeaderboard", any_obj(Dict_of(1, "options", options)), any_obj(NULL), any_fn(NULL, (void *)__3h_onClose));
}

void __3h___2T(void)
{
	(__b_inited ? (void)0 : __b_static_init()), __b_send("scores_closeLeaderboard", any_obj(NULL), any_obj(NULL), any_obj(NULL));
}

void __3h___4F(Any param1, Any param2)
{
	(__b_inited ? (void)0 : __b_static_init()), __b_send("scores_getPlayerInfo", any_obj(NULL), param1, param2);
}

void __3h___51(Any param1, Any param2)
{
	(__b_inited ? (void)0 : __b_static_init()), __b_send("scores_requestList", any_obj(NULL), param1, param2);
}

Any __3h___4B(Any param1)
{
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	Any _loc5_ = ANY_NULL;
	Any _loc6_ = ANY_NULL;
	const char *_loc7_ = NULL;
	const char *_loc8_ = NULL;
	Any _loc2_ = ANY_NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	uint32_t _i2;
	As3List *_l2;
	Any _o2;
	uint32_t _d2;
	_loc3_ = NAN;
	_loc4_ = NAN;
	_loc5_ = any_obj(NULL);
	_loc6_ = any_obj(NULL);
	_loc7_ = NULL;
	_loc8_ = NULL;
	_loc2_ = any_obj(Dict_new());
	for (_o1 = param1, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc7_ = any_coerce_str(List_get(_l1, _i1));
		if (as3_streq(any_typeof(dyn_index_in(&__3h_class, param1, any_str(_loc7_))), "object")) {
			if (!any_is_null(dyn_get_site(&_dx38, &__3h_class, dyn_index_in(&__3h_class, param1, any_str(_loc7_)), "cols")) && !any_is_null(dyn_get_site(&_dx39, &__3h_class, dyn_index_in(&__3h_class, param1, any_str(_loc7_)), "rows"))) {
				dyn_index_set_in(&__3h_class, _loc2_, any_str(_loc7_), any_obj(List_new()));
				_loc5_ = dyn_index_in(&__3h_class, param1, any_str(_loc7_));
				_loc4_ = 0;
				while (_loc4_ < any_to_num(dyn_get_site(&_dx41, &__3h_class, dyn_get_site(&_dx40, &__3h_class, _loc5_, "rows"), "length"))) {
					_loc6_ = any_obj(Dict_new());
					_loc3_ = 0;
					while (_loc3_ < any_to_num(dyn_get_site(&_dx43, &__3h_class, dyn_get_site(&_dx42, &__3h_class, _loc5_, "cols"), "length"))) {
						dyn_index_set_in(&__3h_class, _loc6_, dyn_index_in(&__3h_class, dyn_get_site(&_dx45, &__3h_class, _loc5_, "cols"), any_num(_loc3_)), dyn_index_in(&__3h_class, dyn_index_in(&__3h_class, dyn_get_site(&_dx44, &__3h_class, _loc5_, "rows"), any_num(_loc4_)), any_num(_loc3_)));
						_loc3_++;
					}
					dyn_callv_site(&_dx46, &__3h_class, dyn_index_in(&__3h_class, _loc2_, any_str(_loc7_)), "push", 1, (Any[]){_loc6_});
					_loc4_++;
				}
			} else {
				dyn_index_set_in(&__3h_class, _loc2_, any_str(_loc7_), any_obj(Dict_new()));
				for (_o2 = dyn_index_in(&__3h_class, param1, any_str(_loc7_)), _d2 = as3_dictDeletes, _l2 = any_keys(_o2), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
					if (any_key_gone(_o2, _l2, _i2, _d2)) {
						continue;
					}
					_loc8_ = any_coerce_str(List_get(_l2, _i2));
					dyn_index_set_in(&__3h_class, dyn_index_in(&__3h_class, _loc2_, any_str(_loc7_)), any_str(_loc8_), dyn_index_in(&__3h_class, dyn_index_in(&__3h_class, param1, any_str(_loc7_)), any_str(_loc8_)));
				}
			}
		} else {
			dyn_index_set_in(&__3h_class, _loc2_, any_str(_loc7_), dyn_index_in(&__3h_class, param1, any_str(_loc7_)));
		}
	}
	return _loc2_;
	return ANY_NULL;
}

void __3h___4b(Number param1, const char *param2, Any param3, Any param4)
{
	const char *_t1;
	const char *_t2;
	const char *_t3;
	param1 = param1;
	if (isnan((Number)param1)) {
		_t1 = AS3_CAT("ERROR: Submitted score '", as3_num_str(param1), "' will be rejected, score is 'Not a Number'"), (As3_traceOn ? as3_trace(_t1) : (void)0);
	} else if ((param1 == (-INFINITY)) || (param1 == INFINITY)) {
		_t2 = AS3_CAT("ERROR: Submitted score '", as3_num_str(param1), "' will be rejected, score is an infinite"), (As3_traceOn ? as3_trace(_t2) : (void)0);
	} else {
		if (as3_floor(param1) != param1) {
			_t3 = AS3_CAT("WARNING: Submitted score '", as3_num_str(param1), "' will be truncated"), (As3_traceOn ? as3_trace(_t3) : (void)0);
		}
		param1 = param1;
	}
	(__b_inited ? (void)0 : __b_static_init()), __b_send("scores_submit", any_obj(Dict_of(2, "score", any_num(param1), "name", any_str(param2))), param3, param4);
}

void __3h_onClose(Any param1)
{
	if ((any_to_bool(param1) && any_eq(dyn_get_site(&_dx47, &__3h_class, param1, "error"), any_bool(true))) && any_to_bool(__3h_set)) {
		if (any_is_null(dyn_get_site(&_dx48, &__3h_class, param1, "errorCode"))) {
			dyn_set_site(&_dx49, &__3h_class, param1, "errorCode", any_str("IOError"));
		}
		any_callv(__3h_set, 1, (Any[]){dyn_get_site(&_dx50, &__3h_class, param1, "errorCode")});
		(__b_inited ? (void)0 : __b_static_init()), __b___1Y();
		return;
	}
	any_callv(__3h___3p, 0, NULL);
	(__b_inited ? (void)0 : __b_static_init()), __b___1Y();
}

void __3h___2L(const char *param1)
{
	Any _t1;
	(__b_inited ? (void)0 : __b_static_init()), __b___G(param1, true);
	__3h_boardID = param1;
	(__b_inited ? (void)0 : __b_static_init()), __b_send("scores_setBoardID", (_t1 = any_str(((__5P_inited ? (void)0 : __5P_static_init()), __5P___0X(832, (-167)))), any_obj(Dict_of(1, any_to_str(_t1), any_str(param1)))), any_obj(NULL), any_obj(NULL));
}

void __3h_static_init(void)
{
}

static void __3h_fn1(__3h___3l_env *_penv)
{
	(void)_penv;
	if (as3_is(any_to_inst(((__b_inited ? (void)0 : __b_static_init()), __b_get_clip())), &MovieClip_class)) {
		dyn_callv_site(&_dx32, &__3h_class, ((__b_inited ? (void)0 : __b_static_init()), __b_get_clip()), "play", 0, NULL);
	} else {
		As3_traceOn ? as3_trace("Warning: Container is not a MovieClip, cannot call default onClose.") : (void)0;
	}
}

static Any __3h_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	__3h_fn1(_penv);
	return ANY_UNDEF;
}

