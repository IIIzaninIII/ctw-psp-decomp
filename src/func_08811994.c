#include "types.h"

typedef struct { u8 pad0[0xC]; u32* q; } S_08811994;

s32 func_08811994(S_08811994* p) {
    return *p->q != 0;
}
