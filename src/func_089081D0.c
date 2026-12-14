#include "globals.h"
s32 func_089081D0(u8* a, u8* b) { s32 i; for (i = 0; i < 0x20; i++) { if (i != 0 && i != 13 && *(u8*)(i + (u32)a) != *(u8*)(i + (u32)b)) return 0; } return 1; }
