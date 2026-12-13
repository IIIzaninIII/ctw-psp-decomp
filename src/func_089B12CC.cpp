#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_088E117C(void*, void*, s32);
void func_08AC6364(void*, void*);
void func_089B1050(void*);
}
// SYMBOL: __0oBTdtv
struct L0 { void* r; ~L0() { func_08AC6364(r, this); } };
struct L1 : L0 { ~L1() { } };
struct L2 : L1 { ~L2() { } };
struct E { u32 d[2]; ~E(); };
struct M { u8 x[8]; ~M() { func_089B1050(this); } };
struct T : M { E arr[2]; ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { }
