#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_088E117C(void*, void*, s32);
void func_08AC6364(void*, void*);
void func_089DB624(void*, void*);
void func_08AC63F0(void*, void*);

}
// SYMBOL: __0oBTdtv
struct FL { void* h; u16 n; };
struct L0 { void* r; ~L0() { func_08AC6364(r, this); } };
struct L1 : L0 { ~L1() { } };
struct L2 : L1 { ~L2() { } };
struct L3 : L2 { ~L3() { } };
struct B { u32 x; virtual ~B(); };
struct X { u8 pad[0xaf]; s8 f; };
struct Hd : L2 { ~Hd() { X* o = *(X**)r; if (o != 0) o->f |= 4; func_08AC63F0(this, 0); } };
struct B0 { u8 d[0xc]; virtual ~B0() { } };
struct C : B0 { virtual ~C() { } };
struct T : C { u32 p; L2 h; ~T(); static void operator delete(void* p) { *(void**)p = *(void**)&D_08C10960; u16 c = ((FL*)&D_08C10960)->n; *(void**)&D_08C10960 = p; ((FL*)&D_08C10960)->n = c + 1; } };
T::~T() { X* o = *(X**)h.r; if (o != 0) o->f |= 4; func_08AC63F0(&h, 0); }
