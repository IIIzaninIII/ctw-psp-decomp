#include "types.h"

typedef struct { u8 pad0[0x2D4]; u8 f; } S_08B25B6C;

void func_08ABCB70();

void func_08B25B6C(S_08B25B6C* p) {
    func_08ABCB70(&p->f);
}
