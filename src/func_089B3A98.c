#include "refc.h"

typedef struct {
    s16 f_0;
    s16 f_2;
    s16 f_4;
    s16 f_6;
    s16 f_8;
    s16 f_A;
    s16 f_C;
    s16 f_E;
    s16 f_10;
    s16 f_12;
    s16 f_14;
    s16 f_16;
    s16 f_18;
    s16 f_1A;
    s16 f_1C;
    s16 f_1E;
    u8 f_20[0xC];
    u8 f_2C[0xC];
    u8 f_38[0xC];
    u8 f_44[0xC];
    s32 f_50;
    u8 f_54;
    u8 f_55;
    u8 f_56;
    u8 f_57;
} S_089B3A98;

void func_08AA3C14();

S_089B3A98* func_089B3A98(S_089B3A98* self) {
    self->f_0 = 0;
    self->f_2 = 0;
    self->f_4 = 0;
    self->f_6 = 0;
    self->f_8 = 0;
    self->f_A = 0;
    self->f_C = 0;
    self->f_E = 0;
    self->f_10 = 0;
    self->f_12 = 0;
    self->f_14 = 0;
    self->f_16 = 0;
    self->f_18 = 0;
    self->f_1A = 0;
    self->f_1C = 0;
    self->f_1E = 0;
    self->f_50 = 0;
    self->f_54 = 0;
    self->f_55 = 0;
    self->f_56 = 0;
    self->f_57 = 0;
    func_08AA3C14(self->f_20);
    func_08AA3C14(self->f_2C);
    func_08AA3C14(self->f_38);
    func_08AA3C14(self->f_44);
    return self;
}
