#include "types.h"
extern u16 D_08B56D94[];
void func_08B10D94(void *, void *, s32);
u16 func_08AC8030(s32 i) {
    u16 t[0x1C];
    func_08B10D94(t, D_08B56D94, 0x38);
    return t[i];
}
