#include "types.h"

typedef struct { u8 pad0[0x8]; u32* q; } S_08811984;

s32 func_08811984(S_08811984* p) {
    return *p->q != 0;
}
