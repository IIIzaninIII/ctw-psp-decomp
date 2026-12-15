#include "types.h"

typedef struct { u8 pad[0x9D]; s8 f_9D; u8 pad2[0x16]; s32 f_B4; u8 f_B8; } S;
void func_08975910(S *, s32);

void func_089787CC(S *a0) {
    s32 v = 0;
    if (a0->f_9D > 0 && a0->f_B8) {
        v = a0->f_B4 + 1;
    }
    a0->f_B4 = v;
    func_08975910(a0, v);
}
