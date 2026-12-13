#include "types.h"

typedef struct { u8 pad0[0x30]; u32 s0; u32 s1; u32 s2; } S_08A6494C;

typedef struct { u32 d0; u32 d1; u32 d2; } T_08A6494C;

void func_08A6494C(S_08A6494C* p, T_08A6494C* o) {
    o->d0 = p->s0;
    o->d1 = p->s1;
    o->d2 = p->s2;
}
