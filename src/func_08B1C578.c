#include "types.h"

typedef struct { u8 pad[0x48]; u32 f; } S_08B1C578;

u32 func_08B1C578(S_08B1C578* p) {
    return p->f;
}
