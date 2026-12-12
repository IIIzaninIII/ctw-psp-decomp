#include "types.h"

typedef struct { u8 pad[0x8]; u32 f; } S_08B1DB50;

u32 func_08B1DB50(S_08B1DB50* p) {
    return p->f;
}
