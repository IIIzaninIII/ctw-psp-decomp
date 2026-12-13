#include "types.h"

typedef struct { u8 pad0[0x3]; u8 f; } S_088A0E44;

S_088A0E44* func_088A0E2C();

s32 func_088A0E44(void* a) {
    return func_088A0E2C(a)->f != 0;
}
