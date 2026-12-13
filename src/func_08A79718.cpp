#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_088E117C(void*, void*, s32);
void func_08AC6364(void*, void*);
void func_089DB624(void*, void*);
void func_08AC63F0(void*, void*);
void func_08A798D4(void*);
}
// SYMBOL: __0oBTdtv
struct FL { void* h; u16 n; };
struct L0 { void* r; ~L0() { func_08AC6364(r, this); } };
struct L1 : L0 { ~L1() { } };
struct L2 : L1 { ~L2() { } };
struct L3 : L2 { ~L3() { } };
struct B { u32 x; virtual ~B(); };
struct E { u32 d; ~E(); };
struct T : B { u32 f8; u8 pad[0x8c - 0xc]; E arr[0xc]; L2 h; ~T(); bool has() { if (f8 == 0) return false; return true; } static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { func_08A798D4(this); if (has()) func_089DB624(D_08C16EA8, this); }
