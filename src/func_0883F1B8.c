#include "refc.h"

typedef struct {
    u8 pad0[0x4];
    void* vt;           // 0x4
    u8 pad8[0x2C];
    u8 f_34[0x18];
    s32 f_4C;
    CRef f_50;
} S_0883F1B8;

extern u8 D_08B6C348[];
void func_0883E88C(void* self);
void func_08816190(void* p);

S_0883F1B8* func_0883F1B8(S_0883F1B8* self) {
    func_0883E88C(self);
    self->vt = D_08B6C348;
    func_08816190(self->f_34);
    self->f_4C = 0x400;
    ref_init(&self->f_50, 0);
    return self;
}
