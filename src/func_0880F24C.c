#include "globals.h"
#include "m2c_macros.h"

typedef struct {
    u8 pad0[0xA];
    u8 f_A;
    u8 f_B;
} S_0880F24C_arg1;

void func_0880F24C(s32 arg0, S_0880F24C_arg1 *arg1) {
    u8 temp_t0;

    temp_t0 = arg1->f_B;
    if (temp_t0 != 0xFF) {
        M2C_FIELD((arg0 + ((temp_t0 & 0xFF) * 0x18)), u8 *, 0xA) = (u8) arg1->f_A;
    }
    if (arg1->f_A != 0xFF) {
        M2C_FIELD((arg0 + ((arg1->f_A & 0xFF) * 0x18)), u8 *, 0xB) = (u8) arg1->f_B;
    }
    arg1->f_B = 0xFFU;
    arg1->f_A = 0xFFU;
}
