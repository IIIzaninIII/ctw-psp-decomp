#include "types.h"
#include "globals.h"

typedef struct { u8 pad0[0x4]; u8 f; } S_08B21B28;

void func_08B15348();

S_08B21B28* func_08B21B28(S_08B21B28* p) {
    func_08B15348(&p->f, 8, 16, D_08B21B20);
    return p;
}
