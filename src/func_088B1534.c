#include "types.h"

typedef struct { u8 pad0[0x68]; u32* q; } S_088B1534;

u32 func_088B1534(S_088B1534* p) {
    return *p->q;
}
