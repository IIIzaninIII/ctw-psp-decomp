#include "globals.h"

typedef struct {
    u8 pad0[0x390];
    s32 f_390;
    u8 pad1[0x4D];
    u8 f_3E1;
    u8 pad2[0x2];
    u8 f_3E4;
    u8 f_3E5;
} S_08AA4F38_arg0;

typedef struct {
    u8 pad0[0x390];
    s32 f_390;
    u8 pad1[0x50];
    u8 f_3E4;
} S_08AA4F38_arg1;

void func_08AA4F38(S_08AA4F38_arg0 *arg0, S_08AA4F38_arg1 *arg1) {
    arg0->f_3E4 = (u8) arg1->f_3E4;
    arg0->f_390 = (s32) ((arg0->f_390 & 0x3FFFFFFF) | ((((u32) (arg1->f_390 & 0xC0000000) >> 0x1E) & 3) << 0x1E));
    arg0->f_3E5 = (u8) arg0->f_3E1;
}
