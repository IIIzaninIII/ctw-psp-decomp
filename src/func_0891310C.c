#include "globals.h"

void func_089135BC(u32 p);
void func_08913468(u32 p, s32 n);

void func_0891310C(void) {
    if (D_08B590A0 != 0) {
        func_089135BC(D_08B590A0);
        func_08913468(D_08B590A0, 3);
        D_08B590A0 = 0;
        D_08D53080 = 0;
    }
}
