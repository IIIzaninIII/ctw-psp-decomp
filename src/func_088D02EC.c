#include "types.h"

typedef struct { u8 pad0[0x14]; u32 a; u32 b; } S_088D02EC;

void func_088D02EC(S_088D02EC* p) {
    p->a = 3;
    p->b = 0;
}
