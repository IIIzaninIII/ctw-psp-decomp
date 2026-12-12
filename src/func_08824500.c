#include "types.h"

typedef struct { u8 pad[0x1C8]; u8 f; } S_08824500;

u8 func_08824500(S_08824500* p) {
    return p->f;
}
