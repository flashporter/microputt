/* §_-3b§/§for§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

Number __3b_for____3A = NAN;
Number __3b_for____1n = NAN;
const char *__3b_for____d = "AchievementReceived";
const char *__3b_for____v = "ALIGN_TL";
const char *__3b_for____2C = "ALIGN_T";
const char *__3b_for____3G = "ALIGN_TR";
const char *__3b_for__static_ = "ALIGN_L";
const char *__3b_for____1L = "ALIGN_C";
const char *__3b_for____58 = "ALIGN_R";
const char *__3b_for____Z = "ALIGN_BL";
const char *__3b_for__with = "ALIGN_B";
const char *__3b_for____2X = "ALIGN_BR";
const char *__3b_for____1U = "ShortForm";
const char *__3b_for____5Y = "LongForm";
__1c *__3b_for____j;

const As3Class __3b_for__class = {
	"for", NULL, (void *(*)(void))__3b_for__new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "__3b::for",
};

__3b_for_ *__3b_for__new(void)
{
	if (!__3b_for__inited)
		__3b_for__static_init();
	__3b_for_ *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__3b_for__class;
	__3b_for__ctor(self);
	return self;
}

void __3b_for__ctor(__3b_for_ *self)
{
	/* super() */ (void)0;
}

void __3b_for____I(void)
{
	(__b_inited ? (void)0 : __b_static_init()), __b_send("events_clearRoundID", any_obj(NULL), any_obj(NULL), any_obj(NULL));
}

void __3b_for__addEventListener(const char *param1, Any param2)
{
	__1c_addEventListener((__1c *)__3b_for____j, param1, param2);
}

void __3b_for____05(const char *param1, Any param2)
{
	(__b_inited ? (void)0 : __b_static_init()), __b_send("events_trackEvent", any_obj(Dict_of(2, "tag", any_str(param1), "value", param2)), any_obj(NULL), any_obj(NULL));
}

void __3b_for__removeEventListener(const char *param1, Any param2)
{
	__1c_removeEventListener((__1c *)__3b_for____j, param1, param2);
}

void __3b_for____5h(const char *param1)
{
	(__b_inited ? (void)0 : __b_static_init()), __b_send("events_beginSession", any_obj(Dict_of(1, "achievementID", any_str(param1))), any_obj(NULL), any_obj(NULL));
}

void __3b_for__in_(const char *param1, Any param2)
{
	__1c_in_((__1c *)__3b_for____j, param1, param2);
}

void __3b_for__do(MovieClip *param1, Any param2)
{
	Any _loc4_ = ANY_NULL;
	Any _loc3_ = ANY_NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	_loc4_ = any_obj(NULL);
	_loc3_ = any_obj(Dict_new());
	for (_o1 = param2, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc4_ = List_get(_l1, _i1);
		dyn_index_set_in(&__3b_for__class, _loc3_, _loc4_, dyn_index_in(&__3b_for__class, param2, _loc4_));
	}
	dyn_set_site(&_dx1, &__3b_for__class, _loc3_, "clip", any_obj(param1));
	(__b_inited ? (void)0 : __b_static_init()), __b_send("events_setNotifications", _loc3_, any_obj(NULL), any_obj(NULL));
}

const char *__3b_for__implements(void)
{
	return ((__b_inited ? (void)0 : __b_static_init()), __b_implements());
	return NULL;
}

void __3b_for____0q(const char *param1)
{
	Any _t1;
	_t1 = any_obj(Dict_of(1, "tag", any_str(as3_String(param1)))), ((__b_inited ? (void)0 : __b_static_init()), __b_send("events_setRoundID", _t1, any_obj(NULL), any_obj(NULL)));
}

bool __3b_for__inited;
void __3b_for__static_init(void)
{
	if (__3b_for__inited)
		return;
	__3b_for__inited = true;
	__3b_for____j = __1c_new();
}
