#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_08A9B12C;

extern u8 D_08B1C82C[];
extern u8 D_08B32F30[];
extern u8 D_08B65810[];
extern s32 D_08BC82A4;
extern u8 D_08C18A58[];
s32 func_08B14D1C();
void func_08B15348();

s32 func_08A9B12C(S_08A9B12C* self) {
    s32 r3;
    func_08B15348(D_08C18A58, 12, 172, D_08B32F30);
    func_08B15348((D_08C18A58 + 2064), 12, 4, D_08B1C82C);
    r3 = func_08B14D1C(D_08B65810);
    D_08BC82A4 = 204;
    return r3;
}
