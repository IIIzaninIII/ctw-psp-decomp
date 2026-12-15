#include "refc.h"

typedef struct {
    u8 pad0[0x4];
    void* vt;           // 0x4
    u8 pad8[0x384];
    u32 f_38C;
    u8 pad390[0x170];
    CRef f_500;
    s16 f_504;
    u8 f_506;
    u8 f_507;
} S_089D3BD4;

extern u8 D_08B813B4[];
void func_08864A00(void* self);

S_089D3BD4* func_089D3BD4(S_089D3BD4* self) {
    func_08864A00(self);
    self->vt = D_08B813B4;
    ref_init(&self->f_500, 0);
    self->f_506 = 0;
    self->f_507 = 0;
    self->f_38C &= ~4;
    self->f_504 = -0x8000;
    return self;
}
