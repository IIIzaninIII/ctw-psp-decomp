#include "types.h"

extern "C" s32 func_08849BF8(void* p, s32 i);
extern "C" s32 func_088493D8(void* p) { for (s32 i = 0; i < 3; i++) { if (func_08849BF8(p, i) != 0) return 1; } return 0; }
