#include "types.h"

typedef struct { u8 pad0[0x2F8]; u32* q; } S_089C8018;

u32 func_089C8018(S_089C8018* p) {
    return *p->q;
}
