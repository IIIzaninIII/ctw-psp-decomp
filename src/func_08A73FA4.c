#include "types.h"

typedef struct { u8 pad0[0x8D4]; u8 f; } S_08A73FA4;

void func_08A73260();

void func_08A73FA4(S_08A73FA4* p) {
    func_08A73260(&p->f);
}
