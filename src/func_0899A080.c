#include "types.h"

typedef struct { u8 pad0[0x141]; u8 f; } S_0899A080;

void func_08A8D5E4();

void func_0899A080(S_0899A080* p) {
    func_08A8D5E4(&p->f);
}
