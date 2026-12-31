/* §_-3b§/§_-2d§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */

static const GameVT __2d_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef __2d_gcRefs[] = {
	{(uint16_t)offsetof(__2d, _listeners), 1},
	{(uint16_t)offsetof(__2d, _dispatchTarget), 1},
	{(uint16_t)offsetof(__2d, __F), 1},
	{(uint16_t)offsetof(__2d, __3), 0},
	{(uint16_t)offsetof(__2d, error), 0},
	{(uint16_t)offsetof(__2d, data), 1},
	{(uint16_t)offsetof(__2d, __3R), 0},
	{(uint16_t)offsetof(__2d, key), 0},
};
const As3Class __2d_class = {
	"__2d", &EventDispatcher_class, NULL,
	.gvt = &__2d_gvt,
	.gcRefs = __2d_gcRefs,
	.gcRefCount = 8,
	.qualified = "__3b::__2d",
};

__2d *__2d_new(const char *param1, Any param2)
{
	if (!__2d_inited)
		__2d_static_init();
	__2d *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__2d_class;
	EventDispatcher_fields((EventDispatcher *)self);
	AS3_STORE_WB_ANY(self->__F, any_obj(NULL));
	AS3_STORE_FIELD(const char *, self, self->__3, NULL);
	AS3_STORE_FIELD(Event *, self, self->error, NULL);
	AS3_STORE_WB_ANY(self->data, any_obj(NULL));
	AS3_STORE_FIELD(const char *, self, self->key, NULL);
	__2d_ctor(self, param1, param2);
	return self;
}

void __2d_ctor(__2d *self, const char *param1, Any param2)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	AS3_STORE_FIELD(const char *, self, self->key, param1);
	AS3_STORE_WB_ANY(self->__F, param2);
}

void __2d_get(const char *param1, Any param2)
{
	__2d *_loc3_ = NULL;
	_loc3_ = __2d_new(param1, param2);
	__2d___R((__2d *)_loc3_);
}

void __2d_put(const char *param1, Any param2, Any param3)
{
	__2d *_loc4_ = NULL;
	_loc4_ = __2d_new(param1, param3);
	__2d___0z((__2d *)_loc4_, param2);
}

As3Bytes *__2d___0b(__2d *self, Any param1)
{
	As3Bytes *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = As3Bytes_new();
	AS3_NN(As3Bytes *, _loc2_)->objectEncoding = ObjectEncoding_AMF3;
	As3Bytes_writeObject(_loc2_, param1);
	As3Bytes_compress(_loc2_, NULL);
	return _loc2_;
	return NULL;
}

void __2d___1B(__2d *self, IOErrorEvent *param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->data, any_obj(NULL));
	AS3_STORE_FIELD(Event *, self, self->error, (Event *)param1);
	if (!any_is_null(self->__F)) {
		__2d___1j((__2d *)self);
	} else {
		V_EventDispatcher_dispatchEvent(self, (Event *)param1);
	}
	__2d_close((__2d *)self);
}

void __2d___0z(__2d *self, Any param1)
{
	AS3_SELF(self);
	__2d___5r((__2d *)self, "put", __2d___0b((__2d *)self, param1));
}

Any __2d___3P(__2d *self, As3Bytes *param1)
{
	AS3_SELF(self);
	AS3_NN(As3Bytes *, param1)->objectEncoding = ObjectEncoding_AMF3;
	As3Bytes_uncompress(param1, NULL);
	return As3Bytes_readObject(param1);
	return ANY_UNDEF;
}

void __2d___2m(__2d *self, SecurityErrorEvent *param1)
{
	const char *_t1;
	AS3_SELF(self);
	__2d___1B((__2d *)self, (_t1 = IOErrorEvent_IO_ERROR, IOErrorEvent_new(_t1, false, false, AS3_CAT("security error: ", V_Event_toString(param1)), 0)));
}

void __2d___R(__2d *self)
{
	AS3_SELF(self);
	__2d___5r((__2d *)self, "get", __2d___0b((__2d *)self, any_obj(NULL)));
}

const char *__2d_toString(__2d *self)
{
	AS3_SELF(self);
	return AS3_CAT("[MochiUserData operation=", self->__3, " key=\"", self->key, "\" data=", any_to_str(self->data), " error=\"", as3_obj_str(self->error), "\"]");
	return NULL;
}

void __2d___1j(__2d *self)
{
	AS3_SELF(self);
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			any_callv(self->__F, 1, (Any[]){any_obj(self)});
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)e;
			As3_traceOn ? as3_trace(AS3_CAT("[MochiUserData] exception during callback: ", as3_obj_str(e))) : (void)0;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
}

