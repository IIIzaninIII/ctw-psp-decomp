#include "types.h"

u32 func_08943C34(u32 a, u32 b) { if (a & 0x80000000) { b |= a & 0xffff0000; } return b; }
