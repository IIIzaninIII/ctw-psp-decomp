#include "types.h"

typedef struct { u8 pad0[0xC8]; u8 f; } S_0899AAC4;

void func_08811A40();

void func_0899AAC4(S_0899AAC4* p) {
    func_08811A40(&p->f);
}
