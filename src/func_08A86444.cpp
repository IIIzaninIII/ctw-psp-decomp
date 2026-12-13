#include "types.h"

extern "C" {
#include "globals.h"
void func_08B10F98(void*, s32, u32);
s32 func_08A86110(void*);
s32 func_08A86444(void* p, void* q, u32 n) { func_08B10F98(q, 0, n); if (p != 0) return func_08A86110(p); return 0; }
}
