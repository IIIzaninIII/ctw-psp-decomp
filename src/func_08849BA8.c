#include "types.h"

typedef struct { u8 pad0[0x85]; u8 f; } S_08849BA8;

s32 func_08849BA8(S_08849BA8* p) {
    return p->f == 0;
}
