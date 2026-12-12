#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_0897E854;

void func_0897E854(S_0897E854* p, s32 m) {
    p->f &= ~m;
}
