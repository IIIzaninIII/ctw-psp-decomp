#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_08983BCC;

void func_08983BCC(S_08983BCC* p, s32 m) {
    p->f &= ~m;
}
