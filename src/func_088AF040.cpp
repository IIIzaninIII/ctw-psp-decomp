#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_08938830(void*, void*);
void func_088E117C(void*, void*, s32);
void func_08AC6364(void*, void*);
void func_08A101F4(void*, s32);
void func_089DB624(void*, void*);
void func_0884CEB4(void*, s32); void func_088B0AE4(void*);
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
struct C : B4 { u32 f8; u32 p; C* next; C* prev; virtual ~C() { if (next != 0) { next->prev = prev; prev->next = next; next = 0; } } };
struct T : C { u8 pad[0x3e]; u16 k; u8 pad2[0xc]; L2 a; L2 b; ~T(); bool has() { if (f8 == 0) return false; return true; } static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { if (has()) func_089DB624(D_08C16EA8, this); func_0884CEB4(((u8*)&D_08C0D938), k); func_088B0AE4(this); }
