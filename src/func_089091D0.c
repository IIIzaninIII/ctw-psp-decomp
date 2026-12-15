#include "types.h"
typedef struct { u8 pad[0x88]; u32 f88; } P;
s32 func_0890BAAC(P *);
s32 func_089091D0(P *p, u32 t) {
    if (!(t - p->f88 < 0x7531) && !func_0890BAAC(p)) return 0;
    return 1;
}
