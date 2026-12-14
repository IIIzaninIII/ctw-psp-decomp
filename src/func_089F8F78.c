#include "globals.h"
#include "m2c_macros.h"

typedef struct {
    u8 pad0[0xD4];
    s32 f_D4;
} S_089F8F78_arg0;

typedef struct {
    s32 f_0;
    s32 f_4;
    s32 f_8;
} S_089F8F78_arg1;

void func_089F8F78(S_089F8F78_arg0 *arg0, S_089F8F78_arg1 *arg1, s16 arg2) {
    s32 temp_a1;
    void *temp_a3;

    temp_a3 = (u8*)arg0 + (arg0->f_D4 * 0xC);
    M2C_FIELD(temp_a3, s32 *, 0) = (s32) arg1->f_0;
    M2C_FIELD(temp_a3, s32 *, 4) = (s32) arg1->f_4;
    M2C_FIELD(temp_a3, s32 *, 8) = (s32) arg1->f_8;
    temp_a1 = arg0->f_D4;
    M2C_FIELD(((u8*)arg0 + (temp_a1 * 2)), s16 *, 0xB4) = arg2;
    arg0->f_D4 = (s32) (temp_a1 + 1);
}
