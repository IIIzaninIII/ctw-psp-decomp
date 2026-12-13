#include "types.h"

typedef struct { u8 pad0[0x8]; u32 f; } S_088CFEC0;

s32 func_088CFEC0(S_088CFEC0* p) {
    return p->f != 0;
}
