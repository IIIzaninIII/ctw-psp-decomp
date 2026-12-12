#include "types.h"

typedef struct { u8 pad0[0x6C]; u32* q; } S_08B1EBFC;

u32 func_08B1EBFC(S_08B1EBFC* p) {
    return *p->q;
}
