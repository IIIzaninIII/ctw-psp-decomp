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
struct B { u8 d[0xc]; virtual ~B(); };
struct Y { u8 pad[0xc]; L2 h; ~Y() { } };
struct C : B { Y y; virtual ~C() { } };
struct T : C { u8 pad[0x14]; Y y2; u8 pad3[8]; L2 h; ~T(); static void operator delete(void* p) { func_08938830(D_08BF5610, p); } };
T::~T() { }
