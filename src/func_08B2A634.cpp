#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_08AC6364(void*, void*);
void func_08A101F4(void*, s32);
}
// SYMBOL: __0oBTdtv
struct L0 { void* r; ~L0() { func_08AC6364(r, this); } };
struct L1 : L0 { ~L1() { } };
struct L2 : L1 { ~L2() { } };
struct L3 : L2 { ~L3() { } };
struct M { u32 x; ~M() { func_08A101F4(this, 0); } };
struct V : M { ~V() { } };
struct U : M { virtual ~U() { } };
struct U2 : V { virtual ~U2() { } };
struct U3 { u32 x; virtual ~U3() { func_08A101F4(this, 0); } };
struct B4 { u32 x; virtual ~B4(); };
struct B2 : B4 { virtual ~B2() { } };
struct P1 : B4 { virtual ~P1() { } };
struct P : P1 { u8 pad[0x6c]; U u; u8 pad2[0x1c]; U2 u2; L3 h; virtual ~P() { } };
struct E1 { u32 d[20]; ~E1(); };
struct E2 { u32 d[2]; ~E2(); };
struct T : B2 { u8 pad[0x6c]; E1 a[4]; u32 p1; E2 b[4]; u32 p2; L3 h; u8 pad2[0x30]; P p; u8 pad3[8]; U2 u; ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { }
