#include "types.h"

typedef struct { u8 pad0[0x10]; u32* q; } S_08AB5E58;

s32 func_08AB5E58(S_08AB5E58* p) {
    return *p->q != 0;
}
