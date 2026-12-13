#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_088E117C(void*, void*, s32);
void func_08AC6364(void*, void*);
void func_088A1FA0(void*, void*);
}
// SYMBOL: __0oBTdtv
struct L0 { void* r; ~L0() { func_08AC6364(r, this); } };
struct L1 : L0 { ~L1() { } };
struct L2 : L1 { ~L2() { } };
struct B { u32 x; virtual ~B(); };
struct T : B { u8 pad[0x192]; u8 f; ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { if (f != 0) func_088A1FA0(D_08C1FA38, this); }
