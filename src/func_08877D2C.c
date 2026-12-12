#include "types.h"

typedef struct { u8 pad[0x4C]; u32 f; } S_08877D2C;

u32 func_08877D2C(S_08877D2C* p) {
    return p->f;
}
