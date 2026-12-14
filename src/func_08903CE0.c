#include "globals.h"
#define UTF8_LEN(n, c) do { if ((c) < 0x80) { n++; } else if ((c) < 0x800) { n += 2; } else { n += 3; } } while (0)
s32 func_08903CE0(u16* s) { s32 n = 0; for (; *s != 0; s++) { u16 c = *s; UTF8_LEN(n, c); } return n; }
