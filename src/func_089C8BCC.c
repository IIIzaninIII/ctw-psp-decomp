#include "types.h"

typedef struct { u8 pad0[0x2FC]; u32* q; } S_089C8BCC;

s32 func_089C8BCC(S_089C8BCC* p) {
    return *p->q != 0;
}
