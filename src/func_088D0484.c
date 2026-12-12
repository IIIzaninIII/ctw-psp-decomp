#include "types.h"

typedef struct { u8 pad0[0x10]; u32* q; } S_088D0484;

u32 func_088D0484(S_088D0484* p) {
    return *p->q;
}
