#include "refc.h"

typedef struct {
    s32 f_0;
    u8 f_4[0x10];
    s32 f_14;
    u8 f_18[0x4];
} S_08A033AC;

s32 func_08903E24();

s32 func_08A033AC(S_08A033AC* self, s32 arg1, s32 arg2, s32 arg3) {
    s32 r2;
    func_08903E24(arg1, self->f_4);
    r2 = func_08903E24(arg3, self->f_18);
    self->f_14 = arg2;
    self->f_0 = 1;
    return r2;
}
