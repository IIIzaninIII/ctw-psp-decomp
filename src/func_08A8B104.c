#include "globals.h"

typedef struct { u8 pad[0xA4]; s32 f_A4; } O_08A89940;
typedef struct { u8 f_0; u8 pad[0x1B]; s32 f_1C; } S_08A89940;
u8 func_0888B5C8(s32, s32, s32, s32, s32, s32, s32, s32);
O_08A89940 *func_0888B830(s32, u8);
void func_08A6EF0C(s32, f32);
void func_08A6ED7C(s32, s32, s32);
void func_08A6E890(s32, s32);

void func_08A8B104(S_08A89940 *arg0, s32 arg1, s32 arg2) {
    arg0->f_1C = arg1;
    arg0->f_0 = func_0888B5C8(arg1, arg2, 0, 0, 3, 0x1E0, 0x110, 0);
    func_08A6EF0C(func_0888B830(arg0->f_1C, arg0->f_0)->f_A4, 0.0f);
    func_08A6ED7C(func_0888B830(arg0->f_1C, arg0->f_0)->f_A4, 6, 1);
    func_08A6E890(func_0888B830(arg0->f_1C, arg0->f_0)->f_A4, 0);
}
