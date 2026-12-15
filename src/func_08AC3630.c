#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_08AC3630;

extern u8 D_08B33EE4[];
extern u8 D_08B4C7C0[];
extern u8 D_08B66C70[];
extern u8 D_08BC82A9[];
extern u8 D_08C172C8[];
s32 func_089DAFB0();
void func_08B14D1C();
void func_08B15348();

s32 func_08AC3630(S_08AC3630* self) {
    s32 r3;
    func_08B15348(D_08C172C8, 8, 0x1A8, D_08B33EE4);
    func_08B14D1C(D_08B66C70);
    r3 = func_089DAFB0(D_08BC82A9, 2, 33, 19, D_08B4C7C0);
    return r3;
}
