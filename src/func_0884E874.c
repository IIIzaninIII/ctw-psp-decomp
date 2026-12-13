#include "types.h"

typedef struct { u8 pad0[0x2BB0]; u8 f; } S_0884E874;

void func_08AC45C0();

void func_0884E874(S_0884E874* p, u8 v) {
    func_08AC45C0(&p->f, v);
}
