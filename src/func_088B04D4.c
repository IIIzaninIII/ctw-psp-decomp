#include "types.h"

typedef struct { u8 pad[0x58]; u8 f; } S_088B04D4;

void func_088B04D4(S_088B04D4* p, s32 v) {
    p->f = v;
}
