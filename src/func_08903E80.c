#include "globals.h"
s32 func_08903E80(s8* src, s16* dst) { s8* s = src; s16* d = dst; s32 n; if (s == 0) { *dst = 0; return 1; } for (n = 0; *s != 0; n++) { *d++ = *s++ & 0xFF; } *d = 0; return n + 1; }
