#include "types.h"

extern "C" {
#include "globals.h"
void func_08938830(void*, void*);
void func_088E117C(void*, void*, s32);
void func_08AC6364(void*, void*);
void func_088BF874(void*);
}
// SYMBOL: __0oBTdtv
struct L0 { void* r; ~L0() { func_08AC6364(r, this); } };
struct L1 : L0 { ~L1() { } };
struct L2 : L1 { ~L2() { } };
struct B { u8 d[0xc]; virtual ~B(); };
struct T : B { u8 pad[8]; L2 a; L2 b; L2 c; ~T(); static void operator delete(void* p) { func_08938830(D_08BF5610, p); } };
T::~T() { func_088BF874(this); }
