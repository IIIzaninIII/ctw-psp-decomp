#include "refc.h"

typedef struct {
    u8 pad0[0x4];
    void* vt;           // 0x4
    u8 pad8[0x678];
    CRef f_680;
    u8 f_684;
    u8 f_685;
    u16 f_686;
    u8 f_688;
} S_08A7CBD0;

extern u8 D_08B84854[];
void func_08870820(void* self);
void func_08A7CE44(void* self);

S_08A7CBD0* func_08A7CBD0(S_08A7CBD0* self) {
    func_08870820(self);
    self->vt = D_08B84854;
    ref_init(&self->f_680, 0);
    self->f_684 = 0;
    self->f_685 = 0;
    self->f_686 = 0;
    self->f_688 = 0;
    func_08A7CE44(self);
    return self;
}
