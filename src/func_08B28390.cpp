#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_088E117C(void*, void*, s32);
void func_08AC6364(void*, void*);
void func_08B2840C(void*);
}
// SYMBOL: __0oBTdtv
struct L0 { void* r; ~L0() { func_08AC6364(r, this); } };
struct L1 : L0 { ~L1() { } };
struct L2 : L1 { ~L2() { } };
struct Z { u32 a[2]; ~Z() { func_08B2840C(this); } };
struct Y { u8 d[0x88]; ~Y(); };
struct T { u32 a; Y y; Z z1; Z z2; ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { }
