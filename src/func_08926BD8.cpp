#include "types.h"

extern "C" {
#include "globals.h"
void func_08938830(void*, void*);
void func_088E117C(void*, void*, s32);
void func_08AC6364(void*, void*);
void func_08927564(void*, s32);
}
// SYMBOL: __0oBTdtv
struct L0 { void* r; ~L0() { func_08AC6364(r, this); } };
struct L1 : L0 { ~L1() { } };
struct L2 : L1 { ~L2() { } };
struct B { u8 d[0xa0]; virtual ~B(); };
struct T : B { u8 pad[0x14]; void* b; u8 pad2[0x58]; void* a; ~T(); static void operator delete(void* p) { func_08938830(D_08C109B8, p); } };
T::~T() { func_08927564(this, 1); if (a != 0) { func_088E117C(D_08C10978, a, 0); a = 0; } if (b != 0) func_08938830(D_08C109B8, b); }
