#include "types.h"

typedef struct { u8 pad[0x10]; u32 f; } S_08A198DC;

u32 func_08A198DC(S_08A198DC* p) {
    return p->f;
}
