#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_08857B70;

extern u8 D_00023000[];
extern u8 D_08B3F530[];
extern s32 D_08BC8154;
extern s32 D_08BC8158;
extern s32 D_08BC815C;
extern u8 D_08BC8160[];
s32 func_089DAFB0();

s32 func_08857B70(S_08857B70* self) {
    s32 r1;
    r1 = func_089DAFB0(D_08BC8160, 2, 24, 19, D_08B3F530);
    D_08BC8154 = 0xF000;
    D_08BC815C = 0xE000;
    D_08BC8158 = D_00023000;
    return r1;
}
