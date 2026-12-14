#include "globals.h"

typedef struct {
    u8 pad0[0xC];
    s32 f_C;
    s32 f_10;
} S_08A2AF54_arg0;

typedef struct {
    s32 f_0;
    s32 f_4;
    s32 f_8;
} S_08A2AF54_arg1;

void func_08A2AF54(S_08A2AF54_arg0 *arg0, S_08A2AF54_arg1 *arg1) {
    arg1->f_0 = (s32) ((arg0->f_C * 0x1000) - 0xDD4000);
    arg1->f_4 = (s32) ((arg0->f_10 * 0x1000) - 0x9D8000);
    arg1->f_8 = 0;
}
