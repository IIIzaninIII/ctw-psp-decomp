#include "types.h"

typedef struct { u8 pad0[0x2BB0]; u8 f; } S_0884DE20;

void func_08AC4A60();

void func_0884DE20(S_0884DE20* p) {
    func_08AC4A60(&p->f);
}
