#include "types.h"
#include "globals.h"

typedef struct { u8 pad0[0x4]; void* vtbl; } S_08869AA4;

void func_08870820();

S_08869AA4* func_08869AA4(S_08869AA4* p) {
    func_08870820(p, 19);
    p->vtbl = D_08B6EC40;
    return p;
}
