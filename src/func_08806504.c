#include "types.h"

typedef struct { u8 pad0[0x74]; u8 f; } S_08806504;

void func_08A0AF2C();

void func_08806504(S_08806504* p) {
    func_08A0AF2C(&p->f);
}
