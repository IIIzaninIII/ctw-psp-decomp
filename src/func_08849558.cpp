#include "types.h"

extern "C" s32 func_08849BF8(void* p, s32 i);
extern "C" s32 func_08849558(void* p) { for (s32 i = 0; i < 3; i++) { if (func_08849BF8(p, i) != 0) return i; } return 3; }
