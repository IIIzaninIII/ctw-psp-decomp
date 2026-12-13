#include "types.h"

typedef struct { u8 pad0[0xC4]; s32 f; } S_08953F84;

s32 func_08953F84(S_08953F84* p) {
    return p->f < 3;
}
