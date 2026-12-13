#include "types.h"

typedef struct { u8 pad0[0x78]; u32 s0; u32 s1; u32 s2; } S_089B49F4;

typedef struct { u32 d0; u32 d1; u32 d2; } T_089B49F4;

void func_089B49F4(S_089B49F4* p, T_089B49F4* o) {
    o->d0 = p->s0;
    o->d1 = p->s1;
    o->d2 = p->s2;
}
