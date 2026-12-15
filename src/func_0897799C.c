#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_0897799C;

extern u8 D_08B44968[];
extern u8 D_08BC81CC[];
extern u8 D_08C1CC78[];
void func_089384DC();
s32 func_089DAFB0();

s32 func_0897799C(S_0897799C* self) {
    s32 r2;
    func_089384DC(D_08C1CC78);
    r2 = func_089DAFB0(D_08BC81CC, 6, 59, 4, D_08B44968);
    return r2;
}
