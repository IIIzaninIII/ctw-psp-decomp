#include "refc.h"

typedef struct {
    u8 pad0[0x31C];
    u8 f_31C[0x44];
    u8 f_360[0x44];
    void* f_3A4;
    u8 f_3A8[0x34];
    u8 f_3DC[0x20];
    u8 f_3FC[0x20];
    u8 f_41C[0x34];
    u8 f_450[0x4];
    s32 f_454;
} S_0894E70C;

extern u8 D_08A29BE0[];
extern u8 D_08A43420[];
extern u8 D_08B1A950[];
extern u8 D_08B21A3C[];
extern u8 D_08B21B20[];
extern u8 D_08B21B28[];
extern u8 D_08B36400[];
extern u8 D_08B7720C[];
void func_08A2A77C();
void func_08B15348();

S_0894E70C* func_0894E70C(S_0894E70C* self) {
    self->f_3A4 = D_08B36400;
    func_08B15348(self, 6, 132, D_08B21B28);
    func_08B15348(self->f_31C, 4, 16, D_08B21B20);
    func_08B15348(self->f_360, 4, 16, D_08B21B20);
    self->f_3A4 = D_08B7720C;
    func_08B15348(self->f_3A8, 4, 8, D_08A43420);
    func_08B15348(self->f_3DC, 4, 8, D_08B21A3C);
    func_08B15348(self->f_3FC, 4, 8, D_08B1A950);
    func_08B15348(self->f_41C, 4, 12, D_08A29BE0);
    func_08A2A77C(self->f_450);
    self->f_454 = 0;
    return self;
}
