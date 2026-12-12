#include "types.h"

typedef struct { u8 pad0[0x1]; u8 f; } S_088A0EF4;

S_088A0EF4* func_088A0E2C();

u8 func_088A0EF4(void) {
    return func_088A0E2C()->f;
}
