#include "types.h"

s32 func_0887A070(u8* p, s32 i, s32 j) { u32 b = i * 0x8c + j; s32 s = b & 7; return (p[b >> 3] & (1 << s)) != 0; }
