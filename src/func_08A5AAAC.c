#include "types.h"

void func_08A5AAAC(s32* p, s32 v) { s32 i; if (v == p[0]) { p[0] = 0; } for (i = 0; i < 8; i++) { if (p[i + 1] == v) { p[i + 1] = 0; } } }
