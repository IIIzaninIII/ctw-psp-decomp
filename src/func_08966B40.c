#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_08966B40;

extern u8 D_08B43BB0[];
extern u8 D_08B43BC4[];
extern u8 D_08B43BDC[];
extern u8 D_08B43BF4[];
extern u8 D_08B43C10[];
extern u8 D_08B598D0[];
extern u8 D_08B598E0[];
extern u8 D_08B598F0[];
extern u8 D_08B59900[];
extern u8 D_08B59910[];
extern u8 D_08B5992C[];
extern u8 D_08C0C060[];
extern u8 D_08D542F8[];
extern u8 D_08D54328[];
void func_089384DC();
void func_08964BB8();
s32 func_08966398();
void func_0896FA30();
void func_08B14D1C();

s32 func_08966B40(S_08966B40* self) {
    s32 r9;
    func_0896FA30(D_08B598D0, 0, D_08B43BB0);
    func_0896FA30(D_08B598E0, 0, D_08B43BC4);
    func_0896FA30(D_08B598F0, 0, D_08B43BDC);
    func_0896FA30(D_08B59900, 0, D_08B43BF4);
    func_0896FA30(D_08B59910, 0, D_08B43C10);
    func_089384DC(D_08D54328);
    func_08964BB8(D_08C0C060);
    func_08B14D1C(D_08B5992C);
    r9 = func_08966398(D_08D542F8);
    return r9;
}
