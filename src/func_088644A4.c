#include "types.h"

typedef struct { u8 pad0[0x4EC]; u8 f; } S_088644A4;

void func_089B47D0();

void func_088644A4(S_088644A4* p) {
    func_089B47D0(p);
    p->f = 1;
}
