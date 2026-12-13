#include "types.h"

typedef struct { u8 pad0[0x40]; u8 f; } S_08B223E0;

void func_08944FA8();

S_08B223E0* func_08B223E0(S_08B223E0* p) {
    func_08944FA8(&p->f);
    return p;
}
