#include "types.h"

typedef struct { u8 pad0[0xC4]; u32 f; } S_08B21E48;

void func_08B21E48(S_08B21E48* p) {
    p->f = 5;
}
