#include "types.h"

typedef struct { u8 pad0[0x10]; u32 a[1]; } S_08AE1A24;

void func_08AE1A24(S_08AE1A24* p, s32 i, u32 v) {
    p->a[i] = v;
}
