#include "types.h"

s32 func_08A044C0(s8** s, s32 n) { s32 i; for (i = 0; i < n; i++) { if (s[i] == 0 || *s[i] == 0) { return 7; } } return 0; }
