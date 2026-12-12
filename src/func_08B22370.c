#include "types.h"

typedef struct { u8 pad[0xB8]; u32 f; } S_08B22370;

u32 func_08B22370(S_08B22370* p) {
    return p->f;
}
