#include "types.h"

typedef struct { u8 pad0[0x48]; u32 f; } S_08A36DDC;

S_08A36DDC* func_08A05F18();

s32 func_08A36DDC(void* a) {
    return func_08A05F18(a)->f != 0;
}
