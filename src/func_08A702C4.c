#include "types.h"

typedef struct { u8 d[0x10]; } E_08A702C4;
typedef struct { u8 pad0[0x4]; E_08A702C4* a; } S_08A702C4;

E_08A702C4* func_08A702C4(S_08A702C4* p, s32 i) {
    return &p->a[i];
}
