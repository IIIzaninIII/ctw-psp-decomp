#include "globals.h"

extern s32 D_08BDB5AC;
extern u8 D_08BDB5B0[];
void func_088CE354(void *);

void *func_088CE3FC(void) {
    if (D_08BDB5AC == 0) {
        D_08BDB5AC = 1;
        func_088CE354(D_08BDB5B0);
    }
    return D_08BDB5B0;
}
