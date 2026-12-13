#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_08938830(void*, void*);
void func_08AC6364(void*, void*);
void func_08AC63F0(void*, void*);

}
// SYMBOL: __0oBTdtv
struct FL { void* h; u16 n; };
struct L0 { void* r; ~L0() { func_08AC6364(r, this); } };
struct L1 : L0 { ~L1() { } };
struct L2 : L1 { ~L2() { } };
struct L3 : L2 { ~L3() { } };
struct X { u8 pad[0xaf]; s8 f; };
struct B { u32 x; virtual ~B(); };
struct T : B { u8 pad[0x68]; L2 h1; L2 h2; ~T(); static void operator delete(void* p) { FL* f = (FL*)(D_08C10C58 + 0xa0); *(void**)p = f->h; u16 c = f->n; f->h = p; f->n = c + 1; } };
T::~T() { X* o = *(X**)h1.r; if (o != 0) o->f |= 4; func_08AC63F0(&h1, 0); }
