#include "types.h"

typedef struct { u8 pad0[0x100]; u8 f; } S_0892AF14;

void func_0892ADAC();

void func_0892AF14(S_0892AF14* p) {
    func_0892ADAC(p);
    p->f = 1;
}
