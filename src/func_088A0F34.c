#include "types.h"

typedef struct { u8 pad0[0x5]; u8 f; } S_088A0F34;

S_088A0F34* func_088A0E2C();

s32 func_088A0F34(void* a) {
    return func_088A0E2C(a)->f != 0;
}
