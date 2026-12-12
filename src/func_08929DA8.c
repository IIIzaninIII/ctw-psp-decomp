#include "types.h"

typedef struct { u8 pad0[0x1B0]; u8 f; } S_08929DA8;

void func_08A6DFE8();

void func_08929DA8(S_08929DA8* p) {
    func_08A6DFE8(&p->f);
}
