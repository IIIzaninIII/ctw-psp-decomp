#include "types.h"

typedef struct { u8 d[0x20]; } E_08944818;
typedef struct { u8 pad0[0x2C]; E_08944818* a; } S_08944818;

E_08944818* func_08944818(S_08944818* p, s32 i) {
    return &p->a[i];
}
