#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_088E117C(void*, void*, s32);
void func_08AC6364(void*, void*);
void func_089F77F4(void*, s32);
void func_08A101F4(void*, s32);

}
// SYMBOL: __0oBTdtv
struct L0 { void* r; ~L0() { func_08AC6364(r, this); } };
struct L1 : L0 { ~L1() { } };
struct L2 : L1 { ~L2() { } };
struct L3 : L2 { ~L3() { } };
struct H { s32 id; bool ok() { return id != 0xffff && id != -1; } ~H() { if (ok()) func_089F77F4(D_08C109E0, id); } };
struct M { u32 x; ~M() { func_08A101F4(this, 0); } };
struct U : M { virtual ~U() { } };
struct B : L0 { virtual ~B() { *(u32*)r = 0; } };
struct C : B { C* next; C* prev; virtual ~C() { if (next != 0) { next->prev = prev; prev->next = next; next = 0; } } };
struct T : C { ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { }
