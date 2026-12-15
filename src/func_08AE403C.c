#include "globals.h"
typedef struct { u8 x; u8 y; } P;
s32 func_08AE403C(u8* m, s32 k, P* p) {
    u32 i = (p->y * 100 + p->x) * (k + 1);
    u8* q = m + 4;
    u32 idx = i & 3;
    u8 byte = q[i >> 2];
    return (byte >> (idx << 1) & 3) != 0;
}
