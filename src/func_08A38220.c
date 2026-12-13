#include "types.h"

typedef struct { u8 pad0[0x30]; u32 f; } S_08A38220;

S_08A38220* func_08A05F18();

s32 func_08A38220(void* a) {
    return func_08A05F18(a)->f != 0;
}
