#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_08870804;

void func_08870804(S_08870804* p, s32 m) {
    p->f &= ~m;
}
