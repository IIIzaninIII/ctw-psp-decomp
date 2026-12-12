#include "types.h"

typedef struct { u8 pad0[0x50]; u32* q; } S_0883F7DC;

u32 func_0883F7DC(S_0883F7DC* p) {
    return *p->q;
}
