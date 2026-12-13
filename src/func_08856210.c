#include "types.h"

typedef struct { u8 pad0[0xE0]; u32 a[4]; } S_08856210;

void func_08856210(S_08856210* p) {
    u32 i;

    for (i = 0; i < 4; i++) {
        p->a[i] = 0;
    }
}
