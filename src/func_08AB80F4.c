#include "refc.h"

typedef struct {
    u8 pad0[0xC];
    void* vt;           // 0xC
    u8 pad10[0xC];
    s32 f_1C;
    CRef f_20;
} S_08AB80F4;

extern u8 D_08B865CC[];
void func_08A65494(void* self);

static __inline void mid_init(S_08AB80F4* self) {
    self->vt = D_08B865CC;
    self->f_1C = 0x14;
}

S_08AB80F4* func_08AB80F4(S_08AB80F4* self) {
    func_08A65494(self);
    mid_init(self);
    ref_init(&self->f_20, 0);
    return self;
}
