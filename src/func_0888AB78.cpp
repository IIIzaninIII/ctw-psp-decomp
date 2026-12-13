#include "types.h"

extern "C" {
#include "globals.h"
void func_08938830(void*, void*);
void func_088E117C(void*, void*, s32);
void func_0888AC70(void*);
}
// SYMBOL: __0oBTdtv
struct B { u8 d[0xa0]; virtual ~B(); };
struct T : B { void* m; ~T(); static void operator delete(void* p) { func_08938830(D_08C109B8, p); } };
T::~T() { if (m != 0) { func_0888AC70(this); func_08938830(D_08C109B8, m); } }
