#include "refc.h"

typedef struct {
    u8 pad0[0x1C0];
    s32 f_1C0;
    s32 f_1C4;
    s32 f_1C8;
    s32 f_1CC;
} S_08A71BDC;

typedef struct {
    u8 pad0[0x100];
    s32 f_100;
    s32 f_104;
    s32 f_108;
} A1_08A71BDC;

s32 func_08853D74();

s32 func_08A71BDC(S_08A71BDC* self, A1_08A71BDC* arg1, s32 arg2, s32 arg3) {
    s32 r1;
    r1 = func_08853D74(self, arg1, arg2, (arg3 & 0xFF));
    self->f_1C0 = arg2;
    self->f_1C4 = arg1->f_100;
    self->f_1C8 = arg1->f_104;
    self->f_1CC = arg1->f_108;
    return r1;
}
