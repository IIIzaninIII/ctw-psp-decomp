#include "types.h"

typedef struct { u8 pad[0x434]; s16 f; } S_08A98280;

s16 func_08A98280(S_08A98280* p) {
    return p->f;
}
