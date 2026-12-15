#include "types.h"
s32 func_08A766B0(void);
void func_08A760DC(s32);
void func_08A760EC(s32);
void func_08A77554(u8 *arg0, u8 arg1) {
    if (*arg0 != arg1) {
        *arg0 = arg1;
        if (*arg0) {
            func_08A760DC(func_08A766B0());
            return;
        }
    } else {
        return;
    }
    func_08A760EC(func_08A766B0());
}
