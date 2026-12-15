#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_08A6D718;

extern u8 D_08B5C2F8;
extern s32 D_08BC8288;
void func_08B351CC();
s32 func_08B35294();

s32 func_08A6D718(S_08A6D718* self) {
    s32 r2;
    func_08B351CC(D_08BC8288, 4);
    r2 = func_08B35294(D_08BC8288, -33);
    D_08B5C2F8 = 0;
    return r2;
}
