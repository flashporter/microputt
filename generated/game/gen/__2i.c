/* §class§/§_-2i§.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class __2i_class = {
	"__2i", NULL, (void *(*)(void))__2i_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "class::__2i",
};

__2i *__2i_new(void)
{
	__2i *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__2i_class;
	__2i_ctor(self);
	return self;
}

void __2i_ctor(__2i *self)
{
	/* super() */ (void)0;
}

void __2i___3U(const char *volatile param1, const char *volatile param2)
{
	const char *volatile url = NULL;
	const char *volatile window = NULL;
	URLRequest *volatile req = NULL;
	url = param1;
	window = param2;
	req = URLRequest_new(url);
	As3_traceOn ? as3_trace(AS3_CAT("gettingURL", " ", url)) : (void)0;
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			pkgfn_navigateToURL_call(req, window);
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)e;
			As3_traceOn ? as3_trace(AS3_CAT("Error: couldn't open URL", " ", AS3_NN(Error *, e)->message)) : (void)0;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
}

void __2i_static_init(void)
{
}
