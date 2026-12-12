#include "types.h"

typedef struct { u8 pad[0x8]; u32 f; } S_08A0EDD4;

u32 func_08A0EDD4(S_08A0EDD4* p) {
    return p->f;
}
