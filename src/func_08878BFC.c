#include "types.h"

typedef struct { u8 pad0[0x4]; u8 f; } S_08878BFC;

s32 func_08B10F98();

s32 func_08878BFC(S_08878BFC* p) {
    return func_08B10F98(&p->f, 0, 44);
}
