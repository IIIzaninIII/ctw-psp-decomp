#include "types.h"
#include "globals.h"

typedef struct { u8 pad0[0x4]; u32 f; } S_08997960;

void func_0898DC38();

void func_08997960(S_08997960* p) {
    func_0898DC38(&D_08C11258, 47, p->f, 0, 0, 0);
}
