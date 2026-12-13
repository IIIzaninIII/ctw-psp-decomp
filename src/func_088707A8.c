#include "types.h"
#include "globals.h"

typedef struct { u8 pad0[0x8]; u32 f; } S_088707A8;

void func_088707A8(S_088707A8* p) {
    p->f = D_08BC8164;
}
