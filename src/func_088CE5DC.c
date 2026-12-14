#include "globals.h"
void func_088CE5DC(s8* buf, s32 i, s32 step, s32 add) { s32 n = 0; do { buf[i] += add; n += step; i = (i + step) % 64; } while (n < 0x40); }
