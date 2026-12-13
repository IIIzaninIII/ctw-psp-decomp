#include "types.h"

extern "C" {
#include "globals.h"
s32 func_08B11420(void*);
void func_0890CD74(void** a, s32* n) { if (*a == 0) { *a = D_08B42818; *n = 0; } else if (*n == -1) *n = func_08B11420(*a) + 1; }
}