void __2d___5r(__2d *self, const char *volatile param1, As3Bytes *volatile param2)
{
	const char *volatile api_url = NULL;
	const char *volatile api_token = NULL;
	URLVariables *volatile args = NULL;
	URLRequest *volatile req = NULL;
	const char *volatile _operation = NULL;
	As3Bytes *volatile _data = NULL;
	__2d *_t1;
	URLRequest *_t2;
	Any _t3;
	const char *_t5;
	AS3_SELF(self);
	_operation = param1;
	_data = param2;
	AS3_STORE_FIELD(const char *, self, self->__3, _operation);
	api_url = ((__0Z_inited ? (void)0 : __0Z_static_init()), __0Z___4v());
	api_token = ((__0Z_inited ? (void)0 : __0Z_static_init()), __0Z_var_());
	if ((api_url == NULL) || (api_token == NULL)) {
		__2d___1B((__2d *)self, IOErrorEvent_new(IOErrorEvent_IO_ERROR, false, false, "not logged in", 0));
		return;
	}
	_t1 = self, AS3_STORE_FIELD(URLLoader *, AS3_NN(__2d *, _t1), AS3_NN(__2d *, _t1)->__3R, URLLoader_new(NULL));
	args = URLVariables_new(NULL);
	dyn_set_site(&_dx1, NULL, any_obj(args), "op", any_str(_operation));
	dyn_set_site(&_dx2, NULL, any_obj(args), "key", any_str(self->key));
	req = URLRequest_new(AS3_CAT(((__0Z_inited ? (void)0 : __0Z_static_init()), __0Z___4v()), "/", "MochiUserData?", URLVariables_toString((URLVariables *)args)));
	AS3_STORE_FIELD(const char *, AS3_NN(URLRequest *, req), AS3_NN(URLRequest *, req)->method, URLRequestMethod_POST);
	AS3_STORE_FIELD(const char *, AS3_NN(URLRequest *, req), AS3_NN(URLRequest *, req)->contentType, "application/x-mochi-userdata");
	_t2 = req, AS3_STORE_FIELD(As3List *, AS3_NN(URLRequest *, _t2), AS3_NN(URLRequest *, _t2)->requestHeaders, (_t3 = any_obj(URLRequestHeader_new("x-mochi-services-version", ((__b_inited ? (void)0 : __b_static_init()), __b_implements()))), LIST(_t3, any_obj(URLRequestHeader_new("x-mochi-api-token", api_token)))));
	AS3_STORE_WB_ANY(AS3_NN(URLRequest *, req)->data, any_obj(_data));
	AS3_STORE_WB(const char *, AS3_NN(URLLoader *, self->__3R)->dataFormat, URLLoaderDataFormat_BINARY);
	V_EventDispatcher_addEventListener(self->__3R, Event_COMPLETE, any_fn(self, (void *)__2d___3m), false, 0, false);
	V_EventDispatcher_addEventListener(self->__3R, IOErrorEvent_IO_ERROR, any_fn(self, (void *)__2d___1B), false, 0, false);
	V_EventDispatcher_addEventListener(self->__3R, SecurityErrorEvent_SECURITY_ERROR, any_fn(self, (void *)__2d___2m), false, 0, false);
	{
		As3Try _try4;
		bool _try4_pass = false;
		as3_try_enter(&_try4);
		if (setjmp(_try4.jb) == 0) {
			URLLoader_load((URLLoader *)self->__3R, req);
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try4.error), &SecurityError_class)) {
			SecurityError *e = AS3_ANY_TO(SecurityError *, _try4.error, &SecurityError_class);
			(void)e;
			__2d___1B((__2d *)self, (_t5 = IOErrorEvent_IO_ERROR, IOErrorEvent_new(_t5, false, false, AS3_CAT("security error: ", Error_toString((Error *)e)), 0)));
		}
		else
			_try4_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try4_pass)
			as3_throw(_try4.error);
	}
}

void __2d___3m(__2d *self, Event *volatile param1)
{
	Event *volatile event = NULL;
	__2d *_t2;
	const char *_t3;
	AS3_SELF(self);
	event = param1;
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			if (dyn_bool_site(&_dx3, NULL, AS3_NN(URLLoader *, self->__3R)->data, "length")) {
				_t2 = self, AS3_STORE_WB_ANY(AS3_NN(__2d *, _t2)->data, __2d___3P((__2d *)self, ((As3Bytes *)any_to_obj(AS3_NN(URLLoader *, self->__3R)->data))));
			} else {
				AS3_STORE_WB_ANY(self->data, any_obj(NULL));
			}
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)e;
			__2d___1B((__2d *)self, (_t3 = IOErrorEvent_IO_ERROR, IOErrorEvent_new(_t3, false, false, AS3_CAT("deserialize error: ", Error_toString((Error *)e)), 0)));
			return;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	if (!any_is_null(self->__F)) {
		__2d___1j((__2d *)self);
	} else {
		V_EventDispatcher_dispatchEvent(self, event);
	}
	__2d_close((__2d *)self);
}

void __2d_close(__2d *self)
{
	AS3_SELF(self);
	if (self->__3R != NULL) {
		V_EventDispatcher_removeEventListener(self->__3R, Event_COMPLETE, any_fn(self, (void *)__2d___3m), false);
		V_EventDispatcher_removeEventListener(self->__3R, IOErrorEvent_IO_ERROR, any_fn(self, (void *)__2d___1B), false);
		V_EventDispatcher_removeEventListener(self->__3R, SecurityErrorEvent_SECURITY_ERROR, any_fn(self, (void *)__2d___2m), false);
		URLLoader_close((URLLoader *)self->__3R);
		AS3_STORE_FIELD(URLLoader *, self, self->__3R, NULL);
	}
	AS3_STORE_FIELD(Event *, self, self->error, NULL);
	AS3_STORE_WB_ANY(self->__F, any_obj(NULL));
}

bool __2d_inited;
void __2d_static_init(void)
{
	if (__2d_inited)
		return;
	__2d_inited = true;
	EventDispatcher_static_init();
}
