#include "types.h"

typedef struct { u8 pad0[0x141]; u8 f; } S_0899A09C;

void func_08A8D61C();

void func_0899A09C(S_0899A09C* p) {
    func_08A8D61C(&p->f);
}
