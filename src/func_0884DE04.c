#include "types.h"

typedef struct { u8 pad0[0x2BB0]; u8 f; } S_0884DE04;

void func_08AC4A3C();

void func_0884DE04(S_0884DE04* p) {
    func_08AC4A3C(&p->f);
}
