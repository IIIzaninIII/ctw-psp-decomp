#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);

}
// SYMBOL: __0oBTdtv
struct V { u8 d[0xa0]; virtual ~V(); };
struct B { virtual ~B(); };
struct T : B { u32 a; V* m; ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { if (m != 0) delete m; }
