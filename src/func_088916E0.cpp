#include "globals.h"
struct S { u8 p[0xB0]; u16 m; };
extern "C" s32 func_088916B8(S* s, u32 k);
extern "C" s32 func_088916E0(S* s, u32 k) {
    u32 sh;
    u16 m;
    u32 b;
    if (!func_088916B8(s, k))
        return 0;
    sh = k - 0x34;
    m = s->m;
    b = 1 << sh;
    return (m & b) == b;
}
