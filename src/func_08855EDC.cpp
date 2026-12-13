#include "types.h"

extern "C" {
#include "globals.h"
void func_08938830(void*, void*);
void func_088E117C(void*, void*, s32);
void func_08AC6364(void*, void*);

}
// SYMBOL: __0oBTdtv
struct L0 { void* r; ~L0() { func_08AC6364(r, this); } };
struct L1 : L0 { ~L1() { } };
struct L2 : L1 { ~L2() { } };
struct B { u8 d[0xa0]; virtual ~B(); };
struct T : B { u8 pad[0x4c]; void* a; void* b; void* c; ~T(); static void operator delete(void* p) { func_08938830(D_08C109B8, p); } };
T::~T() { if (a != 0) func_088E117C(D_08C10978, a, 0); if (b != 0) func_088E117C(D_08C10978, b, 0); if (c != 0) func_088E117C(D_08C10978, c, 0); }
