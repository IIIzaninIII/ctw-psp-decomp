#include "types.h"

extern "C" {
#include "globals.h"
void func_08938830(void*, void*);
void func_088E117C(void*, void*, s32);
void func_08A3D58C(void*);
}
// SYMBOL: __0oBTdtv
struct T { u8 x; ~T(); static void operator delete(void* p) { void* pl = D_08B5BAE8; D_08B5BAF8--; func_08938830(pl, p); } };
T::~T() { func_08A3D58C(this); }
