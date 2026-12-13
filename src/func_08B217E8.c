#include "types.h"

typedef struct { u8 d[0x4]; } E_08B217E8;
typedef struct { u8 pad0[0x30]; E_08B217E8* a; } S_08B217E8;

E_08B217E8* func_08B217E8(S_08B217E8* p, s32 i) {
    return &p->a[i];
}
