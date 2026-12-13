#include "types.h"

typedef struct { u8 pad0[0x4]; u8 f; } S_08B2A5A8;

void func_08A10088();

S_08B2A5A8* func_08B2A5A8(S_08B2A5A8* p) {
    func_08A10088(&p->f);
    return p;
}
