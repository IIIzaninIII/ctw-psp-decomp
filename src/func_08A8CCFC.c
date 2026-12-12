#include "types.h"

typedef struct { u8 pad[0x10]; f32 f; } S_08A8CCFC;

void func_08A8CCFC(S_08A8CCFC* p, f32 v) {
    p->f = v;
}
