#include "types.h"

typedef struct { u8 pad[0x14]; u8 f; } S_08811A48;

u8 func_08811A48(S_08811A48* p) {
    return p->f;
}
