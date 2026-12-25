/* §_-3b§/include.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

const char *include___J = "SyncRequest";
const char *include___0_ = "UpdateProperty";

static const GameVT include_gvt = {
	.Proxy_getProperty = (void *)include_getProperty,
	.Proxy_setProperty = (void *)include_setProperty,
	.Proxy_hasProperty = (void *)Proxy_hasProperty,
	.Proxy_deleteProperty = (void *)Proxy_deleteProperty,
	.Proxy_nextNameIndex = (void *)Proxy_nextNameIndex,
	.Proxy_nextName = (void *)Proxy_nextName,
};
static const As3GcRef include_gcRefs[] = {
	{(uint16_t)offsetof(include, _dyn), 0},
	{(uint16_t)offsetof(include, extends), 1},
};
const As3Class include_class = {
	"include", &Proxy_class, (void *(*)(void))include_new,
	.gvt = &include_gvt,
	.gcRefs = include_gcRefs,
	.gcRefCount = 2,
	.qualified = "__3b::include",
};

include *include_new(void)
{
	include *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &include_class;
	Proxy_fields((Proxy *)self);
	AS3_STORE_WB_ANY(self->extends, ANY_NULL);
	include_ctor(self);
	return self;
}

void include_ctor(include *self)
{
	SUPER(Proxy_ctor((Proxy *)self));
	AS3_STORE_WB_ANY(self->extends, any_obj(Dict_new()));
}

void include_setProperty(include *self, Any param1, Any param2)
{
	const char *_loc3_ = NULL;
	AS3_SELF(self);
	if (any_eq(dyn_index_in(&include_class, self->extends, param1), param2)) {
		return;
	}
	_loc3_ = any_to_str(param1);
	dyn_index_set_in(&include_class, self->extends, any_str(_loc3_), param2);
	(__b_inited ? (void)0 : __b_static_init()), __b_send("sync_propUpdate", any_obj(Dict_of(2, "name", any_str(_loc3_), "value", param2)), any_obj(NULL), any_obj(NULL));
}

Any include_getProperty(include *self, Any param1)
{
	AS3_SELF(self);
	return dyn_index_in(&include_class, self->extends, param1);
	return ANY_UNDEF;
}

void include_in_(include *self, const char *param1, Any param2)
{
	int _s1;
	const char *_t2;
	AS3_SELF(self);
	_t2 = param1;
	_s1 = as3_streq(_t2, include___J) ? 0 : as3_streq(_t2, include___0_) ? 1 : -1;
	switch (_s1) {
	case 0:
		(__b_inited ? (void)0 : __b_static_init()), __b_send("sync_syncronize", self->extends, any_obj(NULL), any_obj(NULL));
		break;
	case 1:
		dyn_index_set_in(&include_class, self->extends, dyn_get_site(&_dx2, &include_class, param2, "name"), dyn_get_site(&_dx1, &include_class, param2, "value"));
		;
	}
}

void include_static_init(void)
{
}
