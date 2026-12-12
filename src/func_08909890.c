#include "types.h"

typedef struct { u8 pad[0x4]; u32 f; } S_08909890;

u32 func_08909890(S_08909890* p) {
    return p->f;
}
