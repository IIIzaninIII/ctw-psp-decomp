#include "types.h"

typedef struct { u8 pad0[0x34]; u32 s0; u32 s1; u32 s2; } S_08840194;

typedef struct { u32 d0; u32 d1; u32 d2; } T_08840194;

void func_08840194(S_08840194* p, T_08840194* o) {
    o->d0 = p->s0;
    o->d1 = p->s1;
    o->d2 = p->s2;
}
