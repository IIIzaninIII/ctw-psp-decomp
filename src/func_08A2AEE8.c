#include "globals.h"

typedef struct {
    s32 f_0;
    s32 f_4;
} S_08A2AEE8_arg0;

typedef struct {
    s32 f_0;
    s32 f_4;
    s32 f_8;
} S_08A2AEE8_arg1;

void func_08A2AEE8(S_08A2AEE8_arg0 *arg0, S_08A2AEE8_arg1 *arg1) {
    arg1->f_0 = (s32) ((arg0->f_0 * 0x1000) - 0xDD4000);
    arg1->f_4 = (s32) ((arg0->f_4 * 0x1000) - 0x9D8000);
    arg1->f_8 = 0;
}
