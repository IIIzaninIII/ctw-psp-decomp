#include "types.h"

typedef struct { u8 pad0[0x4C]; u32 f; } S_088B0538;

void func_088B0538(S_088B0538* p, u32* v) {
    p->f = *v;
}
