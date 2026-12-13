#include "types.h"

typedef struct { u8 pad0[0x30]; u32 s0; u32 s1; u32 s2; } S_08A638C8;

typedef struct { u32 d0; u32 d1; u32 d2; } T_08A638C8;

void func_08A638C8(S_08A638C8* p, T_08A638C8* o) {
    o->d0 = p->s0;
    o->d1 = p->s1;
    o->d2 = p->s2;
}
