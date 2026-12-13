#include "types.h"

typedef struct { u8 pad0[0x4]; s32 refs; } T_08B1B21C;

typedef struct { T_08B1B21C* p; } S_08B1B21C;

T_08B1B21C* func_08AC6334();

S_08B1B21C* func_08B1B21C(S_08B1B21C* r) {
    T_08B1B21C* t = func_08AC6334();

    r->p = t;
    t->refs++;
    return r;
}
