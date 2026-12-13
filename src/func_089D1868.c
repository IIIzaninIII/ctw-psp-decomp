#include "types.h"

typedef struct { u8 pad0[0x8]; u32* q; } S_089D1868;

s32 func_089D1868(S_089D1868* p) {
    return *p->q != 0;
}
