#include "types.h"

extern "C" {
#include "globals.h"
void func_08B2F888(...);
void func_0893834C(void*);
}
// SYMBOL: __0oBTdtv
struct L0 { u8 x; ~L0() { func_08B2F888(this); } };
struct T : L0 { ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { }
