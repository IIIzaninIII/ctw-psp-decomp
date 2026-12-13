#include "types.h"

typedef struct { u8 pad0[0x75]; u8 f; } S_08A73260;

void func_08A73260(S_08A73260* p) {
    p->f = p->f == 0;
}
