#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_08932C40;

extern u8 D_08932BC4[];
extern u8 D_08B43400[];
extern s32 D_08BEC220;
void func_0893286C();
void func_08B351E4();
s32 func_08B35204();
s32 func_08B3523C();
void func_08B3528C();

s32 func_08932C40(S_08932C40* self) {
    s32 r2;
    s32 r3;
    func_0893286C(self);
    r2 = func_08B35204();
    D_08BEC220 = r2;
    r3 = func_08B3523C(D_08B43400, D_08932BC4, 56, 0x800, 0, 0);
    func_08B351E4(r3, 0, 0);
    func_08B3528C(D_08BEC220);
    return 0;
}
