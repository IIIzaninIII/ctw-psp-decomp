#include "types.h"

typedef struct { u8 pad0[0x90]; u32* q; } S_089E3510;

u32 func_089E3510(S_089E3510* p) {
    return *p->q;
}
