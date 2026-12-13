#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_088E117C(void*, void*, s32);
void func_08AC6364(void*, void*);
void func_08A101F4(void*, s32);
}
// SYMBOL: __0oBTdtv
struct L0 { void* r; ~L0() { func_08AC6364(r, this); } };
struct L1 : L0 { ~L1() { } };
struct L2 : L1 { ~L2() { } };
struct M { u32 x; ~M() { func_08A101F4(this, 0); } };
struct V : M { ~V() { } };
struct U : V { virtual ~U() { } };
struct X { u32 y; ~X(); };
struct T { U u; u8 pad[4]; X m; ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { }
