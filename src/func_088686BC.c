#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_088686BC;

void func_088686BC(S_088686BC* p, s32 m) {
    p->f &= ~m;
}
