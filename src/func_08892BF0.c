#include "types.h"

typedef struct { u8 pad0[0x1C]; u8 f; } S_08892BF0;

void func_088930B0();

void func_08892BF0(S_08892BF0* p) {
    func_088930B0(p);
    p->f = 1;
}
