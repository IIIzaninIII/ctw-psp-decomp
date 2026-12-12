#include "types.h"

typedef struct { u8 pad0[0xB]; u8 f; } S_08B1B910;

void func_08B1B910(S_08B1B910* p, u8 v) {
    p->f = v;
}
