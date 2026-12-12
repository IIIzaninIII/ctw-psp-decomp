#include "types.h"

typedef struct { u8 pad0[0x10]; u8 f; } S_08831474;

void func_08A404B8();

void func_08831474(S_08831474* p) {
    func_08A404B8(&p->f);
}
