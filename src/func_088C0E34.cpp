#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_08938830(void*, void*);
void func_08AC6364(void*, void*);
void func_0884E570(void*, void*);
}
// SYMBOL: __0oBTdtv
struct FL { void* h; u16 n; };
struct L0 { void* r; ~L0() { func_08AC6364(r, this); } };
struct L1 : L0 { ~L1() { } };
struct L2 : L1 { ~L2() { } };
struct B4 { u32 x; virtual ~B4(); };
struct BC { u8 d[0xc]; virtual ~BC(); };
struct X { u8 pad[0xaf]; s8 f; };
struct T : B4 { u8 pad[0x9c]; L2 a; L2 b; u8 pad2[8]; L2 c; ~T(); static void operator delete(void* p) { FL* f = (FL*)(D_08C10C58 + 0x28); *(void**)p = f->h; u16 c = f->n; f->h = p; f->n = c + 1; } };
T::~T() { (*(s16*)&D_08B54608)--; X* o = *(X**)a.r; if (o != 0) o->f |= 4; X* o2 = *(X**)b.r; if (o2 != 0) o2->f |= 4; func_0884E570(((u8*)&D_08C0D938), this); }
