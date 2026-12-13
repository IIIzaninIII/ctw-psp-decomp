#include "types.h"

extern "C" {
#include "globals.h"
void func_08938830(void*, void*);
void func_088E117C(void*, void*, s32);
void func_08AC6364(void*, void*);

}
// SYMBOL: __0oBTdtv
struct L0 { void* r; ~L0() { func_08AC6364(r, this); } };
struct L1 : L0 { ~L1() { } };
struct L2 : L1 { ~L2() { } };
struct FL { void* h; u16 n; };
struct B { u8 d[0x48]; virtual ~B(); };
struct T : B { void* m; ~T(); static void operator delete(void* p) { *(void**)p = D_08C181B0; u16 c = ((FL*)&D_08C181B0)->n; D_08C181B0 = p; ((FL*)&D_08C181B0)->n = c + 1; } };
T::~T() { if (m != 0) { func_08938830(D_08C11110, m); m = 0; } }
