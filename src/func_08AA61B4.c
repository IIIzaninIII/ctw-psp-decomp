#include "types.h"

typedef struct { u8 pad[0x3BB]; u8 f; } S_08AA61B4;

u8 func_08AA61B4(S_08AA61B4* p) {
    return p->f;
}
