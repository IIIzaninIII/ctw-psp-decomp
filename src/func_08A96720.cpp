#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_08938830(void*, void*);
void func_088E117C(void*, void*, s32);
void func_08AC6364(void*, void*);
void func_08A101F4(void*, s32);
void func_089DB624(void*, void*);
void func_08A9692C(void*);
}
// SYMBOL: __0oBTdtv
struct L0 { void* r; ~L0() { func_08AC6364(r, this); } };
struct L1 : L0 { ~L1() { } };
struct L2 : L1 { ~L2() { } };
struct L3 : L2 { ~L3() { } };
struct M { u32 x; ~M() { func_08A101F4(this, 0); } };
struct U : M { virtual ~U() { } };
struct B4 { u32 x; virtual ~B4(); };
struct B2 : B4 { virtual ~B2() { } };
struct BC { u8 d[0xc]; virtual ~BC(); };
struct BA { u8 d[0xa0]; virtual ~BA(); };
struct Y { u8 pad[0xc]; L2 h; ~Y() { } };
struct E { void* p; u32 x[3]; };
struct T { u8 pad[0xc]; void* mc; u8 pad1[8]; E e[0x14]; u8 pad2[0x480 - 0x158]; void* m480; u8 pad3[0x1c]; void* m4a0; virtual ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { func_08A9692C(this); if (mc != 0) { func_088E117C(D_08C10978, mc, 0); mc = 0; } for (u32 i = 0; i < 0x14; i++) { if (e[i].p != 0) { func_088E117C(D_08C10978, e[i].p, 0); e[i].p = 0; } } if (m480 != 0) { func_088E117C(D_08C10978, m480, 0); m480 = 0; } if (m4a0 != 0) { func_088E117C(D_08C10978, m4a0, 0); m4a0 = 0; } }
