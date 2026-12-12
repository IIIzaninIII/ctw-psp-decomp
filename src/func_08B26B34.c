#include "types.h"

typedef struct { u8 pad[0x8]; u32 f; } S_08B26B34;

u32 func_08B26B34(S_08B26B34* p) {
    return p->f;
}
