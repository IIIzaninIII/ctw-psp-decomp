#include "types.h"

typedef struct { u8 pad0[0x4]; s32 refs; } T_08B1B0C0;

typedef struct { T_08B1B0C0* p; } S_08B1B0C0;

T_08B1B0C0* func_08AC6334();

S_08B1B0C0* func_08B1B0C0(S_08B1B0C0* r) {
    T_08B1B0C0* t = func_08AC6334();

    r->p = t;
    t->refs++;
    return r;
}
