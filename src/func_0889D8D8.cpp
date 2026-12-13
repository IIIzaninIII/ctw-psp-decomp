#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_08938830(void*, void*);
void func_088E117C(void*, void*, s32);
void func_08AC6364(void*, void*);
void func_08A101F4(void*, s32);
void func_089DB624(void*, void*);
void func_0889DF28(void*);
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
struct T : BA { u8 pad[0x10]; BA* v[6]; u8 pad2[0x24]; void* a[6]; void* b[6]; ~T(); static void operator delete(void* p) { func_08938830(D_08C109B8, p); } };
T::~T() { func_0889DF28(this); for (u32 i = 0; i < 6; i++) { delete v[i]; if (a[i] != 0) { func_088E117C(D_08C10978, a[i], 1); a[i] = 0; } if (b[i] != 0) { func_088E117C(D_08C10978, b[i], 1); b[i] = 0; } } }
