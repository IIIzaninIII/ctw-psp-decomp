#include "types.h"

typedef struct { u8 pad[0xB8]; u8 f; } S_08A3E990;

u8* func_08A3E990(S_08A3E990* p) {
    return &p->f;
}
