#include "types.h"

typedef struct { u8 pad[0x18]; u32 f; } S_08938E4C;

u32 func_08938E4C(S_08938E4C* p) {
    return p->f;
}
