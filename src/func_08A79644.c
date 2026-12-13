#include "types.h"

typedef struct { u8 pad0[0x1C]; s16 f; } S_08A79644;

s32 func_08A79644(S_08A79644** p) {
    return (*p)->f;
}
