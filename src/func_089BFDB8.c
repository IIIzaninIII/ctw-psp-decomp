#include "types.h"

typedef struct { u8 pad[0x60]; u32 f; } S_089BFDB8;

u32 func_089BFDB8(S_089BFDB8* p) {
    return p->f;
}
