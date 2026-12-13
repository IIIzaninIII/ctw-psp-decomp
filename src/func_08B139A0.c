#include "globals.h"

s32 func_08804730(s32 a, s32 b, s32 c);
s32 func_08B139A0(s32* e, s32 a, s32 b, s32 c) { s32 r; D_08BC82C8 = 0; r = func_08804730(a, b, c); if (r == -1 && D_08BC82C8 != 0) *e = D_08BC82C8; return r; }
