#include "types.h"

typedef struct { u8 pad[0x8]; u32 f; } S_08B26CF0;

u32 func_08B26CF0(S_08B26CF0* p) {
    return p->f;
}
