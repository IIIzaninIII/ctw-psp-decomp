#include "types.h"

void func_08A071BC(char *a0, char *a1, s32 *a2, s32 a3);

s32 func_08A07180(void) {
    char a[0x40];
    char b[0x40];
    s32 c;
    c = 0;
    a[0] = 0;
    b[0] = 0;
    func_08A071BC(a, b, &c, 0x1038);
    return c == 0;
}
