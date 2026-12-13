#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_08938830(void*, void*);
void func_08AC6364(void*, void*);
void func_08AC63F0(void*, void*);
void func_0882B1D8(void*);
}
// SYMBOL: __0oBTdtv
struct FL { void* h; u16 n; };
struct L0 { void* r; ~L0() { func_08AC6364(r, this); } };
struct L1 : L0 { ~L1() { } };
struct L2 : L1 { ~L2() { } };
struct L3 : L2 { ~L3() { } };
struct T : L2 { L2 a; L2 b; L2 c; ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { func_0882B1D8(this); }
