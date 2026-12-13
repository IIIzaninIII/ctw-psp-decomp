#include "types.h"

typedef struct { u8 pad0[0x1A]; s16 f; } S_08A79638;

s32 func_08A79638(S_08A79638** p) {
    return (*p)->f;
}
