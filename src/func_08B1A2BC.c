#include "types.h"

typedef struct { u8 pad0[0x4]; s32 refs; } T_08B1A2BC;

typedef struct { T_08B1A2BC* p; } S_08B1A2BC;

T_08B1A2BC* func_08AC6334();

S_08B1A2BC* func_08B1A2BC(S_08B1A2BC* r) {
    T_08B1A2BC* t = func_08AC6334();

    r->p = t;
    t->refs++;
    return r;
}
