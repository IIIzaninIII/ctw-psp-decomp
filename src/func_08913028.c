#include "globals.h"

void func_089135BC(u32 p);
void func_08913468(u32 p, s32 n);

void func_08913028(void) {
    if (D_08B5909C != 0) {
        func_089135BC(D_08B5909C);
        func_08913468(D_08B5909C, 3);
        D_08B5909C = 0;
        D_08D53040 = 0;
    }
}
