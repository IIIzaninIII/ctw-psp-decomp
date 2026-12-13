#include "types.h"

typedef struct { u8 pad0[0x4]; s32 refs; } T_08AC368C;

typedef struct { T_08AC368C* p; } S_08AC368C;

T_08AC368C* func_08AC6334();

S_08AC368C* func_08AC368C(S_08AC368C* r) {
    T_08AC368C* t = func_08AC6334();

    r->p = t;
    t->refs++;
    return r;
}
