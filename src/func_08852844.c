#include "types.h"

typedef struct { u8 pad0[0x168]; u32* q; } S_08852844;

u32 func_08852844(S_08852844* p) {
    return *p->q;
}
