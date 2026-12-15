#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_08972688;

extern u8 D_08972710[];
extern u8 D_08B448AC[];
extern u8 D_08B448BC[];
extern u8 D_08B448CC[];
extern s32 D_08B5A53C;
extern s32 D_08B655E4;
extern s32 D_08BC81C4;
extern s32 D_08BC81C8;
s32 func_08920008();
s32 func_08B351E4();
s32 func_08B3523C();

s32 func_08972688(S_08972688* self) {
    s32 r1;
    s32 r2;
    s32 r3;
    s32 r4;
    r1 = func_08920008(0, D_08B448AC);
    D_08BC81C8 = r1;
    r2 = func_08920008(1, D_08B448BC);
    D_08BC81C4 = r2;
    r3 = func_08B3523C(D_08B448CC, D_08972710, 19, 0x400, 0x4000, 0);
    D_08B5A53C = r3;
    D_08B655E4 = r3;
    r4 = func_08B351E4(r3, 0, 0);
    return r4;
}
