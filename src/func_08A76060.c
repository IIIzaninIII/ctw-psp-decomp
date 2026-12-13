#include "types.h"

typedef struct { u8 pad0[0x40]; u32 f; } S_08A76060;

s32 func_08A76060(S_08A76060* p) {
    return (p->f & 0x40) != 0;
}
