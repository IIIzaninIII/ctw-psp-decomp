#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_0885B238;

void func_0885B238(S_0885B238* p, s32 m) {
    p->f &= ~m;
}
