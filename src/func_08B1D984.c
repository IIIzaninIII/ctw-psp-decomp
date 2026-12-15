#include "refc.h"

typedef struct {
    s32 f_0;
    s32 f_4;
    s32 f_8;
} S_08B1D984;

extern u8 D_08B1A9D8[];
extern u8 D_08B1CD74[];
s32 func_08B15348();
void func_08B15514();

s32 func_08B1D984(S_08B1D984* self, s32 arg1) {
    s32 r2;
    func_08B15514(self->f_0, -1, 48, D_08B1A9D8, 1, 0);
    r2 = func_08B15348(0, arg1, 48, D_08B1CD74);
    self->f_0 = r2;
    self->f_4 = arg1;
    self->f_8 = arg1;
    return r2;
}
