#include "types.h"
#include "globals.h"

typedef struct { u8 pad0[0x58]; u8 f; } S_08B29294;

void func_08B15348();

S_08B29294* func_08B29294(S_08B29294* p) {
    func_08B15348(&p->f, 2, 8, D_08B21A3C);
    return p;
}
