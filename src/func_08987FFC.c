#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_08987FFC;

extern u8 D_08B44B98[];
extern u8 D_08B44BB0[];
extern u8 D_08B44BCC[];
extern u8 D_08BC81DF[];
extern u8 D_08BC81E0[];
extern u8 D_08BC81E1[];
s32 func_089DAFB0();

s32 func_08987FFC(S_08987FFC* self) {
    s32 r3;
    func_089DAFB0(D_08BC81DF, 6, 80, 59, D_08B44B98);
    func_089DAFB0(D_08BC81E0, 6, 81, 59, D_08B44BB0);
    r3 = func_089DAFB0(D_08BC81E1, 6, 82, 59, D_08B44BCC);
    return r3;
}
