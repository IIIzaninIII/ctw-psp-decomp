#include "types.h"

typedef struct { u8 pad[0xC]; u32 f; } S_08ADE23C;

void func_08ADE23C(S_08ADE23C* p, s32 v) {
    p->f = v;
}
