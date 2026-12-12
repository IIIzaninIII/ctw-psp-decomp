#include "types.h"

typedef struct { u8 pad0[0x1CC]; u32* q; } S_089992CC;

u32 func_089992CC(S_089992CC* p) {
    return *p->q;
}
