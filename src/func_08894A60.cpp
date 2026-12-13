#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_08938830(void*, void*);
void func_088E117C(void*, void*, s32);
void func_08AC6364(void*, void*);
void func_08A101F4(void*, s32);
void func_089DB624(void*, void*);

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
struct T : BC { u8 pad[8]; L2 a; u8 pad2[0xc]; L2 b; L2 c; L2 d; ~T(); static void operator delete(void* p) { func_08938830(D_08BF5610, p); } };
T::~T() { }
