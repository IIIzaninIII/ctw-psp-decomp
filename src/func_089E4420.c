#include "types.h"

typedef struct { u8 pad0[0x8C]; u8 f; } S_089E4420;

void func_089E4420(S_089E4420* p, u8 v) {
    p->f = v;
}
