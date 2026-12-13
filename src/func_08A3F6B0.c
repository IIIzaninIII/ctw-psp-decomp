#include "types.h"

typedef struct { u8 pad0[0x148]; u32 a[6]; } S_08A3F6B0;

void func_08A3F6B0(S_08A3F6B0* p) {
    u32 i;

    for (i = 0; i < 6; i++) {
        p->a[i] = 0;
    }
}
