#include "globals.h"

typedef struct { u8 pad[0x1C]; u8 *f_1C; } S_089202D0;
s32 func_08AE69F8(void);

s32 func_089202D0(S_089202D0 *arg0) {
    s32 i = func_08AE69F8();
    if (i != -1) {
        return arg0->f_1C[i];
    }
    return -1;
}
