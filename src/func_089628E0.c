#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_089628E0;

extern u8 D_08BF48D8[];
s32 func_08964278();
void func_08A139C8();

s32 func_089628E0(S_089628E0* self) {
    s32 r2;
    func_08A139C8(D_08BF48D8, 0x303, 0, 90, 0, 1, 1, 1);
    r2 = func_08964278(self, 0);
    return r2;
}
