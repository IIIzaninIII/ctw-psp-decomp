#include "types.h"

typedef struct { u8 pad[0x80]; u32 f; } S_08B25434;

u32 func_08B25434(S_08B25434* p) {
    return p->f;
}
