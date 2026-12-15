#include "types.h"

typedef struct { s32 f_0; s32 f_4; } S;
s64 func_08B350EC(s32, s32, s64, s32);

s32 func_08B1C91C(S *a0, s32 a1, s32 a2) {
    return func_08B350EC(a0->f_4, a1, a1, a2);
}
