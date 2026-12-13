#include "types.h"

typedef struct { u8 pad0[0x40]; u32 s0; u32 s1; u32 s2; } S_0889BC24;

typedef struct { u32 d0; u32 d1; u32 d2; } T_0889BC24;

void func_0889BC24(S_0889BC24* p, T_0889BC24* o) {
    o->d0 = p->s0;
    o->d1 = p->s1;
    o->d2 = p->s2;
}
