#include "types.h"

typedef struct { u8 pad0[0x4]; u32 s0; u32 s1; u32 s2; } S_08825910;

typedef struct { u32 d0; u32 d1; u32 d2; } T_08825910;

void func_08825910(S_08825910* p, T_08825910* o) {
    o->d0 = p->s0;
    o->d1 = p->s1;
    o->d2 = p->s2;
}
