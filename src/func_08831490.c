#include "types.h"

typedef struct { u8 pad[8]; u8 f_8[0x10]; s32 f_18; u8 f_1C; } S;
s32 func_08A10F54(s32);
void func_08A2D1D8(void *, s32);

void func_08831490(S *a0, s32 a1) {
    s32 id = a1;
    if (func_08A10F54(id)) {
        a0->f_1C = 0;
        func_08A2D1D8(a0->f_8, id);
        a0->f_18 = 0x60;
    }
}
