#include "types.h"

typedef struct { u8 pad0[0xC]; u8 f; } S_08897DAC;

void func_08897DAC(S_08897DAC* p, u8 v) {
    p->f = v;
}
