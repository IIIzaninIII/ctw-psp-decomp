#include "types.h"

typedef struct { u8 pad0[0x5A]; u8 f; } S_088B1498;

void func_088B1498(S_088B1498* p, u8 v) {
    p->f = v;
}
