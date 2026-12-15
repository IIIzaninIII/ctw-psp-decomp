#include "types.h"

typedef struct { u8 pad[0x238]; u8 v; } R;
typedef struct { u8 pad[0x33C]; u8 sub[0x10]; s8 f_34C; s8 f_34D; u8 pad2[0x3BB - 0x34E]; u8 f_3BB; } S;
R *func_08A550D0(void *, s32);

u8 func_08AA5FEC(S *s) {
    s32 lo = s->f_34D & 0xF;
    s32 m = (lo | ((u32)(s->f_34C & 0xF0) >> 4)) & 1;
    u8 r;
    if (m && !(lo & 1)) {
        r = func_08A550D0(s->sub, 0)->v;
    } else {
        r = s->f_3BB;
    }
    return r;
}
