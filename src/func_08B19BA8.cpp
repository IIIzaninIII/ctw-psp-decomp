#include "types.h"

extern "C" {
#include "globals.h"
void func_08A101F4(void*, s32);
void func_0893834C(void*);
}
// SYMBOL: __0oBTdtv
struct M { u8 pad[4]; ~M() { func_08A101F4(this, 0); } };
struct L1 : M { ~L1() { } };
struct T : L1 { virtual ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { }
