#include "refc.h"

typedef struct {
    u8 pad0[4];
} S_08A12F30;

void func_08A18CCC();
void func_08A18D0C();
void func_08A18D4C();
void func_08A29C64();
void func_08A2A0C8();
s32 func_08A2A150();

s32 func_08A12F30(S_08A12F30* self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 r6;
    func_08A29C64(arg1, arg3);
    func_08A2A0C8(arg1, 7, 1);
    func_08A18D4C(arg1, 2);
    func_08A18CCC(arg1, 1);
    func_08A18D0C(arg1, 1);
    r6 = func_08A2A150(arg1, (((u32)(arg4 ^ 0x1) < 1U) & 0xFF));
    return r6;
}
