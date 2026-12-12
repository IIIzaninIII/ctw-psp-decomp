#include "types.h"

typedef struct { u8 pad[0x10]; u32 f; } S_08940068;

u32 func_08940068(S_08940068* p) {
    return p->f;
}
