#include "types.h"

extern "C" {
#include "globals.h"
void func_0893834C(void*);
void func_08B10F98(void*, s32, u32);
}
// SYMBOL: __0oBTdtv
struct T { u8 d[0x404]; virtual ~T(); static void operator delete(void* p) { func_0893834C(p); } };
T::~T() { func_08B10F98(this, 0, 0x200); }
