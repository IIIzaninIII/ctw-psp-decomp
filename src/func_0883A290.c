#include "types.h"

typedef struct { u8 pad[0x1A]; u16 f_1A; u8 pad2[0x14]; s32 *f_30; } S;
void func_0899A60C(s32);

void func_0883A290(S *a0) {
    s32 *p = a0->f_30;
    if (*p != 0 && a0->f_1A == 0x10) {
        func_0899A60C(*(volatile s32 *)p);
    }
}
