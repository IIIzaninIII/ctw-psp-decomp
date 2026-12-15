#include "types.h"
typedef struct { u8 pad[0x4A0]; s32 a, b; } S;
void func_089B5BA8(void *, s32, s32 *);
void func_08862BFC(S *a0, s32 a1) {
    s32 t[4];
    t[1] = a0->a;
    t[2] = a0->b;
    t[3] = -0x199;
    func_089B5BA8(a0, a1, &t[1]);
}
