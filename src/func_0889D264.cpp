#include "types.h"

extern "C" {
#include "globals.h"
void func_08938830(void*, void*);
void func_088E117C(void*, void*, s32);

}
// SYMBOL: __0oBTdtv
struct B { u8 d[0xa0]; virtual ~B(); };
struct T : B { u8 pad[0x5c]; void* m; ~T(); static void operator delete(void* p) { func_08938830(D_08C109B8, p); } };
T::~T() { if (m != 0) { func_088E117C(D_08C10978, m, 0); m = 0; } }
