#include "types.h"

s32 func_089E3A24(s32 a, s32 b) {
    if (a < b) { a += 0x3f; if (b < a) { a = b; } }
    else if (b < a) { a -= 0x3f; if (a < b) { a = b; } }
    return a;
}
