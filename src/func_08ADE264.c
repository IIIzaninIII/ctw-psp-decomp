#include "types.h"

typedef struct { s32 a, b; } P;
typedef struct { u8 pad[0xD0]; P f_D0; u8 pad2[0x8B0 - 0xD8]; s32 f_8B0; } S;
extern P D_08B4D060;
s32 func_08ADF080(S *, s32);

void func_08ADE264(S *a0) {
    if (!func_08ADF080(a0, a0->f_8B0)) return;
    a0->f_D0 = D_08B4D060;
}
