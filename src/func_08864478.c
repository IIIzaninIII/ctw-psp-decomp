#include "types.h"

typedef struct { u8 pad0[0x4EC]; u8 f; } S_08864478;

void func_089B4768();

void func_08864478(S_08864478* p) {
    func_089B4768(p);
    p->f = 1;
}
