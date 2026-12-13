#include "types.h"
#include "globals.h"

typedef struct { u8 pad0[0x4]; u8 f; } S_08B21B64;

void func_08B15348();

S_08B21B64* func_08B21B64(S_08B21B64* p) {
    func_08B15348(&p->f, 30, 16, D_08B21B20);
    return p;
}
