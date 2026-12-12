#include "types.h"

typedef struct { u8 pad0[0x4EC]; u8 f; } S_088644D0;

void func_089B47FC();

void func_088644D0(S_088644D0* p) {
    func_089B47FC(p);
    p->f = 1;
}
