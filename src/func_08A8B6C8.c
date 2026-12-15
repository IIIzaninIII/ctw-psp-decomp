#include "refc.h"

typedef struct {
    u8 pad0[0x4];
    u8 f_4;
    u8 f_5;
    u8 f_6;
    u8 f_7;
    u8 f_8;
    u8 f_9;
    u8 f_A;
    u8 f_B;
} S_08A8B6C8;

s32 func_089982B0();

s32 func_08A8B6C8(S_08A8B6C8* self) {
    s32 r1;
    r1 = func_089982B0(self, 94);
    self->f_4 = 56;
    self->f_5 = 109;
    self->f_6 = 11;
    self->f_7 = 255;
    self->f_8 = 142;
    self->f_9 = 188;
    self->f_A = 111;
    self->f_B = 255;
    return r1;
}
