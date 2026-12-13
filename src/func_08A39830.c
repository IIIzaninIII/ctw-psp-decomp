#include "types.h"

typedef struct { u8 pad0[0x8]; u32 f; } S_08A39830;

S_08A39830* func_08A05F38();

s32 func_08A39830(void* a) {
    return func_08A05F38(a)->f != 0;
}
