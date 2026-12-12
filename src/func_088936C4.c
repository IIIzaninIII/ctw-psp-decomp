#include "types.h"

typedef struct { u8 pad0[0x1B]; u8 f; } S_088936C4;

void func_088936C4(S_088936C4* p) {
    p->f = 1;
}
