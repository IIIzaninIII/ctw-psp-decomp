#include "globals.h"
#include "m2c_macros.h"

typedef struct {
    u8 pad0[0x9C];
    u8 f_9C;
    s8 f_9D;
} S_08975828_arg0;

void func_08975828(S_08975828_arg0 *arg0) {
    s32 temp_a2;
    void *temp_a3;
    void *var_a1;

    if (arg0->f_9D != 0) {
        temp_a3 = M2C_FIELD(arg0, void **, 0x8C);
        temp_a2 = (u8*)temp_a3 + (arg0->f_9C * 0x1E);
        var_a1 = temp_a3;
        if (var_a1 != temp_a2) {
            do {
                if (M2C_FIELD(var_a1, u8 *, 0x18) != 0) {
                    M2C_FIELD(var_a1, s16 *, 0x16) = 0;
                    M2C_FIELD(var_a1, u8 *, 0x18) = 0U;
                    arg0->f_9D = (s8) (arg0->f_9D - 1);
                }
                var_a1 += 0x1E;
            } while (var_a1 != temp_a2);
        }
    }
}
