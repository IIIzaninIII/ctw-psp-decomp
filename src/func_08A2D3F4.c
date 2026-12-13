#include "types.h"

typedef struct { u8 pad0[0x15C]; u8 f; } S_08A2D3F4;

S_08A2D3F4* func_08A1196C();

s32 func_08A2D3F4(void* a) {
    return func_08A1196C(a)->f != 0;
}
