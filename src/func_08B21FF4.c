#include "types.h"
#include "globals.h"

typedef struct { u8 pad0[0x4]; u8 f; } S_08B21FF4;

void func_08B15348();

S_08B21FF4* func_08B21FF4(S_08B21FF4* p) {
    func_08B15348(&p->f, 10, 172, D_08B21FEC);
    return p;
}
