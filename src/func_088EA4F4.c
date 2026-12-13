#include "types.h"

s32 func_08B11420(void* s);
void func_088EA404(void* p, s32 a, void* s, s32 n);
void func_088EA4F4(void* p, s32 a, void* s) { func_088EA404(p, a, s, func_08B11420(s)); }
