#include "types.h"

typedef struct { u8 pad0[0x4]; s32 refs; } T_08B1A154;

typedef struct { T_08B1A154* p; } S_08B1A154;

T_08B1A154* func_08AC6334();

S_08B1A154* func_08B1A154(S_08B1A154* r) {
    T_08B1A154* t = func_08AC6334();

    r->p = t;
    t->refs++;
    return r;
}
