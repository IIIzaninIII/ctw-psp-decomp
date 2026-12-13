#include "types.h"

typedef struct { u8 pad0[0x10]; u32 a[26]; } S_08AE1A34;

void func_08AE1A34(S_08AE1A34* p) {
    u32 i;

    for (i = 0; i < 26; i++) {
        p->a[i] = 0;
    }
}
