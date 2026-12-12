#include "types.h"

typedef struct { u8 pad[0x60]; u32 f; } S_089997EC;

u32 func_089997EC(S_089997EC* p) {
    return p->f;
}
