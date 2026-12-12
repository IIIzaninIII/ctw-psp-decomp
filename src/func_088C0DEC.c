#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_088C0DEC;

void func_088C0DEC(S_088C0DEC* p, s32 m) {
    p->f &= ~m;
}
