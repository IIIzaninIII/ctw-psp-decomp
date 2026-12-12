#include "types.h"

typedef struct { u8 pad0[0x10]; u32* q; } S_08AB5E68;

u32 func_08AB5E68(S_08AB5E68* p) {
    return *p->q;
}
