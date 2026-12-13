#include "types.h"

typedef struct { u8 pad0[0xC4]; s32 f; } S_0895C7E4;

s32 func_0895C7E4(S_0895C7E4* p) {
    return p->f < 4;
}
