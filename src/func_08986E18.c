#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_08986E18;

extern u8 D_08B44B40[];
extern u8 D_08B44B58[];
extern u8 D_08B44B74[];
extern u8 D_08BC81DC[];
extern u8 D_08BC81DD[];
extern u8 D_08BC81DE[];
s32 func_089DAFB0();

s32 func_08986E18(S_08986E18* self) {
    s32 r3;
    func_089DAFB0(D_08BC81DC, 6, 77, 59, D_08B44B40);
    func_089DAFB0(D_08BC81DD, 6, 78, 59, D_08B44B58);
    r3 = func_089DAFB0(D_08BC81DE, 6, 79, 59, D_08B44B74);
    return r3;
}
