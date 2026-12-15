#include "types.h"
s32 func_08A766B0(void);
void func_08A760BC(s32);
void func_08A760CC(s32);
void func_08A774F0(u8 *arg0, u8 arg1) {
    if (*arg0 != arg1) {
        *arg0 = arg1;
        if (*arg0) {
            func_08A760BC(func_08A766B0());
            return;
        }
    } else {
        return;
    }
    func_08A760CC(func_08A766B0());
}
