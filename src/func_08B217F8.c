#include "types.h"

typedef struct { u8 pad[0x30]; u32 f; } S_08B217F8;

u32 func_08B217F8(S_08B217F8* p) {
    return p->f;
}
