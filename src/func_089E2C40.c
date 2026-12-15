#include "refc.h"

typedef struct {
    u8 pad0[0x4];
    void* f_4;
    u8 pad8[0x80];
    s32 f_88;
    CRef f_8C;
    CRef f_90;
} S_089E2C40;

extern u8 D_08B81B54[];
void func_088490A4();

S_089E2C40* func_089E2C40(S_089E2C40* self, s32 arg1) {
    func_088490A4(self, 0);
    self->f_4 = D_08B81B54;
    self->f_88 = arg1;
    ref_init(&self->f_8C, 0);
    ref_init(&self->f_90, 0);
    return self;
}
