#include "types.h"

typedef struct { u32 s0; u32 s1; u32 s2; } S_089FE844;

typedef struct { u8 pad0[0x3C]; u32 d0; u32 d1; u32 d2; } T_089FE844;

void func_089FE844(T_089FE844* o, S_089FE844* p) {
    o->d0 = p->s0;
    o->d1 = p->s1;
    o->d2 = p->s2;
}
