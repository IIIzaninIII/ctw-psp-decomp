#include "types.h"

typedef struct { u8 d[0x10]; } E_08A70B0C;
typedef struct { u8 pad0[0x4]; E_08A70B0C* a; } S_08A70B0C;

E_08A70B0C* func_08A70B0C(S_08A70B0C* p, s32 i) {
    return &p->a[i];
}
