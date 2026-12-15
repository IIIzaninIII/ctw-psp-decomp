#include "types.h"
extern u8 D_08BDB844[];
void func_08B356AC(s32, void *, void *, s32);
void *func_08901A18(s32 a0) {
    func_08B356AC(2, &a0, D_08BDB844, 0x10);
    return D_08BDB844;
}
