#include "types.h"
#include "globals.h"

typedef struct { u8 pad0[0x4]; u32 f; } S_089978F8;

void func_0898DC38();

void func_089978F8(S_089978F8* p) {
    func_0898DC38(&D_08C11258, 18, p->f, 0, 0, 0);
}
