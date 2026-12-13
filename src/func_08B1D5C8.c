#include "types.h"

typedef struct { u8 pad0[0x4]; s32 refs; } T_08B1D5C8;

typedef struct { T_08B1D5C8* p; } S_08B1D5C8;

T_08B1D5C8* func_08AC6334();

S_08B1D5C8* func_08B1D5C8(S_08B1D5C8* r) {
    T_08B1D5C8* t = func_08AC6334();

    r->p = t;
    t->refs++;
    return r;
}
