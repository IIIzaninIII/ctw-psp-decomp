#include "types.h"
#include "globals.h"

typedef struct { u8 pad0[0x4]; u32 f; } S_08996E14;

void func_0898DC38();

void func_08996E14(S_08996E14* p) {
    func_0898DC38(&D_08C11258, 38, p->f, 0, 0, 0);
}
