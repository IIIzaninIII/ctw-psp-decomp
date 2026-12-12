#include "types.h"

typedef struct { u8 pad[0x32]; u16 f; } S_08A3E2F4;

u16 func_08A3E2F4(S_08A3E2F4* p) {
    return p->f;
}
