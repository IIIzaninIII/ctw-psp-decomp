#include "types.h"

typedef struct { u8 pad[0x30]; u16 f; } S_08A3E2FC;

u16 func_08A3E2FC(S_08A3E2FC* p) {
    return p->f;
}
