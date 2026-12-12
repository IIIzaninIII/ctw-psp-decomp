#include "types.h"

typedef struct { u8 pad[0xB8]; u32 f; } S_08B21D34;

u32 func_08B21D34(S_08B21D34* p) {
    return p->f;
}
