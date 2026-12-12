#include "types.h"

typedef struct { u8 pad[0xAC]; u32 f; } S_08941E9C;

void func_08941E9C(S_08941E9C* p, s32 v) {
    p->f = v;
}
