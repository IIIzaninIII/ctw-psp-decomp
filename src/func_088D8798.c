#include "types.h"

typedef struct { u8 pad[0x1C]; s32 k; } S_088D8798;
s32 func_089992CC(s32 a);

s32 func_088D8798(S_088D8798* p, s32* a) {
    switch (p->k) {
    case 0:
        return 1;
    case 1:
        if (func_089992CC(*a) == 0) return 1;
        break;
    case 2:
        if (func_089992CC(*a) != 0) return 1;
        break;
    }
    return 0;
}
