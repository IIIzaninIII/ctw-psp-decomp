#include "refc.h"

typedef struct {
    u8 pad0[0x4];
    void* f_4;
    u8 pad8[0x8];
    s32 f_10;
    u8 f_14[0x78];
    u8 f_8C[0x30];
    CRef f_BC;
    u8 f_C0;
    u8 padC1[0x6];
    u8 f_C7;
    u8 f_C8;
    u8 f_C9;
    s16 f_CA;
    u8 f_CC;
    u8 f_CD;
} S_08A79658;

extern u8 D_08A7904C[];
extern u8 D_08B1A154[];
extern u8 D_08B841D4[];
extern u8 D_08C16EA8[];
void func_089DB04C();
void func_089DB578();
void func_08B15348();

static __inline void mid_init(S_08A79658* self) {
    self->f_4 = D_08B841D4;
    self->f_10 = 1;
}

S_08A79658* func_08A79658(S_08A79658* self) {
    func_089DB04C(self);
    mid_init(self);
    func_08B15348(self->f_14, 6, 20, D_08A7904C);
    func_08B15348(self->f_8C, 12, 4, D_08B1A154);
    self->f_BC.owner = func_08AC6334();
    self->f_BC.owner->refs++;
    self->f_C0 = 0;
    self->f_C7 = 0;
    self->f_C8 = 0;
    self->f_C9 = 0;
    self->f_CA = 0;
    self->f_CC = 0;
    self->f_CD = 0;
    func_089DB578(D_08C16EA8, 2, self);
    func_08AC63F0(&self->f_BC, 0);
    return self;
}
