#include "types.h"

typedef struct { u8 pad0[0x4]; void* f; } S_08AE19FC;

void func_08A6E890();

void func_08AE19FC(S_08AE19FC* p, u8 v) {
    if (p->f) {
        func_08A6E890(p->f, v);
    }
}
