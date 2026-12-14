#include "globals.h"
s32 func_08903E24(u16* src, u8* dst) { u16* s = src; u8* d = dst; s32 n; if (s == 0) { *dst = 0; return 1; } for (n = 0; *s != 0; n++) { *d++ = *s++ & 0xFF; } *d = 0; return n + 1; }
