#include "types.h"

typedef struct { u8 pad0[0x141]; u8 f; } S_0899A0D4;

void func_08A8D508();

void func_0899A0D4(S_0899A0D4* p) {
    func_08A8D508(&p->f);
}
