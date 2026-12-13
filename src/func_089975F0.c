#include "types.h"
#include "globals.h"

typedef struct { u8 pad0[0x4]; u32 f; } S_089975F0;

void func_0898DC38();

void func_089975F0(S_089975F0* p) {
    func_0898DC38(&D_08C11258, 36, p->f, 0, 0, 0);
}
