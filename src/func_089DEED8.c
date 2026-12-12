#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_089DEED8;

void func_089DEED8(S_089DEED8* p, s32 m) {
    p->f &= ~m;
}
