#include "types.h"

typedef struct { u8 pad0[0x20]; u16 f; } S_08895020;

void func_08895020(S_08895020* p) {
    p->f = 720;
}
