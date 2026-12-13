#include "types.h"

typedef struct { u8 pad[0x80]; s32 kind; } S_08AA0D70;

s32 func_08AA0D70(void* a, S_08AA0D70* p) {
    switch (p->kind) {
    case 10:
    case 14:
    case 16:
    case 17:
    case 26:
        return 1;
    default:
        return 0;
    }
}
