#include "types.h"

s32 func_089B0C94(void *a0, s32 a1, s32 a2);

typedef struct { s32 f_0; u8 *f_4; } S4;
typedef struct { u8 pad[0xC]; S4 *f_C; } S0;

u8 *func_089B0B4C(S0 *a0, s32 a1, s32 a2) {
    u8 *b = a0->f_C->f_4;
    return b + func_089B0C94(a0, a1, a2) * 32;
}
