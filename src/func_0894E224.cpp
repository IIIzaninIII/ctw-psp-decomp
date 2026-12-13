#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_088E117C(void*, void*, s32);
void func_08AC6364(void*, void*);
void func_089F77F4(void*, s32);
void func_08A101F4(void*, s32);

}
// SYMBOL: __0oBTdtv
struct L0 { void* r; ~L0() { func_08AC6364(r, this); } };
struct L1 : L0 { ~L1() { } };
struct L2 : L1 { ~L2() { } };
struct L3 : L2 { ~L3() { } };
struct H { s32 id; bool ok() { return id != 0xffff && id != -1; } ~H() { if (ok()) func_089F77F4(D_08C109E0, id); } };
struct M { u32 x; ~M() { func_08A101F4(this, 0); } };
struct U : M { virtual ~U() { } };
struct B { u8 d[0x3a4]; virtual ~B() { } };
struct X1 { u32 d[4]; ~X1(); };
struct X2 { u32 d[2]; ~X2(); };
struct T : B { u8 pad[0x438 - 0x3a8]; X1 a; X2 b; void* m; ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { if (m != 0) { func_088E117C(D_08C10978, m, 1); m = 0; } }
