#include "types.h"

s32 func_08B11420(void* p);
void func_08903EDC(void* p, void* s, s32 n);
void func_08903BB8(void* p, void* s) { func_08903EDC(p, s, func_08B11420(p)); }
