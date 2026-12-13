#include "types.h"

typedef struct { u32 s0; u32 s1; u32 s2; } S_08A62CC4;

typedef struct { u8 pad0[0x6C]; u32 d0; u32 d1; u32 d2; } T_08A62CC4;

void func_08A62CC4(T_08A62CC4* o, S_08A62CC4* p) {
    o->d0 = p->s0;
    o->d1 = p->s1;
    o->d2 = p->s2;
}
