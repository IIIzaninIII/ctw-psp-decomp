#include "globals.h"
typedef struct { u8 pad[0x4C0]; u8 sub[0x580]; s32 f_A40; } S_08A7E60C;
void func_08AE1A24(u8 *a0, s32 a1, s32 a2);
void func_08A7E60C(S_08A7E60C *arg0, s32 arg1) {
    arg0->f_A40 = arg1;
    func_08AE1A24(arg0->sub, 1, arg0->f_A40);
}
