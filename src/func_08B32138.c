#include "types.h"

typedef struct { u8 pad[0x40]; u8 f; } S_08B32138;

u8* func_08B32138(S_08B32138* p) {
    return &p->f;
}
