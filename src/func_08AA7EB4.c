#include "types.h"

typedef struct { u8 pad[0x60]; u32 f; } S_08AA7EB4;

u32 func_08AA7EB4(S_08AA7EB4* p) {
    return p->f;
}
