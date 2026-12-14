#include "globals.h"

typedef struct {
    u8 pad0[0x8];
    s32 f_8;
    u16 **f_C;
} S_08913A10;

void func_08913A10(S_08913A10 *arg0, u16 *arg1) {
    s32 n;
    u16 *p;
    u16 len;
    u16 **out;
    u16 *s;

    p = arg1;
    out = arg0->f_C;
    n = arg0->f_8;
    if (n != 0) {
        do {
            len = *p;
            *p = 0;
            s = p + 1;
            *out = s;
            out += 1;
            n -= 1;
            p = s + len;
        } while (n != 0);
    }
    *p = 0;
}
