#include "refc.h"

typedef struct {
    u8 pad0[0x14];
    void* f_14;
    s32 f_18;
    u8 f_1C[0x640];
    s32 f_65C;
    u8 f_660;
    u8 pad661[0x3];
    s32 f_664;
    s32 f_668;
    u8 f_66C;
} S_08A89E68;

extern u8 D_08A898E0[];
extern u8 D_08B8539C[];
void func_08998128();
void func_08B15348();

S_08A89E68* func_08A89E68(S_08A89E68* self) {
    func_08998128(self);
    self->f_14 = D_08B8539C;
    self->f_18 = 0;
    func_08B15348(self->f_1C, 50, 32, D_08A898E0);
    self->f_65C = 0;
    self->f_660 = 0;
    self->f_664 = 0;
    self->f_668 = 0;
    self->f_66C = 0;
    return self;
}
