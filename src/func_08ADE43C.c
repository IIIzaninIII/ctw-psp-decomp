#include "types.h"

typedef struct { u8 pad0[0x901]; u8 f; } S_08ADE43C;

void func_08ADE43C(S_08ADE43C* p) {
    p->f = 1;
}
