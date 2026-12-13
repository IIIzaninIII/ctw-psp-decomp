#include "types.h"

typedef struct { u8 pad0[0xBC]; u32 a[1]; } S_088393D8;

void func_088393D8(S_088393D8* p, s32 i, u32 v) {
    p->a[i] = v;
}
