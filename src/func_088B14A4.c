#include "types.h"

typedef struct { u8 pad0[0x64]; u32* q; } S_088B14A4;

u32 func_088B14A4(S_088B14A4* p) {
    return *p->q;
}
