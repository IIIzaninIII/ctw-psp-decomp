#include "types.h"

typedef struct { u8 pad0[0x20]; u16 f; } S_08895014;

void func_08895014(S_08895014* p) {
    p->f = 240;
}
