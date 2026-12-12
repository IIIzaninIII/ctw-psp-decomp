#include "types.h"

typedef struct { u8 pad0[0x153]; u8 f; } S_08998CD0;

void func_08998CD0(S_08998CD0* p, u8 v) {
    p->f = v;
}
