#include "types.h"

typedef struct { u8 pad0[0x40]; u8 f; } S_08B1B0F8;

void func_08B1B0F8(S_08B1B0F8* p) {
    p->f = 1;
}
