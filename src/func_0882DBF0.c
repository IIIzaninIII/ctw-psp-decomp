#include "refc.h"

typedef struct {
    u8 pad0[0x74];
    u8 f_74[0x10];
    u8 f_84[0xA6];
    u8 f_12A;
} S_0882DBF0;

void func_0882CC8C();
s32 func_0883030C();
void func_08A111D8();
void func_08A40B8C();

s32 func_0882DBF0(S_0882DBF0* self) {
    s32 r4;
    func_0882CC8C(self->f_84);
    self->f_12A = 1;
    func_08A40B8C(self->f_74, 0);
    func_08A111D8(self->f_74, 2);
    r4 = func_0883030C(self);
    return r4;
}
