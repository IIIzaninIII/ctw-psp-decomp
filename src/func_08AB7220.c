#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_08AB7220;

extern u8 D_08B33AD8[];
extern u8 D_08B66C48[];
extern u8 D_08C10D60[];
void func_0886E7AC();
s32 func_08B14D1C();
void func_08B15348();

s32 func_08AB7220(S_08AB7220* self) {
    s32 r3;
    func_0886E7AC(D_08C10D60);
    func_08B15348((D_08C10D60 + 136), 16, 1, D_08B33AD8);
    r3 = func_08B14D1C(D_08B66C48);
    return r3;
}
