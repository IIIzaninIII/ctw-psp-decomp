#include "types.h"

typedef struct { u8 pad0[0x51]; u8 f; } S_088B04C8;

void func_088B04C8(S_088B04C8* p, u8 v) {
    p->f = v;
}
