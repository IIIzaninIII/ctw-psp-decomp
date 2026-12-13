#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_088E117C(void*, void*, s32);
void func_08AC6364(void*, void*);
void func_089F77F4(void*, s32);
void func_08A101F4(void*, s32);
void func_08A7E588(void*, s32); void func_08A7E604(void*, s32);
}
// SYMBOL: __0oBTdtv
struct L0 { void* r; ~L0() { func_08AC6364(r, this); } };
struct L1 : L0 { ~L1() { } };
struct L2 : L1 { ~L2() { } };
struct L3 : L2 { ~L3() { } };
struct H { s32 id; bool ok() { return id != 0xffff && id != -1; } ~H() { if (ok()) func_089F77F4(D_08C109E0, id); } };
struct M { u32 x; ~M() { func_08A101F4(this, 0); } };
struct U : M { virtual ~U() { } };
struct B { u32 x; virtual ~B(); };
struct B2 : B { virtual ~B2() { } };
struct X1 { u32 d[3]; ~X1(); };
struct X2 { u32 d[2]; ~X2(); };
struct T : B2 { u8 pad[0x84 - 8]; X1 a; X2 b; ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { void* s = (u8*)&D_08C11258 + 8; func_08A7E588(s, 1); func_08A7E604(s, 1); }
