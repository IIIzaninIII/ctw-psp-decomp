#include "types.h"

typedef struct { u8 pad[0x350]; u32 f; } S_088F5594;

u32 func_088F5594(S_088F5594* p) {
    return p->f;
}
