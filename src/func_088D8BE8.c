#include "refc.h"

typedef struct {
    u8 pad0[0xC];
    void* f_C;
    u8 pad10[0x44];
    u8 f_54;
} S_088D8BE8;

extern u8 D_08B74C30[];
extern u8 D_2000041B[];
void func_0896A4A4();

S_088D8BE8* func_088D8BE8(S_088D8BE8* self, s32 arg1, s32 arg2) {
    func_0896A4A4(self, arg1, 1, (arg2 & 0xFF), (arg2 & 0xFF), 0, D_2000041B);
    self->f_C = D_08B74C30;
    self->f_54 = 0;
    return self;
}
