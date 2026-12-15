#include "refc.h"

typedef struct {
    u8 pad0[0x40];
    s32 f_40;
} S_0884AFB4;

extern u8 D_0884C640[];
extern u8 D_08B3EDB0[];
extern s32 D_08B53798;
s32 func_08B3523C();

s32 func_0884AFB4(S_0884AFB4* self) {
    s32 r1;
    r1 = func_08B3523C(D_08B3EDB0, D_0884C640, D_08B53798, 0x800, 0x4000, 0);
    self->f_40 = r1;
    return r1;
}
