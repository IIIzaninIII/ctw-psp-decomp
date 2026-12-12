#include "types.h"

typedef struct { u8 pad0[0x6C]; u32* q; } S_08B1EB7C;

u32 func_08B1EB7C(S_08B1EB7C* p) {
    return *p->q;
}
