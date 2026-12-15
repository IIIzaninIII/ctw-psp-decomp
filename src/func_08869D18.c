#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_08869D18;

extern u8 D_08B3F670[];
extern u8 D_08B3F67C[];
extern u8 D_08BC816E[];
extern u8 D_08BC816F[];
s32 func_089DAFB0();

s32 func_08869D18(S_08869D18* self) {
    s32 r2;
    func_089DAFB0(D_08BC816E, 1, 48, 47, D_08B3F670);
    r2 = func_089DAFB0(D_08BC816F, 1, 49, 47, D_08B3F67C);
    return r2;
}
