#include "types.h"

typedef struct { u8 pad[0x18]; u32 f; } S_08810F18;

void func_08810F18(S_08810F18* p, s32 v) {
    p->f = v;
}
