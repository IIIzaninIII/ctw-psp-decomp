#include "globals.h"
extern u8 D_08D52E80;
void func_08913468(u32, s32);
void func_089129E0(void) {
    if (D_08B59084 != 0) {
        func_08913468(D_08B59084, 3);
        D_08B59084 = 0;
        D_08D52E80 = 0;
    }
}
