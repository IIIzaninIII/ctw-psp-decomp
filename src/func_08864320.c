#include "types.h"

typedef struct { u8 pad[0x4E5]; u8 f; } S_08864320;

u8 func_08864320(S_08864320* p) {
    return p->f;
}
