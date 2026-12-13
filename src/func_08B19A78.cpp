#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_08A101F4(void*, s32);
}
// SYMBOL: __0oBTdtv
struct M { u32 x; ~M() { func_08A101F4(this, 0); } };
struct T : M { virtual ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { }
