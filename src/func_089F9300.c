#include "refc.h"

typedef struct {
    u8 pad0[0x4];
    void* vt;           // 0x4
    u8 pad8[0x80];
    s32 f_88;
    u8 f_8C;
    CRef f_90;
} S_089F9300;

extern u8 D_08B81FEC[];
void func_088490A4(void* self, s32 a);

S_089F9300* func_089F9300(S_089F9300* self, s32* src, void* obj) {
    s32* p = src;
    func_088490A4(self, 1);
    self->vt = D_08B81FEC;
    self->f_88 = *p;
    self->f_8C = 1;
    ref_init(&self->f_90, obj);
    return self;
}
