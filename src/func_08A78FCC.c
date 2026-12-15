#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_08A78FCC;

extern u8 D_08B655BC[];
extern u8 D_08B656BC[];
extern u8 D_08B656C8[];
extern u8 D_08B656D4[];
extern u8 D_08BC816A;
extern u8 D_08BC81C1;
void func_08A88520();
s32 func_08B14D1C();

s32 func_08A78FCC(S_08A78FCC* self) {
    s32 r4;
    D_08BC816A = 0;
    func_08B14D1C(D_08B656BC);
    D_08BC81C1 = 0;
    func_08B14D1C(D_08B656C8);
    func_08A88520(D_08B655BC);
    r4 = func_08B14D1C(D_08B656D4);
    return r4;
}
