#include "types.h"

typedef struct { u8 pad0[0x8C]; u32* q; } S_089E34E8;

u32 func_089E34E8(S_089E34E8* p) {
    return *p->q;
}
