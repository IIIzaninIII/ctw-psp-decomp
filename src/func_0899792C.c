#include "types.h"
#include "globals.h"

typedef struct { u8 pad0[0x4]; u32 f; } S_0899792C;

void func_0898DC38();

void func_0899792C(S_0899792C* p) {
    func_0898DC38(&D_08C11258, 45, p->f, 0, 0, 0);
}
