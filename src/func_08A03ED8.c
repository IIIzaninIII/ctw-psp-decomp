#include "types.h"

typedef struct { u8 pad[0xC]; s32 f_C; u8 pad2[0xC]; s32 f_1C; } S;
extern u8 D_08B46FA4[];
s32 func_08906E58(s32, void *, s32);

s32 func_08A03ED8(S *a0) {
    if (!func_08906E58(a0->f_1C, D_08B46FA4, a0->f_C)) return 5;
    return 0;
}
