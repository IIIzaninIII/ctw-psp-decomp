#include "types.h"

typedef struct { u8 pad0[0x4]; s32 a; s32 b; } S_08908264;

s32 func_08908264(S_08908264* p) {
    return p->a - p->b;
}
