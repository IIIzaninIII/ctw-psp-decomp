#include "types.h"

extern "C" {
#include "globals.h"
s32 func_089D22C0(void*, void*, s32, void*);
void func_089D2D8C(void*, s32, void*, void*);
void func_089D1878(void* a, void* b, void* c) { if (func_089D22C0(a, b, 1, c) == 0) func_089D2D8C(a, 0, b, c); }
}
