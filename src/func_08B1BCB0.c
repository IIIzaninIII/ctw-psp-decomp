#include "types.h"
#include "globals.h"

void func_08B1BCB0(void** p, u32 n) { void** h = &D_08B6C990[(n - 1) >> 3]; *p = *h; *h = p; }
