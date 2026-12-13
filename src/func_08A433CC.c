#include "types.h"

typedef struct { u8 pad0[0x3BD]; u8 f; } S_08A433CC;

S_08A433CC* func_08A11974();

s32 func_08A433CC(void* a) {
    return func_08A11974(a)->f != 0;
}
