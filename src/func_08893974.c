#include "refc.h"

typedef struct {
    u8 pad0[0xC];
    void* vt;           // 0xC
    u8 pad10[0xC];
    u8 f_1C;
    s32 f_20;
    s16 f_24;
    s32 f_28;
    CRef f_2C;
    s32 f_30;
} S_08893974;

extern u8 D_08B6FF88[];
void func_08932CDC(void* self, s32 a);

static __inline void mid_init(S_08893974* self) {
    self->vt = D_08B6FF88;
    self->f_24 = 0x1555;
}

S_08893974* func_08893974(S_08893974* self, s32 arg) {
    func_08932CDC(self, 0);
    mid_init(self);
    self->f_2C.owner = func_08AC6334();
    self->f_2C.owner->refs++;
    self->f_30 = arg;
    self->f_28 = 0;
    self->f_20 = 0;
    self->f_1C = 0;
    func_08AC63F0(&self->f_2C, 0);
    return self;
}
