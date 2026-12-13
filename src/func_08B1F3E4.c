#include "types.h"

typedef struct { u8 pad0[0x4]; s32 refs; } T_08B1F3E4;

typedef struct { T_08B1F3E4* p; } S_08B1F3E4;

T_08B1F3E4* func_08AC6334();

S_08B1F3E4* func_08B1F3E4(S_08B1F3E4* r) {
    T_08B1F3E4* t = func_08AC6334();

    r->p = t;
    t->refs++;
    return r;
}
