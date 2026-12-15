#include "refc.h"

typedef struct {
    s32 f_0;
    s32 f_4;
} S_088B40A8;

extern u8 D_0886E89C[];
extern u8 D_08B1E648[];
s32 func_08B15514();

s32 func_088B40A8(S_088B40A8* self) {
    s32 r2;
    func_08B15514(self->f_4, -1, 12, D_08B1E648, 1, 0);
    r2 = func_08B15514(self->f_0, -1, 4, D_0886E89C, 1, 0);
    self->f_4 = 0;
    self->f_0 = 0;
    return r2;
}
