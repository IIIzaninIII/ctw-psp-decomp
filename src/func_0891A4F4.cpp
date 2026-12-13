#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_08938830(void*, void*);
void func_088E117C(void*, void*, s32);
void func_08AC6364(void*, void*);
void func_089DB624(void*, void*);
extern u8 D_08C16EA8[];

}
// SYMBOL: __0oBTdtv
struct L0 { void* r; ~L0() { func_08AC6364(r, this); } };
struct B { u32 x; virtual ~B(); };
struct X { u32 d[2]; ~X(); };
struct T : B { u32 f8; u32 pad; X x; void* m18; void* m1c; void* m20; ~T(); bool has() { if (f8 == 0) return false; return true; } static void operator delete(void* p) { func_08938830(D_08C109B8, p); } };
T::~T() { if (has()) func_089DB624(D_08C16EA8, this); if (m1c != 0) { func_088E117C(D_08C10978, m1c, 0); m1c = 0; } if (m18 != 0) { func_088E117C(D_08C10978, m18, 0); m18 = 0; } if (m20 != 0) { func_088E117C(D_08C10978, m20, 1); m20 = 0; } }
