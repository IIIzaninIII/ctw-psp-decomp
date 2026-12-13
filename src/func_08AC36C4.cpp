#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_088E117C(void*, void*, s32);
void func_08AC6364(void*, void*);
void func_08AC63F0(void*, void*);
}
// SYMBOL: __0oBTdtv
struct L0 { void* r; ~L0() { func_08AC6364(r, this); } };
struct L1 : L0 { ~L1() { } };
struct L2 : L1 { ~L2() { } };
struct X { u8 pad[0xaf]; s8 f; };
struct T : L2 { ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { X* o = *(X**)r; if (o != 0) o->f |= 4; func_08AC63F0(this, 0); }
