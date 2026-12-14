#include "globals.h"

typedef struct {
    u8 pad0[0xF14];
    s16 f_F14;
} S_089C94CC_arg0;

void func_089C94CC(S_089C94CC_arg0 *arg0) {
    s16 temp_a1;
    s32 temp_a1_2;
    s32 temp_a2;

    temp_a1 = arg0->f_F14;
    if ((temp_a1 & 0xF) > 0) {
        temp_a1_2 = temp_a1 & 0xFFFF;
        temp_a2 = ((temp_a1_2 & 0xF) - 1);
        arg0->f_F14 = (s16) ((temp_a1_2 & ~0xF) | (temp_a2 & 0xF));
        temp_a2 &= 0xF;
        if (!(temp_a2 & 0xFFFF)) {
            arg0->f_F14 = (s16) (arg0->f_F14 & ~0x30);
        }
    }
}
