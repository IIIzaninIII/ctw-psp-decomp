#include "types.h"

typedef struct { u8 pad0[0xBC]; u32 a[5]; } S_088393E8;

void func_088393E8(S_088393E8* p) {
    u32 i;

    for (i = 0; i < 5; i++) {
        p->a[i] = 0;
    }
}
