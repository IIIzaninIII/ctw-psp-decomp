#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_08A18BB0;

extern u8 D_08B5BA10[];
extern u8 D_08B5BA1C[];
extern u8 D_08B5BA28[];
extern u8 D_08B5BA34[];
extern u8 D_08B5BA40[];
extern u8 D_08B5BA4C[];
extern u8 D_08B5BA58[];
extern u8 D_08B5BA64[];
extern u8 D_08B5BA70[];
extern u8 D_08B5BA7C[];
extern u8 D_08B5BA88[];
extern u8 D_08D58F10[];
extern u8 D_08D58F28[];
extern u8 D_08D58F40[];
extern u8 D_08D58F58[];
extern u8 D_08D58F70[];
extern u8 D_08D58F88[];
extern u8 D_08D58FA0[];
extern u8 D_08D58FB8[];
extern u8 D_08D58FD0[];
extern u8 D_08D58FE8[];
extern u8 D_08D59000[];
void func_08A3CB2C();
void func_08A3D294();
s32 func_08B14D1C();

s32 func_08A18BB0(S_08A18BB0* self) {
    s32 r22;
    func_08A3CB2C(D_08D58F10);
    func_08B14D1C(D_08B5BA10);
    func_08A3CB2C(D_08D58F28);
    func_08B14D1C(D_08B5BA1C);
    func_08A3CB2C(D_08D58F40);
    func_08B14D1C(D_08B5BA28);
    func_08A3CB2C(D_08D58F58);
    func_08B14D1C(D_08B5BA34);
    func_08A3CB2C(D_08D58F70);
    func_08B14D1C(D_08B5BA40);
    func_08A3CB2C(D_08D58F88);
    func_08B14D1C(D_08B5BA4C);
    func_08A3CB2C(D_08D58FA0);
    func_08B14D1C(D_08B5BA58);
    func_08A3CB2C(D_08D58FB8);
    func_08B14D1C(D_08B5BA64);
    func_08A3CB2C(D_08D58FD0);
    func_08B14D1C(D_08B5BA70);
    func_08A3CB2C(D_08D58FE8);
    func_08B14D1C(D_08B5BA7C);
    func_08A3D294(D_08D59000);
    r22 = func_08B14D1C(D_08B5BA88);
    return r22;
}
