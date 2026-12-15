#include "types.h"

typedef struct { u8 pad[0x54]; u8 f_54; } S;
s32 func_0899B618(s32);

s32 func_0899C6B4(s32 a0, S *a1) {
    if (a1->f_54 || func_0899B618(a0)) return 1;
    return 0;
}
