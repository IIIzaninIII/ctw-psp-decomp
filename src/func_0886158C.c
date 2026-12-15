#include "refc.h"

typedef struct {
    u8 pad0[0x4];
    s32 f_4;
    u8 pad8[0x14];
    s32 f_1C;
    u8 pad20[0x80];
    s32 f_A0;
    u8 f_A4;
    u8 f_A5;
    u8 f_A6;
    u8 padA7[0x5];
    u8 f_AC;
} S_0886158C;

extern u8 D_08860F44[];
extern u8 D_08860FA8[];
extern u8 D_08AE9CF0[];
extern s32 D_08B54310;
s32 func_08AEA218();
void func_08AEA7AC();

s32 func_0886158C(S_0886158C* self) {
    s32 r2;
    func_08AEA7AC(D_08860F44, D_08860FA8);
    r2 = func_08AEA218(D_08AE9CF0, 0);
    self->f_4 = 0;
    D_08B54310 = 0;
    self->f_A0 = -1;
    self->f_AC = 0;
    self->f_A4 = 0;
    self->f_1C = 0;
    self->f_A6 = 0;
    self->f_A5 = 1;
    return r2;
}
