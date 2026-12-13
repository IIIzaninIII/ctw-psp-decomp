#include "types.h"

typedef struct { u8 pad0[0x13C]; void* f; } S_08A9DF38;

void func_08A6EE00();

void func_08A9DF38(S_08A9DF38* p) {
    if (p->f) {
        func_08A6EE00(p->f);
    }
}
