#include "globals.h"

typedef struct { s32 f_0, f_4; } S_08A8D410;
S_08A8D410 *func_089B0B30(void *, s32, s32);
void func_08B10D94(s32, s32, s32);

void func_08A8D410(s32 arg0, s32 arg1, s32 arg2, u8 arg3) {
    if (arg3) {
        func_08B10D94(arg0, func_089B0B30(&D_08C1FCC8, arg1, arg2)->f_0, 7);
        return;
    }
    func_08B10D94(arg0, func_089B0B30(&D_08C1FCC8, arg1, arg2)->f_4, 7);
}
