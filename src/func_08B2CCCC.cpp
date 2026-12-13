#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_08AC6364(void*, void*);
void func_08A101F4(void*, s32);
void func_089F77F4(void*, s32);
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
struct H { s32 id; bool ok() { return id != 0xffff && id != -1; } ~H() { if (ok()) func_089F77F4(D_08C109E0, id); } };
struct W { u32 x; H h; ~W() { } };
struct M1 : B4 { virtual ~M1() { } };
struct M2 : M1 { virtual ~M2() { } };
struct Mo { u32 d[2]; ~Mo(); };
struct Q1 : B4 { virtual ~Q1() { } };
struct Q : Q1 { u8 pad[0x78]; Mo mo; L3 h; virtual ~Q() { } };
struct X { u32 d[3]; ~X(); };
struct T : B2 { u8 pad[0x78]; X x; U u; u8 pad1[0xc]; Q q; u32 p; M2 m; u8 pad2[0x80]; W w; U2 u2; ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { }
