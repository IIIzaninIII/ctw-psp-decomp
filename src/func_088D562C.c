#include "refc.h"

typedef struct {
    u8 pad0[0x14];
    u8 f_14[0x14];
    u8 f_28[0x14];
    u8 f_3C[0x14];
    u8 f_50[0x14];
    u8 f_64[0x14];
    u8 f_78[0x14];
    u8 f_8C[0x14];
    u8 f_A0[0x14];
    u8 f_B4[0x14];
    u8 f_C8[0x14];
    u8 f_DC[0x14];
    u8 f_F0[0x14];
    s32 f_104;
} S_088D562C;

extern u8 D_08B40AF0[];
extern u8 D_08B40AF8[];
extern u8 D_08B40B00[];
extern u8 D_08B40B18[];
extern u8 D_08B40B24[];
extern u8 D_08B40B38[];
extern u8 D_08B40B3C[];
extern u8 D_08B40B44[];
extern u8 D_08B40B4C[];
extern u8 D_08B40B54[];
extern u8 D_08B40B60[];
extern u8 D_08B40B6C[];
extern u8 D_08B40B7C[];
s32 func_089D485C();

s32 func_088D562C(S_088D562C* self) {
    s32 r13;
    self->f_104 = 0;
    func_089D485C(self->f_28, D_08B40AF0, 62, 192, 0);
    func_089D485C(self->f_50, D_08B40AF8, 30, 132, 0);
    func_089D485C(self->f_DC, D_08B40B00, 4, 0x2A4, 0);
    func_089D485C(self->f_64, D_08B40B18, 20, 0x140, 0);
    func_089D485C(self->f_78, D_08B40B24, 90, 192, 0);
    func_089D485C(self, D_08B40B38, 20, 0x270, 0);
    func_089D485C(self->f_3C, D_08B40B3C, 2, 0xFE8, 0);
    func_089D485C(self->f_14, D_08B40B44, 16, 0x6C0, 0);
    func_089D485C(self->f_8C, D_08B40B4C, 106, 0x200, 0);
    func_089D485C(self->f_C8, D_08B40B54, 126, 0x140, 0);
    func_089D485C(self->f_F0, D_08B40B60, 15, 168, 0);
    func_089D485C(self->f_A0, D_08B40B6C, 20, 132, 0);
    r13 = func_089D485C(self->f_B4, D_08B40B7C, 24, 124, 0);
    return r13;
}
