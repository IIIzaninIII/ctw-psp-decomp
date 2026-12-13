#include "types.h"
#include "globals.h"

typedef struct { u8 pad0[0x4]; void* vtbl; } S_08869970;

void func_08870820();

S_08869970* func_08869970(S_08869970* p) {
    func_08870820(p, 33);
    p->vtbl = D_08B6E778;
    return p;
}
