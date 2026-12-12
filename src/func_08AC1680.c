#include "types.h"

typedef struct { u8 pad0[0x52]; u16 f; } S_08AC1680;

void func_08AC1680(S_08AC1680* p, s32 m) {
    p->f &= ~m;
}
