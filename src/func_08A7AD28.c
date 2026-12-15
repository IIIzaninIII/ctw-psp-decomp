#include "refc.h"

typedef struct {
    u8 pad0[0xC];
    void* f_C;
    u8 f_10;
    u8 pad11[0xB];
    s32 f_1C;
    s32 f_20;
    s32 f_24;
    s32 f_28;
    s32 f_2C;
} S_08A7AD28;

extern u8 D_08B84204[];
void func_08932CDC();
s32 func_089E8A8C();
void func_08A63710();

S_08A7AD28* func_08A7AD28(S_08A7AD28* self, s32 arg1) {
    s32 r2;
    func_08932CDC(self, 1);
    self->f_C = D_08B84204;
    self->f_1C = 0;
    self->f_20 = 0;
    self->f_28 = 0;
    self->f_2C = arg1;
    r2 = func_089E8A8C(3);
    self->f_24 = (r2 + 1);
    func_08A63710(self->f_2C, self->f_2C);
    self->f_10 = 0;
    return self;
}
