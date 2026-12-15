#include "refc.h"

typedef struct {
    u8 pad0[0x8];
    void* f_8;
    u8 padC[0x18];
    u8 f_24;
    u8 f_25;
    u8 f_26;
    u8 f_27;
    s32 f_28;
    s32 f_2C;
    s32 f_30;
    s32 f_34;
    u8 f_38;
} S_089443D8;

extern u8 D_08B76DEC[];
void func_089488F8();

S_089443D8* func_089443D8(S_089443D8* self) {
    func_089488F8(self);
    self->f_8 = D_08B76DEC;
    self->f_24 = 0;
    self->f_25 = 31;
    self->f_2C = 0;
    self->f_30 = 0;
    self->f_28 = -1;
    self->f_27 = 0;
    self->f_26 = 0;
    self->f_34 = 0;
    self->f_38 = 1;
    return self;
}
