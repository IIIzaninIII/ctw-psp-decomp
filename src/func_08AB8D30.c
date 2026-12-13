#include "types.h"

typedef struct { u8 pad0[0x48]; u8 f; } S_08AB8D30;

void func_08818658();

void func_08AB8D30(S_08AB8D30* p) {
    p->f = 0;
    func_08818658(p);
}
