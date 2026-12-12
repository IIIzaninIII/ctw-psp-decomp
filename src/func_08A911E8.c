#include "types.h"

typedef struct { u8 pad0[0x20]; u8 f; } S_08A911E8;

void func_08A8FF20();

void func_08A911E8(S_08A911E8* p) {
    func_08A8FF20(&p->f);
}
