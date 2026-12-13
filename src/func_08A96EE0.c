#include "types.h"

typedef struct { u8 pad0[0x10]; void* f; } S_08A96EE0;

void func_08A6E890();

void func_08A96EE0(S_08A96EE0* p, u8 v) {
    if (p->f) {
        func_08A6E890(p->f, v);
    }
}
