#include "types.h"

extern "C" {
#include "globals.h"
s32 func_089D60D4(void*, s32);
void* func_089D93B8(void*, void*, u8);
void func_088B062C(void*, s32);
void* func_089D5DF4(void* p, void* q, u8 f) { if (func_089D60D4(p, 0) == 0) return 0; void* r = func_089D93B8(p, q, f); func_088B062C(r, 1); return r; }
}
