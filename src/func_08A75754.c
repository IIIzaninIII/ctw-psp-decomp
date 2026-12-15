#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_08A75754;

extern s32 D_08B65598;
extern s32 D_08B6559C;
extern s32 D_08B655A0;
s32 func_08B351DC();
void func_08B35604();
void func_08B3561C();

s32 func_08A75754(S_08A75754* self) {
    s32 r5;
    func_08B35604(D_08B65598);
    func_08B3561C(0);
    func_08B351DC(D_08B65598);
    func_08B351DC(D_08B6559C);
    r5 = func_08B351DC(D_08B655A0);
    return r5;
}
