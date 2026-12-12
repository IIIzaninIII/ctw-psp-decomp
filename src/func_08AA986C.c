#include "types.h"

typedef struct { u8 pad[0x3E0]; u8 f; } S_08AA986C;

u8 func_08AA986C(S_08AA986C* p) {
    return p->f;
}
