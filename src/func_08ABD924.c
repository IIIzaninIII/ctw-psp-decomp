#include "types.h"

s32 func_08ABD51C(void* p);
s32 func_08ABCBA4(void* p);
u8 func_08ABD924(void* p) { s32 r = 0; if (func_08ABD51C(p) == 0 && func_08ABCBA4(p) > 0) r = 1; return r; }
