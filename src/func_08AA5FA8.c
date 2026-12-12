#include "types.h"

typedef struct { u8 pad[0x4EA]; u8 f; } S_08AA5FA8;

u8* func_08AA5FA8(S_08AA5FA8* p) {
    return &p->f;
}
