#include "types.h"

typedef struct { u8 pad[0xB8]; u32 f; } S_08B21FDC;

u32 func_08B21FDC(S_08B21FDC* p) {
    return p->f;
}
