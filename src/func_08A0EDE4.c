#include "types.h"

typedef struct { u8 pad[0x10]; u32 f; } S_08A0EDE4;

u32 func_08A0EDE4(S_08A0EDE4* p) {
    return p->f;
}
