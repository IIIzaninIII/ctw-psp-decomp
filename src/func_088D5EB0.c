#include "types.h"
#include "globals.h"

typedef struct { u8 pad0[0x4]; u8 f; } S_088D5EB0;

void func_08B15348();

S_088D5EB0* func_088D5EB0(S_088D5EB0* p) {
    func_08B15348(&p->f, 30, 32, D_088D5A0C);
    return p;
}
