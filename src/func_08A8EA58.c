#include "globals.h"

typedef struct {
    u8 pad0[0x2B04];
    s32 f_2B04;
    u8 pad1[0x46];
    s8 f_2B4E;
    s8 f_2B4F;
    u8 pad2[0x1];
    s8 f_2B51;
    s8 f_2B52;
    u8 pad3[0x4];
    s8 f_2B57;
} S_08A8EA58_arg0;

void func_08A8EA58(S_08A8EA58_arg0 *arg0) {
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a2;

    temp_a1 = arg0->f_2B04;
    temp_a1_2 = temp_a1 >> 0xC;
    temp_a2 = (s32) ((temp_a1 & 0xFFF) * 0x3C) >> 0xC;
    arg0->f_2B57 = 1;
    arg0->f_2B4E = (s8) (((u32) temp_a1_2 / 10U) + 0x30);
    arg0->f_2B4F = (s8) (((u32) temp_a1_2 % 10U) + 0x30);
    arg0->f_2B51 = (s8) (((u32) temp_a2 / 10U) + 0x30);
    arg0->f_2B52 = (s8) (((u32) temp_a2 % 10U) + 0x30);
}
