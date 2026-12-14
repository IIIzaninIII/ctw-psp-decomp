#include "globals.h"

typedef struct {
    u8 pad0[0xB3];
    u8 f_B3;
    s8 f_B4;
} S_089F6AA0;

void func_089F6AA0(S_089F6AA0 *arg0) {
    u32 i;

    arg0->f_B4 = 0;
    i = 0;
    arg0->f_B3 = 0xFF;
    do {
        i += 1;
    } while (i < 3U);
}
