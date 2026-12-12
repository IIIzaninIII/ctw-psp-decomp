#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_088B7B94;

void func_088B7B94(S_088B7B94* p, s32 m) {
    p->f &= ~m;
}
