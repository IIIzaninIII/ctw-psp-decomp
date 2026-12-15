#include "refc.h"

typedef struct {
    u8 pad0[0x8];
    s32 f_8;
    s32 f_C;
    s32 f_10;
    s32 f_14;
    s32 f_18;
    s32 f_1C;
    s32 f_20;
    s32 f_24;
    s32 f_28;
    s32 f_2C;
    s32 f_30;
    s32 f_34;
    s32 f_38;
    s32 f_3C;
    s32 f_40;
    s32 f_44;
    s32 f_48;
    s32 f_4C;
    s32 f_50;
    s32 f_54;
    s32 f_58;
    s32 f_5C;
    s32 f_60;
    s32 f_64;
    s32 f_68;
    s32 f_6C;
    s32 f_70;
    s32 f_74;
} S_089D398C;

s32 func_08AA3EEC();

s32 func_089D398C(S_089D398C* self) {
    s32 r1;
    r1 = func_08AA3EEC(self);
    self->f_10 = 0;
    self->f_C = 0;
    self->f_8 = 0;
    self->f_1C = 0;
    self->f_18 = 0;
    self->f_14 = 0;
    self->f_28 = 0;
    self->f_24 = 0;
    self->f_20 = 0;
    self->f_48 = 0;
    self->f_44 = 0;
    self->f_40 = 0;
    self->f_54 = 0;
    self->f_50 = 0;
    self->f_4C = 0;
    self->f_60 = 0;
    self->f_5C = 0;
    self->f_58 = 0;
    self->f_30 = 0;
    self->f_68 = 0;
    self->f_2C = 0;
    self->f_64 = 0;
    self->f_34 = 0;
    self->f_38 = 0;
    self->f_3C = 0;
    self->f_6C = 0;
    self->f_70 = 0;
    self->f_74 = 0;
    return r1;
}
