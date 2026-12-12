#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_088C54F0;

void func_088C54F0(S_088C54F0* p, s32 m) {
    p->f &= ~m;
}
