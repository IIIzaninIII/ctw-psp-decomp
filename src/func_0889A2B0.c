#include "types.h"
typedef struct { u8 pad[0x8C]; u32 state; u8 pad2[0xA2 - 0x90]; u8 f_a2; } S_0889A2B0;
s32 func_0889A2B0(S_0889A2B0 *p) {
    if (p->f_a2 == 0) {
        return 0;
    }
    switch (p->state) {
    case 0:
    case 2:
        return 1;
    case 1:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
        return 0;
    }
    return 0;
}
