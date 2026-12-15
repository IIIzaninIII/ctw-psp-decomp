#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_088FEBD0;

extern u8 D_00023000[];
extern u8 D_08B424C8[];
extern s32 D_08B58E70;
extern u8 D_08BC81B2[];
s32 func_089DAFB0();

s32 func_088FEBD0(S_088FEBD0* self) {
    s32 r1;
    r1 = func_089DAFB0(D_08BC81B2, 2, 27, 24, D_08B424C8);
    D_08B58E70 = D_00023000;
    return r1;
}
