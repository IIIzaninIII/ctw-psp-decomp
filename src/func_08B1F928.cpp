#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_08938830(void*, void*);
void func_08AC6364(void*, void*);

}
// SYMBOL: __0oBTdtv
struct FL { void* h; u16 n; };
struct L0 { void* r; ~L0() { func_08AC6364(r, this); } };
struct L1 : L0 { ~L1() { } };
struct L2 : L1 { ~L2() { } };
struct B4 { u32 x; virtual ~B4(); };
struct BC { u8 d[0xc]; virtual ~BC(); };
struct C : BC { u8 pad[0x1c]; L2 a; L2 b; L2 c; L2 d; L2 e; virtual ~C() { } };
struct T : C { ~T(); static void operator delete(void* p) { func_08938830(D_08BF5610, p); } };
T::~T() { }
