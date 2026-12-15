#include "refc.h"

typedef struct {
    u8 pad0[0x2C];
    s32 f_2C;
    s32 f_30;
    s32 f_34;
} S_08944D58;

void func_08938370();
s32 func_08B15514();

s32 func_08944D58(S_08944D58* self) {
    s32 r3;
    func_08B15514(self->f_2C, -1, 32, 0, 1, 0);
    func_08938370(self->f_30);
    self->f_2C = 0;
    self->f_30 = 0;
    r3 = func_08B15514(self->f_34, -1, 32, 0, 1, 0);
    self->f_34 = 0;
    return r3;
}
