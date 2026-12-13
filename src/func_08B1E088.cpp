#include "types.h"

extern "C" {
#include "globals.h"
void func_08AC6364(...);
void func_0893834C(void*);
}
// SYMBOL: __0oBTdtv
struct L0 { void* r; ~L0() { func_08AC6364(r, this); } };
struct L1 : L0 { ~L1() { } };
struct T : L1 { ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { }
