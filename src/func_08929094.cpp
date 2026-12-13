#include "types.h"

extern "C" {
#include "globals.h"
void func_08938830(void*, void*);
void func_088E117C(void*, void*, s32);
void func_08AC6364(void*, void*);
void func_089293A0(void*); void func_08938370(void*);
}
// SYMBOL: __0oBTdtv
struct L0 { void* r; ~L0() { func_08AC6364(r, this); } };
struct L1 : L0 { ~L1() { } };
struct L2 : L1 { ~L2() { } };
struct B { u8 d[0xa0]; virtual ~B(); };
struct T : B { u8 pad[0xf8]; void* m; u8 pad2[8]; u8 f; ~T(); static void operator delete(void* p) { func_08938830(D_08C109B8, p); } };
T::~T() { func_089293A0(this); if (f != 0 && m != 0) { func_08938370(m); m = 0; } }
