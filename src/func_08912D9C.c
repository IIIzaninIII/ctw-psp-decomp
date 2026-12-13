#include "globals.h"

void func_089135BC(u32 p);
void func_08913468(u32 p, s32 n);

void func_08912D9C(void) {
    if (D_08B59094 != 0) {
        func_089135BC(D_08B59094);
        func_08913468(D_08B59094, 3);
        D_08B59094 = 0;
        D_08D52FC0 = 0;
    }
}
