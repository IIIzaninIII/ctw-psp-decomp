#include "types.h"

typedef struct { u8 pad0[0x8]; u32 f; } S_088D5BD0;

void func_088D5BD0(S_088D5BD0* p) {
    p->f = 1;
}
