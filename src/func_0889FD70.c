#include "refc.h"

typedef struct {
    u8 pad0[0x4];
    void* f_4;
    u8 pad8[0x9C];
    u8 f_A4[0x3C];
    u8 f_E0[0x4];
} S_0889FD70;

extern u8 D_08B707D8[];
extern u8 D_08C16E88[];
void func_089331AC();
void func_089443D8();
void func_08948834();
void func_0894B184();
void func_0896F634();

S_0889FD70* func_0889FD70(S_0889FD70* self, s32 arg1) {
    func_0896F634(self, 11);
    self->f_4 = D_08B707D8;
    func_089443D8(self->f_A4);
    func_089331AC(self->f_E0);
    func_0894B184(D_08C16E88, arg1);
    func_08948834(self->f_A4, arg1);
    return self;
}
