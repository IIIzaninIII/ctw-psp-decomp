#include "types.h"

typedef struct { u8 pad0[0x8]; u8 f; } S_08989688;

void func_08A8005C();

void func_08989688(S_08989688* p) {
    func_08A8005C(&p->f);
}
